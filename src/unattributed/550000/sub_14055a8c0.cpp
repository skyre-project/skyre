// name: BSTArray::ReserveCapacity  // src: GUESS (confidence: medium) (builds allocator functor on array, forwards capacity and 0x38 element size to BSTArrayBase::ReserveS)
// sub_14055a8c0: cloned from sub_1403ebb90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14055a8c0: builds BSTArray allocator functor {vtbl, a1} and calls sub_140ce0a20(a1+0x10, &f, a1->cap, 0x38).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorSlot {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_14055a8c0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorSlot allocFunctor;  // src: GUESS (medium) allocator functor passed to sub_140ce0a20
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 0x38);
    } catch (...) {
        throw;
    }
}
