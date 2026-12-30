// name: BSTArray<NiPointer<CombatInventoryItem>,BSTArrayHeapAllocator>::Insert  // src: FO4_PDB (order: between 14082b9b0 and 14082c000; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 126, here 132)
// sub_14082be50: BSTArray-style insert at index a2 of *a3 (AddRef'd) into array at a1, growing via sub_140ce0ab0.
#include "types/_nested.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14082be50_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14082be50_item {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14082be50_item) == 0x10, "Struct_14082be50_item layout");
}

namespace {
// Struct_14082be50_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082be50_slot {
    void* item;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14082be50_slot) == 0x8, "Struct_14082be50_slot layout");
}

// Opaque_14082be50_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14082be50_item;

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};
}

extern "C" char DAT_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

extern "C" __int64 sub_14082be50(clib::BSTArray<void>* array /* src: GUESS (medium) */,
                                 unsigned index /* src: GUESS (medium) */,
                                 Struct_14082be50_slot* src /* src: GUESS (medium) */) {
    __int64 result;  // src: GUESS (medium) (grow/reserve call status)
    try {
        AllocFunctor f;  // src: GUESS (medium) (allocator passed to grow call)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)array;
        // Grow the buffer if needed; on success, store the new element.
        result = BSTArrayBase_InsertUninitialized(&array->size, &f, array->data,
                                                  array->capacity, index, 8);
        if ((char)result) {
            Struct_14082be50_slot* slot = &((Struct_14082be50_slot*)array->data)[(unsigned __int64)index];  // src: GUESS (medium) (element address)
            slot->item = src->item;
            Opaque_14082be50_item* item = (Opaque_14082be50_item*)src->item;  // src: GUESS (medium) (element pointer)
            if (item)
                _InterlockedIncrement((volatile long*)((Struct_14082be50_item*)item)->refCount);  // AddRef
            slot->item = item;
        }
    } catch (...) {
        throw;
    }
    return result;
}
