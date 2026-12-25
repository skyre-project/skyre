// name: BSTArray<TESObjectREFR*,BSScrapArrayAllocator>::Insert  // src: FO4_PDB (order: BSTArray<TESObjectREFR * __ptr64,BSScrapArrayAllocator>::Insert; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 113, here 119)
// sub_14076af10: append-at-index into a BSScrapArray-backed array via sub_140ce0ab0; stores *a3 at data[a2] on success.
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14076af10_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14076af10_elem {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14076af10_elem) == 0x8, "Struct_14076af10_elem layout");
}

extern "C" char DAT_1417efb40[];

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

// Struct_14076af10_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_14076af10_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};
extern "C" bool sub_14076af10(clib::BSScrapArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, Struct_14076af10_elem* elem /* src: GUESS (medium) */) {
    try {
        Struct_14076af10_fn allocInfo;  // src: GUESS (medium) — allocator vtable plus owner, passed to sub_140ce0ab0
        allocInfo.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocInfo.owner = array;
        bool ok = BSTArrayBase_InsertUninitialized(&array->size, &allocInfo, array->data, array->capacity, index, 8);  // src: GUESS (high)
        if (ok)
            ((void**)array->data)[index] = elem->unk00;  // store only when the grow/insert succeeded
        return ok;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
