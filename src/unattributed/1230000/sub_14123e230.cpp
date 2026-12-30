// name: BSScrapArray::Push  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, copies a 12-byte element into a 0x10 stride array, returns index)
// sub_14123e230: scrap-array push of a 12-byte {qword,dword} element; returns slot index (or -1 from alloc).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14123e230_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123e230_slot {
    unsigned long long entries;           // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14123e230_slot) == 0x10, "Struct_14123e230_slot layout");
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

extern "C" long long sub_14123e230(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, clib::BSTArray<void>* element /* src: GUESS (medium) */) {
    unsigned idx;  // src: GUESS (medium) slot index returned by the allocator
    try {
        struct Fn {
            void* vt;
            void* p;
        };
        Fn callback;  // src: GUESS (medium) allocator callback bundle
        callback.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        callback.p = self;
        idx = BSTArrayBase_AddUninitialized(&self->size, &callback,
                                            self->capacity, 0x10u);
        if (idx != 0xFFFFFFFFu) {
            Struct_14123e230_slot* slot = &((Struct_14123e230_slot*)self->data)[(unsigned long long)idx];  // src: GUESS (low) destination element
            slot->entries = (unsigned long long)element->data;
            slot->capacity = element->capacity;
        }
    } catch (...) {
        throw;
    }
    return idx;
}
