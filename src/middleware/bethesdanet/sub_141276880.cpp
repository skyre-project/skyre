// name: BSPlatform::BSContentDetails::ClearNames180  // src: GUESS (confidence: medium) (if holder at self+0x180 has a buffer, destroy each 16-byte entry, release holder, zero its count)
// sub_141276880: if holder at self+0x180 has a buffer, destroy each 16-byte entry, release holder, zero its count.
#include "types/_nested.h"

namespace {
// Struct_141276880_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141276880_self {
    unsigned char _pad_0[0x180];
    unsigned char translationKeys[0x8];  // 180  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141276880_self) == 0x188, "Struct_141276880_self layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0

extern "C" void sub_141276880(Struct_141276880_self* self) {
    clib::BSTArray<void>* holder = (clib::BSTArray<void>*)&self->translationKeys;
    void** p = (void**)holder->data;
    if (p) {
        unsigned int n = holder->size;
        if (n) {
            unsigned long long cnt = n;
            do {
                FreeBlockAndNull(p);
                p += 2;
                --cnt;
            } while (cnt);
        }
        BSTArrayHeapAllocator_Deallocate((void**)holder);
        holder->size = 0;
    }
}
