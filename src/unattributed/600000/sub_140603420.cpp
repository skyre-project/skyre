// name: BSTArray_DestroyEntries  // src: GUESS (confidence: low) (loops over a counted array of 0x38-byte entries, freeing each sub-object, then the owner; class uncl)
// sub_140603420: tears down a counted array of 0x38-byte entries at a1->data (+0x20 stride), then the owner.
#include "types/_nested.h"

namespace {
// Struct_140603420_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140603420_data {
    unsigned char _pad_0[0x20];
    unsigned char innerList[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140603420_data) == 0x28, "Struct_140603420_data layout");
}

namespace {
// Struct_140603420_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140603420_entry {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x24];
};
static_assert(sizeof(Struct_140603420_entry) == 0x38, "Struct_140603420_entry layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

extern "C" void sub_140603420(clib::BSTArray<void>* container /* src: GUESS (medium) */) {
    unsigned* countPtr = &container->size;  // src: GUESS (medium) entry count at +0x10
    if (container->data) {
        if (*countPtr) {
            Struct_140603420_entry* entry = (Struct_140603420_entry*)((Struct_140603420_data*)container->data)->innerList;  // src: GUESS (medium) first entry at +0x20
            unsigned remaining = *countPtr;  // src: GUESS (high) loop counter
            do {
                if (*(void**)entry) {
                    // sub_140ce0ed0 is BSTArrayBase::FreeBuffer (known name, comment only)
                    BSTArrayHeapAllocator_Deallocate(entry);
                    entry->count = 0;
                }
                BSTArrayBase_dtor_e0ca0(&entry->count);
                BSTArrayHeapAllocator_dtor(entry);
                ++entry;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(container);
        *countPtr = 0;
    }
    BSTArrayBase_dtor_e0ca0(countPtr);
    BSTArrayHeapAllocator_dtor(container);
}
