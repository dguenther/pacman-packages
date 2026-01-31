/* Stub resolv.h for Nintendo Switch
 * This provides minimal definitions needed for glib to compile
 * but actual DNS resolution won't work */
#ifndef _RESOLV_H_SWITCH_STUB
#define _RESOLV_H_SWITCH_STUB

#include <sys/types.h>
#include <netinet/in.h>

/* Error codes */
#define HOST_NOT_FOUND 1
#define TRY_AGAIN 2
#define NO_RECOVERY 3
#define NO_DATA 4

/* h_errno */
static int __h_errno_stub = 0;
#define h_errno __h_errno_stub

/* DNS record types */
#define T_A 1
#define T_NS 2
#define T_MX 15
#define T_TXT 16
#define T_AAAA 28
#define T_SRV 33
#define T_SOA 6

/* Class */
#define C_IN 1

/* HEADER structure (minimal stub) */
typedef struct {
    unsigned short id;
    unsigned short qdcount;
    unsigned short ancount;
    unsigned short nscount;
    unsigned short arcount;
} HEADER;

/* Stub functions */
static inline int res_query(const char *dname, int class, int type,
                           unsigned char *answer, int anslen) {
    (void)dname; (void)class; (void)type; (void)answer; (void)anslen;
    __h_errno_stub = HOST_NOT_FOUND;
    return -1;
}

static inline int dn_expand(const unsigned char *msg, const unsigned char *eom,
                           const unsigned char *comp, char *exp, int length) {
    (void)msg; (void)eom; (void)comp; (void)exp; (void)length;
    return -1;
}

/* Macros for parsing DNS responses */
#define GETSHORT(s, cp) do { \
    const unsigned char *t_cp = (const unsigned char *)(cp); \
    (s) = ((unsigned short)t_cp[0] << 8) | ((unsigned short)t_cp[1]); \
    (cp) += 2; \
} while (0)

#define GETLONG(l, cp) do { \
    const unsigned char *t_cp = (const unsigned char *)(cp); \
    (l) = ((unsigned long)t_cp[0] << 24) | ((unsigned long)t_cp[1] << 16) | \
          ((unsigned long)t_cp[2] << 8) | ((unsigned long)t_cp[3]); \
    (cp) += 4; \
} while (0)

#endif /* _RESOLV_H_SWITCH_STUB */
