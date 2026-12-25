// name: bnet::LogUserEvent::OnEventSent_Counted  // src: GUESS (confidence: low) (copies a2 state into a 0x680 frame, decrements a refcount at a1->+8, accumulates 1/n into +0x164, then optionally calls a global hook)
// sub_1413b5bf0: copies a2 state into a 0x680 frame, decrements a refcount at a1->+8, accumulates 1/n into +0x164, then optionally calls a global hook.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413b5bf0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b5bf0_a1 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1413b5bf0_a1) == 0x10, "Struct_1413b5bf0_a1 layout");
}

namespace {
// Struct_1413b5bf0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b5bf0_p {
    unsigned char _pad_0[0x160];
    unsigned char unk160[0x4];          // 160  src: SHAPE (embedded object: address only)
    float unk164;                       // 164
    int unk168;                         // 168
};
static_assert(sizeof(Struct_1413b5bf0_p) == 0x16C, "Struct_1413b5bf0_p layout");
}

extern "C" void FixedString_FixedString_Move_8b220(void* self, void* src);  // 14128b220
extern "C" void* bnet_DownloadParams_DownloadParams_Move(char* self, char* src) noexcept;  // 1412eea70
extern "C" long long DAT_143356368;
extern "C" long long DAT_143356370;

typedef long long (*hook_fn_t)(long long);

extern "C" long long sub_1413b5bf0(Struct_1413b5bf0_a1* a1, long long* a2) {
    long long v7[68];
    // splitlocal_fix: retail stack record rsp+0x250..0x680 {v8 +0x0, v9 +0x428} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x0 + 0x430];
    using slf_v8_t0 = char[1064];
    slf_v8_t0& v8 = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x0 + 0x0);
    static_assert(sizeof(slf_v8_t0) <= 0x428, "splitlocal_fix: v8 overruns its retail slot");
    using slf_v8_t1 = long long;
    slf_v8_t1& v9 = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x0 + 0x428);
    static_assert(sizeof(slf_v8_t1) <= 0x8, "splitlocal_fix: v9 overruns its retail slot");
    volatile long long t0 = a2[0];
    FixedString_FixedString_Move_8b220(v7, a2 + 1);
    v7[0x43] = a2[0x44];
    bnet_DownloadParams_DownloadParams_Move(v8, (char*)(a2 + 0x45));
    v9 = a2[0xCA];
    Struct_1413b5bf0_p* p = (Struct_1413b5bf0_p*)a1->unk08;
    unsigned int result = _InterlockedExchangeAdd((volatile long*)&p->unk160, -1);
    int v6 = p->unk168;
    if (v6 > 0) {
        float f = 1.0f / (float)v6;
        p->unk164 = f + p->unk164;
    }
    if (v7[0] && g_bnet_ModDetails_dtor_pItem) {
        hook_fn_t fn = (hook_fn_t)g_bnet_ModDetails_dtor_ptr;
        if (fn)
            return fn(v7[0]);
    }
    return result;
}
