// name: BSResource::`anonymous namespace'::LooseFileAsyncChild::DoOpen  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSResource::StreamBase; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_140ed5130 -- LooseFileAsyncChild: set flag bit 3 (|= 8) in the dword at +0x10 of the embedded
// functor (shared parent at +0x60, functor at parent+0x30) with a CAS loop, then call the functor's
// vtable slot 1 (tail call).
#include "types/BSResource__StreamBase.h"
#include "types/BSResource___A0x5f811faa__LooseFileAsyncChild.h"
#include <intrin.h>

namespace {
// Struct_140ed5130_unk60: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ed5130_unk60 {
    unsigned char _pad_0[0x30];
    unsigned char asyncStream[0x8];  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed5130_unk60) == 0x38, "Struct_140ed5130_unk60 layout");
}

namespace {
// Struct_140ed5130_functor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed5130_functor {
    unsigned char _pad_0[0x10];
    unsigned char flags[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed5130_functor) == 0x18, "Struct_140ed5130_functor layout");
}

extern "C" long long sub_140ed5130(BSResource___A0x5f811faa__LooseFileAsyncChild* self) {
    Struct_140ed5130_functor* functor = (Struct_140ed5130_functor*)((Struct_140ed5130_unk60*)self->parentStream)->asyncStream;  // src: GUESS (medium) (embedded functor at parent+0x30)
    _m_prefetchw(&functor->flags);
    volatile long* flags = (volatile long*)&functor->flags;
    long expected;  // src: GUESS (high) (last value read before the CAS)
    do {
        expected = *flags;
    } while (_InterlockedCompareExchange(flags, expected | 8, expected) != expected);  // retry until the CAS wins
    return ((long long (*)(void*))(*(const BSResource__StreamBase_vtbl**)functor)->DoOpen)(functor);
}
