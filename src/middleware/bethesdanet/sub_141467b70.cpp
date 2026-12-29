// name: bnet::BethesdaNetClientHandle::StartWebSocket  // src: GUESS (confidence: medium) (Socket request dispatcher / termination fallback)
// Socket request dispatcher / termination fallback
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
struct Proxy {
    void* p[2];
    void* body[3];
};
struct HeaderList {
    __m128i data;
};
}  // namespace

extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void** bnet_AsyncOperationProxy_ctor_b3440(void** self, void** other);  // 1412b3440
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" void bnet_CriticalSection_Unlock(void* cs);  // 1412ed4a0
extern "C" Proxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Proxy* self, void* p);  // 1412ed530
extern "C" void FixedString_512_Append(long long* str, long long from, unsigned long long size);  // 1413049c0
extern "C" long long FixedString_FixedString_Copy_627a0(long long a1, long long a2);  // 1414627a0
extern "C" long long* bnet_SharedState_Lock_67070(long long* a1, long long* out);  // 141467070
extern "C" void bnet_WebSocket_LogConnectRequest(void* a1, const wchar_t* a2, const wchar_t* a3, const HeaderList* a4);  // 141468c30

extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(long long);

namespace {
struct LockGuard {
    long long obj[2];
    __forceinline ~LockGuard() {
        if (obj[1]) {
            bnet_CriticalSection_Unlock((char*)obj[1] + 0x10);
        }
    }
};

struct ProxyGuard {
    Proxy px;
    __forceinline ProxyGuard(long long code) {
        bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(&px, (void*)code);
    }
    __forceinline ~ProxyGuard() {
        std_shared_ptr_dtor_84e80(px.body);
    }
};

struct PairGuard {
    long long p[2];
    __forceinline ~PairGuard() {
        if (p[1]) {
            ((void (*)(long long))p[1])(p[0]);
            p[0] = 0;
        }
    }
};

struct TempPairGuard {
    long long p[2];
    __forceinline ~TempPairGuard() {
        if (p[1]) {
            ((void (*)(long long))p[1])(p[0]);
        }
    }
};

struct StrBuf {
    long long data[4];
    char pad[0x200];
    __forceinline StrBuf(const char* s) {
        data[0] = 0;
        data[2] = 0;
        data[3] = 0;
        pad[0] = 0;
        data[1] = 0;
        unsigned long long len = bnet_StringLength(s);
        FixedString_512_Append(data, (long long)s, len);
    }
    __forceinline ~StrBuf() {
        if (data[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(data[0]);
        }
    }
};
}  // namespace

extern "C" void** sub_141467b70(
    long long* a1,
    void** a2,
    const wchar_t* a3,
    uint16_t a4,
    const wchar_t* a5,
    const HeaderList* a6,
    char** a7,
    void* a8) {
    LockGuard lk;
    bnet_SharedState_Lock_67070(a1, lk.obj);
    void* conn = (void*)lk.obj[0];
    if (conn) {
        HeaderList h1 = *a6;
        bnet_WebSocket_LogConnectRequest(a1, a3, a5, &h1);
        HeaderList h2 = *a6;
        (*(void (**)(void*, void**, const wchar_t*, uint16_t, const wchar_t*, HeaderList*, char**, void*))(*(char**)conn))(
            conn, a2, a3, a4, a5, &h2, a7, a8);
    } else {
        ProxyGuard pg(0x2000000000013LL);
        PairGuard req;
        (*(void (**)(void*, long long*))(*(char**)a8 + 0x18))(a8, req.p);
        *(void**)(req.p[0] + 0x78) = pg.px.p[1];
        *(long long*)(req.p[0] + 0x88) = 0x2000000000013LL;
        {
            StrBuf sb("Socket was terminated during request");
            FixedString_FixedString_Copy_627a0(req.p[0] + 0x90, (long long)sb.data);
        }
        {
            TempPairGuard tmp;
            tmp.p[0] = req.p[0];
            tmp.p[1] = req.p[1];
            req.p[0] = 0;
            req.p[1] = 0;
            bnet_JobQueueSet_Push_dd9e0(a7, tmp.p);
        }
        bnet_AsyncOperationProxy_ctor_b3440(a2, pg.px.p);
    }
    return a2;
}
