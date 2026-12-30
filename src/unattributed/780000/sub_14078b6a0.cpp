// name: ReleaseRefCountedEntriesAndClear  // src: GUESS (confidence: low) (walks array at self+8 with count at self+0x18, decrements each entry's refcount, frees storage, zero)
// sub_14078b6a0: cloned from sub_1405c4570 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_14078b6a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078b6a0_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14078b6a0_self) == 0x20, "Struct_14078b6a0_self layout");
}
// sub_14078b6a0: release ref-counted entries at a1+8 (count at a1+0x18), reset count, tail-call sub_140ce0ca0
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
// BSScrapArray::Clear (known name, comment only)
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr /* src: GUESS (low) */);  // 140ce11f0

extern "C" void* sub_14078b6a0(Struct_14078b6a0_self* self /* src: GUESS (medium) */) {
    try {
        char** entries = (char**)self->entries;  // src: GUESS (medium)
        unsigned* count = (unsigned*)&self->count;  // src: GUESS (medium)
        if (entries) {
            if (*count) {
                unsigned remaining = *count;  // src: GUESS (medium)
                do {
                    if (*entries) {
                        // each entry's refcount sits at +0x28; the object is at +0x20
                        char* obj = (char*)*entries + 0x20;  // src: GUESS (medium)
                        if (((_InterlockedExchangeAdd((volatile long*)((char*)*entries + 0x28), -1) - 1) & 0x3FF) == 0)
                            ((NiRefObject*)obj)->DeleteThis();
                    }
                    entries++;
                    remaining--;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(self);
            *count = 0;
        }
        return ((void* (*)(void*))BSTArrayBase_dtor_e0ca0)(count);
    } catch (...) {
        throw;
    }
}
