// name: bnet::MakeSocketTerminatedError  // src: GUESS (confidence: high) (builds a "Socket was terminated during request" error response: initialises the result record (a2) with code 0x2000000000013, asks the request object)
// sub_1413977f0: builds a "Socket was terminated during request" error response: initialises the result record
// (a2) with code 0x2000000000013, asks the request object (a4) to create its reply via vtable +0x18, fills the reply's
// error-message string, then passes the reply to sub_1412dd9e0 (unique_ptr<Reply, deleter> semantics).
#include <string.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void (*DAT_143356370)(void*);

extern "C" void bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(void* self, long long code);  // 1412ed530
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void FixedString_512_Append(long long* str, const char* s, unsigned long long n);  // 1413049c0
extern "C" void FixedString_FixedString_Copy_91af0(void* dst, void* src);  // 141391af0
extern "C" void bnet_JobQueueSet_Push_dd9e0(void* owner, void* reply);  // 1412dd9e0

namespace {
struct Reply {
    long long f[0x14];
};

struct ReplyPtr {
    Reply* p;
    void (*del)(Reply*);
    ReplyPtr() : p(0), del(0) {}
    ~ReplyPtr() {
        if (del)
            del(p);
    }
};

struct SmallStr {
    long long f[4];
    char c;
};

struct StrFree {
    SmallStr* s;
    ~StrFree() {
        if (s->f[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr((void*)s->f[0]);
    }
};
}

extern "C" unsigned long long* sub_1413977f0(void* a1, unsigned long long* proxyOut /* src: GUESS (medium) */, void* queueOwner /* src: GUESS (medium) */, char* callback /* src: GUESS (low) */) {
    (void)a1;
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(proxyOut, 0x2000000000013LL);
    ReplyPtr reply;
    (*(void (**)(void*, ReplyPtr*))(*(char**)callback + 0x18))(callback, &reply);
    reply.p->f[0xF] = proxyOut[1];
    reply.p->f[0x11] = 0x2000000000013LL;
    {
        SmallStr str;
        StrFree g;
        g.s = &str;
        memset(str.f, 0, sizeof(str.f));
        str.c = 0;
        unsigned long long n = bnet_StringLength("Socket was terminated during request");
        FixedString_512_Append(str.f, "Socket was terminated during request", n);
        FixedString_FixedString_Copy_91af0(&reply.p->f[0x12], &str);
    }
    ReplyPtr moved;
    moved.p = reply.p;
    moved.del = reply.del;
    reply.p = 0;
    reply.del = 0;
    bnet_JobQueueSet_Push_dd9e0(queueOwner, &moved);
    return proxyOut;
}
