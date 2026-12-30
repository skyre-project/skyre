// name: bnet::LogUserEvent::OnEventSent_Counted  // src: GUESS (confidence: low) (copies a2 state into a 0x680 frame, decrements a refcount at a1->+8, accumulates 1/n into +0x164, then optionally calls a global hook)
// sub_1413b5bf0: copies a2 state into a 0x680 frame, decrements a refcount at a1->+8, accumulates 1/n into +0x164, then optionally calls a global hook.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413b5bf0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b5bf0_a1 {
    unsigned char _pad_0[0x8];
    char* sharedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413b5bf0_a1) == 0x10, "Struct_1413b5bf0_a1 layout");
}

namespace {
// Struct_1413b5bf0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b5bf0_p {
    unsigned char _pad_0[0x160];
    unsigned char pendingCount[0x4];          // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float progress;                       // 164  src: GUESS (medium)
    int waiterCount;                         // 168  src: GUESS (low)
};
static_assert(sizeof(Struct_1413b5bf0_p) == 0x16C, "Struct_1413b5bf0_p layout");
}

extern "C" void FixedString_FixedString_Move_8b220(void* self, void* src);  // 14128b220
extern "C" void* bnet_DownloadParams_DownloadParams_Move(char* self, char* src) noexcept;  // 1412eea70
extern "C" long long DAT_143356368;
extern "C" long long DAT_143356370;

typedef long long (*hook_fn_t)(long long);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1413b5bf0(Struct_1413b5bf0_a1* self /* src: GUESS (medium) */, long long* source /* src: GUESS (medium) */) {
    long long copiedText[68];
    // splitlocal_fix: retail stack record rsp+0x250..0x680 {copiedParams +0x0, copiedCount +0x428} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x0 + 0x430];
    using slf_v8_t0 = char[1064];
    slf_v8_t0& copiedParams = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x0 + 0x0);
    static_assert(sizeof(slf_v8_t0) <= 0x428, "splitlocal_fix: copiedParams overruns its retail slot");
    using slf_v8_t1 = long long;
    slf_v8_t1& copiedCount = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x0 + 0x428);
    static_assert(sizeof(slf_v8_t1) <= 0x8, "splitlocal_fix: copiedCount overruns its retail slot");
    volatile long long t0 = source[0];
    FixedString_FixedString_Move_8b220(copiedText, source + 1);
    copiedText[0x43] = source[0x44];
    bnet_DownloadParams_DownloadParams_Move(copiedParams, (char*)(source + 0x45));
    copiedCount = source[0xCA];
    Struct_1413b5bf0_p* p = (Struct_1413b5bf0_p*)self->sharedState;
    unsigned int result = _InterlockedExchangeAdd((volatile long*)&p->pendingCount, -1);
    int waiterCount = p->waiterCount;
    if (waiterCount > 0) {
        float f = 1.0f / (float)waiterCount;
        p->progress = f + p->progress;
    }
    if (copiedText[0] && g_bnet_ModDetails_dtor_pItem) {
        hook_fn_t fn = (hook_fn_t)g_bnet_ModDetails_dtor_ptr;
        if (fn)
            return fn(copiedText[0]);
    }
    return result;
}
