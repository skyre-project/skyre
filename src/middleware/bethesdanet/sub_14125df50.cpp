// name: BSPlatform::BSUserContent::ClearEntries240  // src: GUESS (confidence: medium) (destroy elements of array at a1+0x240 (count at +0x250), release holder, zero count)
// sub_14125df50: destroy elements of array at a1+0x240 (count at +0x250), release holder, zero count.
#include "types/_nested.h"

namespace {
// Struct_14125df50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125df50_a1 {
    unsigned char _pad_0[0x240];
    unsigned char contentIds[0x10];         // 240  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int contentIdCount;                // 250  src: GUESS (medium)
};
static_assert(sizeof(Struct_14125df50_a1) == 0x254, "Struct_14125df50_a1 layout");
}

extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10

extern "C" void sub_14125df50(Struct_14125df50_a1* self /* src: GUESS (high) */) {
    clib::BSTArray<void>* p = (clib::BSTArray<void>*)&self->contentIds;
    char* rbx = (char *)p->data;
    if (rbx) {
        unsigned eax = self->contentIdCount;
        if (eax) {
            unsigned long long rdi = eax;
            do {
                BSPlatform_ContentId_dtor(rbx);
                rbx += 0x28;
                --rdi;
            } while (rdi);
        }
        BSTArrayHeapAllocator_Deallocate((void**)p);
        p->size = 0;
    }
}
