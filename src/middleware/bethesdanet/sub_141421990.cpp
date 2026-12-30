// name: bnet::Connection::StartSend  // src: GUESS (confidence: medium) (allocates and initializes a 0x3C0 task object and submits it to the handler at +0x18)
#include <intrin.h>
// sub_141421990: allocates and initializes a 0x3C0 task object and submits it to the handler at +0x18.
#include <stdint.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141421990_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141421990_a1 {
    unsigned char _pad_0[0x18];
    unsigned char jobQueue[0x188];         // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk1A0[0x10];         // 1A0  src: SHAPE (embedded object: address only)
    unsigned long long unk1B0;          // 1B0
};
static_assert(sizeof(Struct_141421990_a1) == 0x1B8, "Struct_141421990_a1 layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void* sub_14146f3a0(void* mem, void* a2, uint64_t a3, __m128* items);
extern "C" void* bnet_DeleteObject_211d0(void* self);  // 1414211d0

namespace {
struct PairGuard {
    void* p;
    void* (*d)(void*);
    __forceinline ~PairGuard() {
        if (p) _ReadWriteBarrier();
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141421990(Struct_141421990_a1* self /* src: GUESS (medium) */, const __m128* rec /* src: GUESS (low) */) {
    void* mem = g_bnet_ModDetails_dtor_pItem(0x3C0);
    __m128 tmp = _mm_loadu_ps((const float*)rec);
    void* obj = sub_14146f3a0(mem, &self->unk1A0, self->unk1B0, &tmp);
    PairGuard guard;
    guard.p = obj;
    guard.d = bnet_DeleteObject_211d0;
    tmp = _mm_setzero_ps();
    _mm_store_ps((float*)&tmp, tmp);
    void* sub = &self->jobQueue;
    (*(void (**)(void*, PairGuard*))(*(uint64_t*)sub))(sub, &guard);
}
