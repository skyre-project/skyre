#include "skd_ints.h"
#include "types/_nested.h"

namespace {
// Struct_140605b60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140605b60_self {
    unsigned char _pad_0[0xA8];
    unsigned char contentIds[0x8];  // A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140605b60_self) == 0xB0, "Struct_140605b60_self layout");
}
// name: DestroyEntryArray  // src: GUESS (confidence: medium) (loops over 0x28-byte entries calling a destructor, then frees the buffer and zeroes the count at +0x)
// sub_140605b60: destroy-array helper; iterate 0x28-byte entries at holder, then reset holder count

extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

extern "C" void sub_140605b60(Struct_140605b60_self* self /* src: GUESS (medium) */) {
    clib::BSTArray<void>* holder = (clib::BSTArray<void>*)&self->contentIds;  // src: GUESS (medium) (sub-object at +0xA8 of self)
    char* entry = (char*)holder->data;  // src: GUESS (medium) (first 0x28-byte element)
    if (entry) {
        unsigned int count = holder->size;  // src: GUESS (medium) (element count, reset below)
        if (count) {
            u64 remaining = count;  // src: GUESS (high) (counts down to zero)
            do {
                BSPlatform_ContentId_dtor(entry);
                entry += 0x28;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(holder);
        holder->size = 0;
    }
}
