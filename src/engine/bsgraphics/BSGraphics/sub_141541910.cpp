// name: BSGraphics_ReleaseRefArray  // src: GUESS (confidence: medium) (decrements refcounts over the array at +0x18, frees at zero, then resets count and tail-calls cleanu)
// Releases refcounted holder array at a1+0x18 (count at +0x28), resets it, then tail-calls sub_140222980.
#include <intrin.h>
#include "types/NiRefObject.h"
#include "skd_ints.h"

namespace {
// Struct_141541910_holderArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141541910_holderArray {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_141541910_holderArray) == 0x14, "Struct_141541910_holderArray layout");
}

namespace {
// Struct_141541910_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141541910_self {
    unsigned char _pad_0[0x18];
    void* refs;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned int refCount;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_141541910_self) == 0x30, "Struct_141541910_self layout");
}

extern "C" void BSTSmartPointerArray_dtor_22980(void* self);  // 140222980
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

extern "C" void sub_141541910(Struct_141541910_self* self /* src: GUESS (medium) */) {
    try {
        Struct_141541910_holderArray* holderArray = (Struct_141541910_holderArray*)&self->refs;  // src: GUESS (medium)
        volatile long** refs = (volatile long**)self->refs;  // src: GUESS (medium)
        if (refs) {
            unsigned int refCount = self->refCount;  // src: GUESS (medium)
            if (refCount) {
                s64 remaining = refCount;  // src: GUESS (low)
                do {
                    NiRefObject* refObj = (NiRefObject*)*refs;  // src: GUESS (medium)
                    // Drop one reference; release the object when the count hits zero.
                    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                        refObj->DeleteThis();
                    ++refs;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(holderArray);
            holderArray->unk10 = 0;
        }
        BSTSmartPointerArray_dtor_22980(holderArray);
    } catch (...) {
        throw;
    }
}
