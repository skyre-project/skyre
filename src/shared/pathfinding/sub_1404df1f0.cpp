// name: BSTArray_AppendRefCounted  // src: GUESS (confidence: medium) (grows array via ReserveSlot, stores pointer at returned index, then InterlockedIncrements the object)
// Insert refcounted *pp into array at self (grow via sub_140ce0a20), AddRef the inserted object.
#include "types/_nested.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404df1f0_item_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1404df1f0_item::unk00; class not known)
struct Struct_1404df1f0_item_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404df1f0_item_unk00) == 0x10, "Struct_1404df1f0_item_unk00 layout");
}

namespace {
// Struct_1404df1f0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404df1f0_item {
    Struct_1404df1f0_item_unk00* element;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1404df1f0_item) == 0x8, "Struct_1404df1f0_item layout");
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1404df1f0(clib::BSTArray<void>* self, Struct_1404df1f0_item* item /* src: GUESS (high) */) {
    AllocFunctor allocator;  // src: GUESS (medium) grow callback context
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = self;
    unsigned index = BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8);  // src: GUESS (medium) slot index, 0xFFFFFFFF = failed
    if (index != 0xFFFFFFFFu) {
        ((void**)self->data)[index] = item->element;
        // AddRef the stored object (refcount at +8)
        if (item->element)
            _InterlockedIncrement((volatile long*)&item->element->unk08);
    }
    return index;  // src: GUESS (low)
}
