// name: BSTArray_SetAt  // src: GUESS (confidence: medium) (grows array via allocator helper at index, then writes pointer element into data+index*8)
// Store *a3 into BSTArray element a2 (grow via allocator functor) if sub_140ce0ab0 succeeds.
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140539920_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140539920_elem {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140539920_elem) == 0x8, "Struct_140539920_elem layout");
}

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
    void* pad[2];
    ~AllocFunctor() {}
};
}

extern "C" bool sub_140539920(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, Struct_140539920_elem* elem /* src: GUESS (medium) */) {
    AllocFunctor allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.self = array;
    // array layout: +0 data, +8 capacity, +0x10 count
    bool ok = BSTArrayBase_InsertUninitialized(&array->size, &allocator, array->data, array->capacity, index, 8);  // src: GUESS (high)
    if (ok)
        ((void**)array->data)[(size_t)index] = elem->unk00;
    return ok;  // src: GUESS (low)
}
