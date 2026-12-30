// name: bnet::Telemetry::EventCallable::Call  // src: GUESS (confidence: low) (copies the callback's parameters and calls the stored function)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14130e760_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130e760_a1 {
    unsigned char _pad_0[0x8];
    char* state;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14130e760_a1) == 0x10, "Struct_14130e760_a1 layout");
}

namespace {
// Struct_14130e760_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130e760_p {
    unsigned char _pad_0[0x160];
    float budget;                       // 160  src: GUESS (low)
    float budgetIncrement;                       // 164  src: GUESS (low)
};
static_assert(sizeof(Struct_14130e760_p) == 0x168, "Struct_14130e760_p layout");
}
// sub_14130e760: copy arg block into locals, call sub_14128b220/sub_1412eea70, update a1->p float+refcount, conditionally invoke global release hook.
extern "C" void FixedString_FixedString_Move_8b220(void* self, void* src);  // 14128b220
extern "C" void* bnet_DownloadParams_DownloadParams_Move(char* self, char* src) noexcept;  // 1412eea70
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14130e760(Struct_14130e760_a1* self /* src: GUESS (medium) */, unsigned long long* source /* src: GUESS (medium) */) {
    unsigned long long hdr = source[0];
    void* copy[68];
    // splitlocal_fix: retail stack record rsp+0x250..0x680 {v6 +0x0, tail +0x428} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v6[0x0 + 0x430];
    using slf_v6_t0 = char[1064];
    slf_v6_t0& v6 = *reinterpret_cast<slf_v6_t0*>(slf_v6 + 0x0 + 0x0);
    static_assert(sizeof(slf_v6_t0) <= 0x428, "splitlocal_fix: v6 overruns its retail slot");
    using slf_v6_t1 = unsigned long long;
    slf_v6_t1& tail = *reinterpret_cast<slf_v6_t1*>(slf_v6 + 0x0 + 0x428);
    static_assert(sizeof(slf_v6_t1) <= 0x8, "splitlocal_fix: tail overruns its retail slot");
    FixedString_FixedString_Move_8b220(copy, source + 1);
    copy[67] = (void*)source[0x44];
    bnet_DownloadParams_DownloadParams_Move(v6, (char*)(source + 0x45));
    tail = source[0xCA];
    Struct_14130e760_p* p = (Struct_14130e760_p*)self->state;
    p->budget = p->budgetIncrement + p->budget;
    long long result = (unsigned int)_InterlockedExchangeAdd(
        (volatile long*)(self->state + 0x168), -1);
    if (copy[0] && g_bnet_ModDetails_dtor_pItem) {
        typedef long long (*fn_t)(void*);
        result = (long long)g_bnet_ModDetails_dtor_ptr;
        if (g_bnet_ModDetails_dtor_ptr)
            return ((fn_t)g_bnet_ModDetails_dtor_ptr)(copy[0]);
    }
    return result;
}
