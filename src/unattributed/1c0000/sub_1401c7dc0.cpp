// name: BSTArray<TESForm*,BSTArrayHeapAllocator>::Insert  // src: FO4_PDB (order: BSTArray<TESForm * __ptr64,BSTArrayHeapAllocator>::Insert; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 111, here 117)
// sub_1401c7dc0: cloned from sub_140190100 (same instruction shape; address references re-pointed by shapeclone.py)
// BSTArray insert-at-index: allocate/grow via BSTArrayAllocatorFunctor, then store *a3 at data[a2] on success.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401c7dc0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c7dc0_elem {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1401c7dc0_elem) == 0x8, "Struct_1401c7dc0_elem layout");
}

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

// Struct_1401c7dc0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1401c7dc0_fn {
    void* vtbl;                         // 00
    clib::BSTArray<void>* owner;        // 08
};
extern "C" bool sub_1401c7dc0(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, Struct_1401c7dc0_elem* elem /* src: GUESS (low) */) {
    Struct_1401c7dc0_fn allocFunctor;  // src: GUESS (medium) allocator functor pair (vtable, owner)
    try {
        allocFunctor.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = array;
        // BSTArrayBase::InsertSlot: grows storage through the allocator if capacity is exhausted
        bool inserted = BSTArrayBase_InsertUninitialized(&array->size, &allocFunctor, array->data, array->capacity, index, 8);  // src: GUESS (medium)
        if (inserted)
            ((void**)array->data)[(unsigned long long)index] = elem->unk00;
        return inserted;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
