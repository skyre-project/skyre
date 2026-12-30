// name: BSTArray<BSTTuple<float,CombatInventoryItem*>,BSTSmallArrayHeapAllocator<2048>>::Insert  // src: FO4_PDB (order: BSTArray<BSTTuple<float,CombatInventoryItem * __ptr64>,BSTSmallArrayHeapAllocator<2048> >::Insert; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 164, here 167)
// sub_14082bd20: BSTSmallArray<16-byte elem> insert-at-index with inline 2048-byte heap allocator
#include "global_names.h"  // global names

namespace {
// Struct_14082bd20_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14082bd20_self {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x800];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int count;                // 808  src: GUESS (medium)
};
static_assert(sizeof(Struct_14082bd20_self) == 0x80C, "Struct_14082bd20_self layout");
}

namespace {
// Struct_14082bd20_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082bd20_elem {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_14082bd20_elem) == 0x10, "Struct_14082bd20_elem layout");
}

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_141947440[];

extern "C" unsigned char sub_14082bd20(Struct_14082bd20_self* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, Struct_14082bd20_elem* elem /* src: GUESS (medium) */) {
    void* allocator[4];  // src: GUESS (low)
    allocator[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_2048_vftable;
    allocator[1] = self;
    char* heapPtrField = (char*)self->entries;  // src: GUESS (low)
    char* data = (*(int*)self >= 0) ? *(char**)heapPtrField : (char*)self->entries;  // src: GUESS (medium)
    unsigned char inserted = BSTArrayBase_InsertUninitialized(&self->count, allocator, data,  // src: GUESS (low)
                                                              *(int*)self & 0x7FFFFFFF, index, 0x10);  // src: GUESS (medium)
    if (inserted) {
        if (*(int*)self >= 0)
            heapPtrField = *(char**)heapPtrField;
        Struct_14082bd20_elem* slot = (Struct_14082bd20_elem*)(heapPtrField + (size_t)index * 16);  // src: GUESS (medium)
        slot->unk00 = elem->unk00;
        slot->unk08 = elem->unk08;
    }
    return inserted;  // src: GUESS (low)
}
