// name: BSTArray_Reserve  // src: GUESS (confidence: medium) (builds heap-allocator functor from the array, forwards capacity to ReserveSlot with element size 0xC)
// sub_1414dcbf0: builds BSTArrayHeapAllocator functor on stack and calls sub_140ce0a20(a1+0x10, &functor, *(a1+8), 0xC).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* owner;
};
}

extern "C" __int64 sub_1414dcbf0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = array;
        return BSTArrayBase_AddUninitialized((char*)array + 0x10, &allocFunctor,
                                             array->capacity, 0xC);
    } catch (...) {
        throw;
    }
}
