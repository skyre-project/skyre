// name: BSTSmallArray::Clear  // src: GUESS (confidence: medium) (destroys elements, zeroes count at +0x20, sign bit of header selects inline vs heap storage)
// sub_1407a1940: conditionally destroy array elements at self+8 (count at +0x20), reset count, tail-call sub_140ce0ca0(self+0x20)
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
#include "types/_nested.h"

namespace {
// Struct_1407a1940_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a1940_self {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x18];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int count;                          // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a1940_self) == 0x24, "Struct_1407a1940_self layout");
}
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void* sub_1407a1940(int* rec /* src: GUESS (medium) */) {
    try {
        int header = *rec;  // src: GUESS (low)  sign bit selects inline vs heap storage
        Struct_1407a1940_self* self = (Struct_1407a1940_self*)rec;
        void** elems = (void**)&self->entries;  // src: GUESS (medium)
        void* base = &self->entries;  // src: GUESS (medium)
        if (header >= 0)
            base = *(void**)elems;
        int* count = &self->count;  // src: GUESS (medium)
        if (base) {
            if (header >= 0)
                elems = (void**)*elems;
            if (*count) {
                size_t remaining = (unsigned int)*count;  // src: GUESS (medium)
                do {
                    BSFixedString_Release(elems);
                    elems++;
                    --remaining;
                } while (remaining);
            }
            BSTSmallArrayHeapAllocatorCore_Deallocate(rec);
            *count = 0;
        }
    } catch (...) {
        throw;
    }
    return ((void* (*)(void*))BSTArrayBase_dtor_e0ca0)(((char*)rec) + 0x20);
}
