// name: ClearEntryList  // src: GUESS (confidence: low) (loops over count at +0x28, destroys each 0x38-byte entry, frees the array at +0x18, zeroes count)
// Iterates a pointer array at +0x18 (count +0x28), tears down each entry, then releases the array and zeroes the count.

namespace {
// Struct_140a783a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a783a0_self {
    unsigned char _pad_0[0x18];
    void* entries;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140a783a0_self) == 0x30, "Struct_140a783a0_self layout");
}
struct BSStringPool__Entry;
#include "types/_nested.h"

namespace {
// Struct_140a783a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a783a0_entry {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char contentId[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a783a0_entry) == 0x18, "Struct_140a783a0_entry layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_140a783a0(Struct_140a783a0_self* self /* src: GUESS (medium) */) {
    unsigned int entryIndex = 0;  // src: GUESS (high)
    for (; entryIndex < self->count; entryIndex = entryIndex + 1) {
        char** entries = (char**)self->entries;  // src: GUESS (medium)
        Struct_140a783a0_entry* entry = (Struct_140a783a0_entry*)entries[entryIndex];  // src: GUESS (medium)
        if (entry) {
            BSPlatform_ContentId_dtor(&entry->contentId);
            BSFixedString_Release(&entry->name);
            BSFixedString_Release(entry);
            // entry block is 0x38 bytes; size is passed to the free routine
            operator_delete_sized(entry, 0x38);
        }
    }
    if (self->entries) {
        BSTArrayHeapAllocator_Deallocate(&self->entries);
        self->count = 0;
    }
}
