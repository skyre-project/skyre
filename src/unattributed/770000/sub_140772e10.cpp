// name: BSTSmallArray_16_2::Resize  // src: GUESS (confidence: medium) (grows via reallocation helpers, zero-fills new 16-byte elements, sets count at +0x28)
// sub_140772e10: BSTSmallArray<16-byte, 2>::Resize
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140772e10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140772e10_self {
    int capacity;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char entries[0x20];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int size;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140772e10_self) == 0x30, "Struct_140772e10_self layout");
}

extern "C" bool BSTSmallArrayHeapAllocatorCore_Allocate(void* self, unsigned int a, unsigned int b, unsigned int c);  // 140ce26c0
extern "C" bool BSTSmallArrayHeapAllocatorCore_Reallocate(void* arr, unsigned int newCount, unsigned int nFront, unsigned int gap, unsigned int nBack, unsigned int elemSize, unsigned int inlineBytes);  // 140ce2780
extern "C" void sub_14076a6e0(void* self, unsigned int start, unsigned int count);

namespace {
struct Elem16 {
    uint32_t a;
    uint32_t pad;
    uint64_t b;
};
}

extern "C" bool sub_140772e10(Struct_140772e10_self* self, unsigned int newSize /* src: GUESS (medium) */) {
    bool ok = true;  // src: GUESS (medium)
    if (newSize != 0) {
        unsigned int oldSize = self->size;  // src: GUESS (medium) element count at +0x28
        if (newSize != oldSize) {
            int rawCap = self->capacity;  // src: GUESS (medium) high bit is the heap flag
            unsigned int cap = (unsigned int)rawCap & 0x7FFFFFFFu;  // src: GUESS (medium) capacity without flag
            if (newSize > cap) {
                // grow: reallocate inline or heap storage
                if (cap != 0)
                    ok = BSTSmallArrayHeapAllocatorCore_Reallocate(self, newSize, oldSize, 0, 0, 0x10, 0x20);
                else
                    ok = BSTSmallArrayHeapAllocatorCore_Allocate(self, newSize, 0x10, 0x20);
                if (!ok)
                    return ok;
                unsigned int curSize = self->size;  // src: GUESS (medium)
                sub_14076a6e0(self, curSize, newSize - curSize);
            } else if (newSize >= oldSize) {
                unsigned int count = newSize - oldSize;  // src: GUESS (medium) number of new elements
                char* base = (char*)&self->entries;  // src: GUESS (medium) inline buffer
                if (rawCap >= 0)
                    base = *(char**)base;  // heap pointer when flag is clear
                Elem16* p = (Elem16*)base + oldSize;  // src: GUESS (medium) first new element
                if (count != 0) {
                    // zero-initialise the newly exposed elements
                    for (u64 i = count; i != 0; --i, ++p) {  // src: GUESS (high) loop counter
                        p->a = 0;
                        p->b = 0;
                    }
                }
            }
        }
    }
    self->size = newSize;
    return ok;
}
