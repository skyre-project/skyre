#include "skd_ints.h"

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

namespace {
// Struct_140605b60_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140605b60_holder {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140605b60_holder) == 0x18, "Struct_140605b60_holder layout");
}
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

extern "C" void sub_140605b60(Struct_140605b60_self* self /* src: GUESS (medium) */) {
    Struct_140605b60_holder* holder = (Struct_140605b60_holder*)&self->contentIds;  // src: GUESS (medium) (sub-object at +0xA8 of self)
    char* entry = (char*)holder->entries;  // src: GUESS (medium) (first 0x28-byte element)
    if (entry) {
        unsigned int count = holder->count;  // src: GUESS (medium) (element count, reset below)
        if (count) {
            u64 remaining = count;  // src: GUESS (high) (counts down to zero)
            do {
                BSPlatform_ContentId_dtor(entry);
                entry += 0x28;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(holder);
        holder->count = 0;
    }
}
