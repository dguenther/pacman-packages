/* Additional socket definitions for Nintendo Switch
 * Provides missing socket constants and structs for glib */
#ifndef _SOCKET_EXTRAS_SWITCH_STUB
#define _SOCKET_EXTRAS_SWITCH_STUB

#include <netinet/in.h>  /* For struct in6_addr */

/* TCP_NODELAY option for setsockopt */
#ifndef TCP_NODELAY
#define TCP_NODELAY 1
#endif

/* IPv6 multicast request structure */
#ifndef HAVE_STRUCT_IPV6_MREQ
struct ipv6_mreq {
    struct in6_addr ipv6mr_multiaddr;  /* IPv6 multicast address of group */
    unsigned int    ipv6mr_interface;  /* local interface */
};
#endif

#endif /* _SOCKET_EXTRAS_SWITCH_STUB */
