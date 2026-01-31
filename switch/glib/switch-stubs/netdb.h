/* Stub netdb.h for Nintendo Switch
 * Provides minimal definitions for glib to compile */
#ifndef _NETDB_H_SWITCH_STUB
#define _NETDB_H_SWITCH_STUB

#include <sys/socket.h>
#include <netinet/in.h>

/* Error codes for getaddrinfo */
#define EAI_AGAIN 2
#define EAI_BADFLAGS 3
#define EAI_FAIL 4
#define EAI_FAMILY 5
#define EAI_MEMORY 6
#define EAI_NONAME 8
#define EAI_SERVICE 9
#define EAI_SOCKTYPE 10
#define EAI_SYSTEM 11

/* Flags for getaddrinfo */
#define AI_PASSIVE 0x0001
#define AI_CANONNAME 0x0002
#define AI_NUMERICHOST 0x0004
#define AI_NUMERICSERV 0x0400
#define AI_ADDRCONFIG 0x0020

/* Flags for getnameinfo */
#define NI_MAXHOST 1025
#define NI_MAXSERV 32
#define NI_NAMEREQD 0x04
#define NI_NUMERICHOST 0x01
#define NI_NUMERICSERV 0x02

/* addrinfo structure */
struct addrinfo {
    int ai_flags;
    int ai_family;
    int ai_socktype;
    int ai_protocol;
    socklen_t ai_addrlen;
    struct sockaddr *ai_addr;
    char *ai_canonname;
    struct addrinfo *ai_next;
};

/* servent structure for getservbyname */
struct servent {
    char *s_name;       /* official service name */
    char **s_aliases;   /* alias list */
    int s_port;         /* port number (network byte order) */
    char *s_proto;      /* protocol to use */
};

/* Stub functions */
static inline int getaddrinfo(const char *node, const char *service,
                             const struct addrinfo *hints,
                             struct addrinfo **res) {
    (void)node; (void)service; (void)hints;
    *res = NULL;
    return EAI_FAIL;
}

static inline void freeaddrinfo(struct addrinfo *res) {
    (void)res;
}

static inline const char *gai_strerror(int errcode) {
    switch (errcode) {
        case EAI_AGAIN: return "Temporary failure in name resolution";
        case EAI_FAIL: return "Non-recoverable failure in name resolution";
        case EAI_NONAME: return "Name or service not known";
        default: return "Unknown error";
    }
}

static inline int getnameinfo(const struct sockaddr *sa, socklen_t salen,
                             char *host, socklen_t hostlen,
                             char *serv, socklen_t servlen, int flags) {
    (void)sa; (void)salen; (void)host; (void)hostlen;
    (void)serv; (void)servlen; (void)flags;
    return EAI_FAIL;
}

static inline struct servent *getservbyname(const char *name, const char *proto) {
    (void)name; (void)proto;
    return NULL;
}

#endif /* _NETDB_H_SWITCH_STUB */
