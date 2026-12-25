// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds an allocator functor over the array and forwards capacity to BSTArrayBase::ReserveSlot)
// sub_140fc74f0: builds a stack BSTArray allocator functor (vtbl, owner=a1) and calls sub_140ce0a20(&a1->+0x10, functor, a1->+8, 8) under an EH frame.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_140fc74f0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal functor;  // src: GUESS (low)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = (char*)arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->capacity, 8u);
    } catch (...) {
        throw;
    }
}
