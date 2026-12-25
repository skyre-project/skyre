// name: BSTArray_InsertAt16  // src: GUESS (confidence: medium) (forwards array data, capacity, count and a 0x10 element size with an allocator functor to a generic )
// BSTArray append-helper thunk: forwards a1's array (data at +0, cap at +8, count at +0x10) and an allocator functor to sub_140ce0ab0.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorTmp {
    void* vt;
    void* self;
};
}

extern "C" bool sub_14071e740(clib::BSTArray<void>* array /* src: GUESS (medium) */, int index /* src: GUESS (medium) */) {
    try {
        AllocFunctorTmp f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = array;
        // 0x10 is the element size passed to the generic insert helper.
        return BSTArrayBase_InsertUninitialized(&array->size, &f, array->data, array->capacity, index, 0x10);
    } catch (...) {
        throw;
    }
}
