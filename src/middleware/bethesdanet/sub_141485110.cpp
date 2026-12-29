// name: bnet::SecureSocket::OnReceived_Callback  // src: GUESS (confidence: low) (copies a2 state into locals, calls helpers, then calls DAT_143356370 when DAT_143356368 and v8[0] are set)
// sub_141485110: copies a2 state into locals, calls helpers, then calls DAT_143356370 when DAT_143356368 and v8[0] are set.
#include "global_names.h"  // global names

namespace {
// Struct_141485110_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141485110_a1 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_141485110_a1) == 0x10, "Struct_141485110_a1 layout");
}
namespace {
struct EhScope {
    long long* p;
    ~EhScope() {}
};
}

extern "C" void bnet_SecureSocket_SecurityBuffers_ctor(void* dst, long long* src);  // 141480c10
extern "C" long long* FixedString_FixedString_Move_60320(long long* dst, long long* src);  // 141460320
extern "C" long long bnet_SecureSocket_ReceiveOperation_OnDecrypted(long long a, long long* b);  // 141486230
extern "C" long long DAT_143356368;
extern "C" long long DAT_143356370;

extern "C" long long sub_141485110(Struct_141485110_a1* a1, long long* a2) {
    EhScope guard;
    long long v5 = a2[0];
    // splitlocal_fix: retail stack record rsp+0x30..0x88 {v6 +0x0, v7 +0x50} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v6[0x0 + 0x60];
    using slf_v6_t0 = char[80];
    slf_v6_t0& v6 = *reinterpret_cast<slf_v6_t0*>(slf_v6 + 0x0 + 0x0);
    static_assert(sizeof(slf_v6_t0) <= 0x50, "splitlocal_fix: v6 overruns its retail slot");
    using slf_v6_t1 = long long;
    slf_v6_t1& v7 = *reinterpret_cast<slf_v6_t1*>(slf_v6 + 0x0 + 0x50);
    static_assert(sizeof(slf_v6_t1) <= 0x8, "splitlocal_fix: v7 overruns its retail slot");
    bnet_SecureSocket_SecurityBuffers_ctor(v6, a2 + 1);
    v7 = a2[0xB];
    long long v8[70];
    FixedString_FixedString_Move_60320(v8, a2 + 0xC);
    v8[0x44] = a2[0x50];
    long long result = bnet_SecureSocket_ReceiveOperation_OnDecrypted(a1->unk08, &v5);
    guard.p = v8;
    if (v8[0] && g_bnet_ModDetails_dtor_pItem) {
        long long fn = g_bnet_ModDetails_dtor_ptr;
        if (fn)
            return ((long long (*)(long long))fn)(v8[0]);
    }
    return result;
}
