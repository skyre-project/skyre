// name: ClearRefCountedArray  // src: GUESS (confidence: medium) (releases each refcounted entry, frees the buffer, zeroes the count, then tail-calls a helper)
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_140857d80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140857d80_self {
    unsigned char _pad_0[0x8];
    void* refs;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140857d80_self) == 0x20, "Struct_140857d80_self layout");
}
// sub_140857d80: release refcounted array entries at a1+8 (count a1+0x18), free via sub_140ce11f0, zero count, tail-call sub_140ce0ca0.
struct ScrapArray;
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0

extern "C" void sub_140857d80(Struct_140857d80_self* self /* src: GUESS (low) */) {
    volatile long** refs = (volatile long**)self->refs;  // src: GUESS (medium)
    unsigned* count = (unsigned*)&self->count;  // src: GUESS (medium)
    if (refs) {
        if (*count) {
            unsigned long long remaining = *count;  // src: GUESS (medium)
            do {
                NiRefObject* entry = (NiRefObject*)*refs;  // src: GUESS (medium)
                // Drop one reference; the last release runs the object's vtable slot 1.
                if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                    entry->DeleteThis();
                ++refs;
                --remaining;
            } while (remaining);
        }
        BSScrapArrayAllocator_Deallocate(self);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
}
