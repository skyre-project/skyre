// name: ReleaseRefCountedArray  // src: GUESS (confidence: medium) (loops entries decrementing refcount at +0x8, frees buffer via sub_140ce11f0, zeros count at +0x18)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1411e95a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e95a0_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411e95a0_self) == 0x20, "Struct_1411e95a0_self layout");
}
// sub_1411e95a0: release refcounted entries of array at +0x8 (count +0x18), free via sub_140ce11f0, zero count, tail-call sub_140ce0ca0.
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0: BSScrapArray::Clear

extern "C" void sub_1411e95a0(Struct_1411e95a0_self* self /* src: GUESS (medium) */) {
    try {
        volatile long** entries = (volatile long**)self->entries;  // src: GUESS (medium) array of refcounted pointers
        unsigned int* countPtr = (unsigned int*)&self->count;  // src: GUESS (medium) element count
        if (entries) {
            if (*countPtr) {
                unsigned long long remaining = *countPtr;  // src: GUESS (medium) loop counter
                do {
                    volatile long* entry = *entries;  // src: GUESS (medium) current refcounted object
                    // Drop one reference; the last release calls the object's virtual slot 1 (destructor-like).
                    if (entry && _InterlockedExchangeAdd(entry + 2, -1) == 1)
                        ((NiRefObject*)entry)->DeleteThis();
                    ++entries;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(self);
            *countPtr = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
}
