// name: ReleaseEntryArray  // src: GUESS (confidence: low) (loops over BSTArray, releases members of each 0xB0-byte element, frees the element and backing array)
// sub_140a769b0: loop over pointer array at a1[0] (count at +0x10), release each element's members, then free array and zero count.
#include "types/_nested.h"
#include <stddef.h>

namespace {
// Struct_140a769b0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a769b0_entry {
    unsigned char _pad_0[0x10];
    unsigned char secondString[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char thirdString[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char stringArray[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char contentId[0x30];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char nameBlock[0x20];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char lastString[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140a769b0_entry) == 0xA0, "Struct_140a769b0_entry layout");
}

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" void sub_140a769b0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    unsigned idx;  // src: GUESS (medium)
    for (idx = 0; idx < arr->size; idx++) {
        Struct_140a769b0_entry* entry = (Struct_140a769b0_entry*)((char**)arr->data)[idx];  // src: GUESS (medium)
        if (entry) {
            // Release each embedded member, then free the element block (0xB0 bytes).
            FreeBlockAndNull(&entry->lastString);
            FreeBlockAndNull_Member08(&entry->nameBlock);
            BSPlatform_ContentId_dtor(&entry->contentId);
            BSTArray_BSFixedString_dtor(&entry->stringArray);
            FreeBlockAndNull(&entry->thirdString);
            FreeBlockAndNull(&entry->secondString);
            FreeBlockAndNull(entry);
            operator_delete_sized(entry, 0xb0);
        }
    }
    if (arr->data) {
        // Free the backing array and reset the count.
        BSTArrayHeapAllocator_Deallocate(arr);
        arr->size = 0;
    }
}
