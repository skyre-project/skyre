// name: bnet_std::Functional::CopyableCallable::Call_1414689d0  // src: GUESS (confidence: medium) (takes the callback's parameters and calls the stored function)
// Copies a 0x28-byte request, builds a 70-slot payload, dispatches via sub_14146a1e0, then calls the global hook on success.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414689d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414689d0_a1 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_1414689d0_a1) == 0x10, "Struct_1414689d0_a1 layout");
}

extern "C" long long* FixedString_FixedString_Move_60320(long long* dst, long long* src);  // 141460320
extern "C" long long WebSocketJob_OnHandshakeReceived(long long self, long long* req);  // 14146a1e0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct ScopeGuard {
    long long* p;
    ~ScopeGuard() {}
};
}

extern "C" long long sub_1414689d0(Struct_1414689d0_a1* a1, long long* a2) {
    // splitlocal_fix: retail stack record rsp+0x28..0x48 {v5 +0x0, v6 +0x8, v7 +0x18} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v5[0x8 + 0x20];
    using slf_v5_t0 = long long;
    slf_v5_t0& v5 = *reinterpret_cast<slf_v5_t0*>(slf_v5 + 0x8 + 0x0);
    static_assert(sizeof(slf_v5_t0) <= 0x8, "splitlocal_fix: v5 overruns its retail slot");
    using slf_v5_t1 = __m128i;
    slf_v5_t1& v6 = *reinterpret_cast<slf_v5_t1*>(slf_v5 + 0x8 + 0x8);
    static_assert(sizeof(slf_v5_t1) <= 0x10, "splitlocal_fix: v6 overruns its retail slot");
    using slf_v5_t2 = long long;
    slf_v5_t2& v7 = *reinterpret_cast<slf_v5_t2*>(slf_v5 + 0x8 + 0x18);
    static_assert(sizeof(slf_v5_t2) <= 0x8, "splitlocal_fix: v7 overruns its retail slot");
    v5 = a2[0];
    v6 = _mm_loadu_si128((__m128i*)(a2 + 1));
    v7 = a2[3];
    long long v8[70];
    ScopeGuard g = {v8};
    FixedString_FixedString_Move_60320(v8, a2 + 4);
    v8[0x44] = a2[0x48];
    long long result = WebSocketJob_OnHandshakeReceived(a1->unk08, &v5);
    _ReadWriteBarrier();
    if (v8[0] && g_bnet_ModDetails_dtor_pItem) {
        result = (long long)g_bnet_ModDetails_dtor_ptr;
        if (g_bnet_ModDetails_dtor_ptr)
            return ((long long (*)(long long))g_bnet_ModDetails_dtor_ptr)(v8[0]);
    }
    return result;
}
