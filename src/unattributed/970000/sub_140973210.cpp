// name: BSTArray_AppendRecord  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, copies 0x138-byte record into it, returns index)
// sub_140973210: append-slot for a heap BSTArray of 0x138-byte elements: grow via sub_140ce0a20 (functor
// {heap allocator vtbl 0x1417e16e8, array}), copy the 0x138-byte record a2 into the new slot, return its index.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct Rec138 {
    unsigned char b[0x138];
};
struct Functor {
    void* vt;
    void* arr;
};
}

extern "C" unsigned sub_140973210(clib::BSTArray<void>* arr /* src: GUESS (high) */, const Rec138* rec /* src: GUESS (medium) */) {
    Functor grow_functor;  // src: GUESS (medium)
    grow_functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    grow_functor.arr = arr;
    // grow the array if full; returns the index of the new slot
    unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, &grow_functor, arr->capacity, 0x138);  // src: GUESS (medium)
    Rec138* slot = (Rec138*)(*(char**)arr + (unsigned long long)idx * 0x138);  // src: GUESS (medium)
    *slot = *rec;
    return idx;
}
