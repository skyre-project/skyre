// name: BSTArray<BSTTuple<unsigned int,CombatBehaviorThread*>,BSTArrayHeapAllocator>::Insert  // src: FO4_PDB (order: BSTArray<BSTTuple<unsigned int,CombatBehaviorThread * __ptr64>,BSTArrayHeapAllocator>::Insert; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 116, here 125)
// sub_140872930: BSTArray insert-at-index of a 16-byte {u32,u64} element; returns insert result.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140872930_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140872930_elem {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140872930_elem) == 0x10, "Struct_140872930_elem layout");
}

// sub_140ce0ab0 is BSTArrayBase::InsertSlot (known name, comment only).
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    char* arr;
};
}

// Array layout: +0 data pointer, +8 capacity, +0x10 count.
extern "C" bool sub_140872930(clib::BSTArray<void>* array /* src: GUESS (medium) */,
                              unsigned index /* src: GUESS (medium) */,
                              Struct_140872930_elem* elem /* src: GUESS (medium) */) {
    AllocFunctor allocator;  // src: GUESS (low)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.arr = (char*)array;
    bool inserted = BSTArrayBase_InsertUninitialized(&array->size, &allocator, array->data,  // src: GUESS (low)
                                                     array->capacity, index, 0x10);
    if (inserted) {
        // Element stride is 16 bytes; copy the {u32, u64} payload into the new slot.
        Struct_140872930_elem* slot = (Struct_140872930_elem*)((char*)array->data + ((unsigned long long)index << 4));  // src: GUESS (medium)
        slot->unk00 = elem->unk00;
        slot->unk08 = elem->unk08;
    }
    return inserted;  // src: GUESS (low)
}
