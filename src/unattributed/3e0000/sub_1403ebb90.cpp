// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor from array, forwards capacity and 0x38 element size to ReserveSlot)
// sub_1403ebb90: builds BSTArray allocator functor {vtbl, a1} and calls sub_140ce0a20(a1+0x10, &f, a1->cap, 0x38).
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

extern "C" unsigned sub_1403ebb90(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorSlot functor;  // src: GUESS (medium) allocator functor passed to sub_140ce0a20
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 0x38);
    } catch (...) {
        throw;
    }
}
