FROM devkitpro/devkita64:20260219
RUN apt-get update && apt-get install -y \
    binutils \
    ccache \
    cmake \
    fakeroot \
    file \
    jq \
    ninja-build \
    python3-pip \
    vim-nox \
    zstd

RUN pip3 install --break-system-packages meson

RUN useradd user

RUN mkdir -p /packages/boost /packages/glib /packages/libiconv /packages/libsndfile /packages/pixman 

RUN chmod -R 777 /packages

COPY dkp-toolchain-vars /dkp-toolchain-vars
RUN chmod -R 777 /dkp-toolchain-vars

USER user
WORKDIR /dkp-toolchain-vars
RUN dkp-makepkg

USER root
RUN dkp-pacman -U *.pkg.tar.zst --noconfirm

COPY dkp-meson-scripts /dkp-meson-scripts
RUN chmod -R 777 /dkp-meson-scripts

USER user
WORKDIR /dkp-meson-scripts
RUN dkp-makepkg

USER root
RUN dkp-pacman -U *.pkg.tar.zst --noconfirm

USER user
WORKDIR /packages/libiconv
COPY switch/libiconv/PKGBUILD switch/libiconv/libiconv-1.17.patch switch/libiconv/libiconv-1.17-wchar.patch ./
RUN dkp-makepkg

USER root
RUN dkp-pacman -U *.pkg.tar.zst --noconfirm

USER user
WORKDIR /packages/glib
COPY switch/glib/PKGBUILD switch/glib/skip-network-check.patch switch/glib/fix-posix-constants.patch switch/glib/fix-pcre2-compat.patch switch/glib/fix-rlimit.patch switch/glib/fix-utsname.patch switch/glib/fix-ssize-max.patch switch/glib/fix-unix-fd-query.patch switch/glib/fix-xdgmime-ntohl.patch switch/glib/fix-gio-launch-desktop.patch switch/glib/fix-skip-gtester.patch switch/glib/fix-gnetworking.patch switch/glib/fix-skip-gobject-query.patch switch/glib/fix-unix-socket-include.patch switch/glib/fix-gsocket-switch.patch switch/glib/fix-gunixmounts-switch.patch switch/glib/fix-skip-gio-tool.patch switch/glib/fix-skip-girepository-tools.patch switch/glib/fix-skip-fuzzing.patch switch/glib/fix-gwakeup-switch.patch ./
COPY switch/glib/switch-stubs/netdb.h ./switch-stubs-netdb.h
COPY switch/glib/switch-stubs/resolv.h ./switch-stubs-resolv.h
COPY switch/glib/switch-stubs/sys/uio.h ./switch-stubs-sys-uio.h
COPY switch/glib/switch-stubs/sys/un.h ./switch-stubs-sys-un.h
COPY switch/glib/switch-stubs/socket_extras.h ./switch-stubs-socket_extras.h
RUN dkp-makepkg

USER root
RUN dkp-pacman -U *.pkg.tar.zst --noconfirm

USER user
WORKDIR /packages/pixman
COPY switch/pixman/PKGBUILD .
RUN dkp-makepkg

USER root
RUN dkp-pacman -U *.pkg.tar.zst --noconfirm

USER user
WORKDIR /packages/boost
COPY switch/boost/PKGBUILD ./
RUN dkp-makepkg

USER root
RUN dkp-pacman -U *.pkg.tar.zst --noconfirm

USER user
WORKDIR /packages/libsndfile
COPY switch/libsndfile/PKGBUILD switch/libsndfile/libsndfile-mpeg-decode-without-lame.patch ./
RUN dkp-makepkg

USER root
RUN dkp-pacman -U *.pkg.tar.zst --noconfirm

WORKDIR /
