/* Stub sys/uio.h for Nintendo Switch
 * Provides minimal definitions for glib to compile
 * If libnx already provides iovec, use that */
#ifndef _SYS_UIO_H_SWITCH_STUB
#define _SYS_UIO_H_SWITCH_STUB

#include <sys/types.h>

/* Check if libnx's _iovec.h is available and use it instead */
#ifdef __SWITCH__
#include <sys/_iovec.h>
#else
/* Only define if not already defined by libnx */
#ifndef _SYS__IOVEC_H_
struct iovec {
    void  *iov_base;    /* Starting address */
    size_t iov_len;     /* Number of bytes to transfer */
};
#endif
#endif

/* Maximum number of iovec structures */
#ifndef IOV_MAX
#define IOV_MAX 1024
#endif

/* Stub functions - always fail */
static inline ssize_t readv(int fd, const struct iovec *iov, int iovcnt) {
    (void)fd; (void)iov; (void)iovcnt;
    return -1;
}

static inline ssize_t writev(int fd, const struct iovec *iov, int iovcnt) {
    (void)fd; (void)iov; (void)iovcnt;
    return -1;
}

#endif /* _SYS_UIO_H_SWITCH_STUB */
