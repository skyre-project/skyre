// name: BSTArray::Reallocate  // src: GUESS (confidence: medium) (builds allocator functor over a1, passes a1->capacity and size field to BSTArrayBase::ReserveSlot)
// Builds a stack BSTArray allocator functor over the array and forwards to sub_140ce0a20 with cap=array[+8], arg=0x14.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* owner;
    ~AllocFunctorLocal() {}
};
}

extern "C" unsigned sub_140ff1620(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        AllocFunctorLocal f;  // src: GUESS (medium)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 0x14);
    } catch (...) {
        throw;
    }
}
