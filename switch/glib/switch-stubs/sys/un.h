/* Stub sys/un.h for Nintendo Switch
 * Provides minimal definitions for glib to compile */
#ifndef _SYS_UN_H_SWITCH_STUB
#define _SYS_UN_H_SWITCH_STUB

#include <sys/socket.h>

/* Maximum path length for UNIX sockets */
#define UNIX_PATH_MAX 108

/* UNIX socket address structure */
struct sockaddr_un {
    sa_family_t sun_family;           /* AF_UNIX */
    char        sun_path[UNIX_PATH_MAX]; /* pathname */
};

#endif /* _SYS_UN_H_SWITCH_STUB */
