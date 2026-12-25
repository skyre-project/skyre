// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot, passing array capacity and a stack allocator functor owned by the a)
// sub_140408e70: build BSTArrayAllocatorFunctor{vt=0x1417e16e8, owner=a1} and call sub_140ce0a20(a1+0x10, &f, a1->cap, 8)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_140408e70(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal alloc_functor;  // src: GUESS (low)
        alloc_functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        alloc_functor.owner = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &alloc_functor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
