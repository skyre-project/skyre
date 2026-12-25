// name: BSTArray::Grow  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot, passing array data at +0x10, current capacity, and an allocator fun)
// sub_1403fc900: builds BSTArrayAllocatorFunctor on stack and forwards to sub_140ce0a20(a1+0x10, &f, a1->cap, 0x18).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    char* self;
};
}

extern "C" unsigned sub_1403fc900(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        AllocFunctorLocal allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.self = (char*)array;
        // Array data sits at +0x10; the allocator functor is passed by address.
        return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor,
                                             array->capacity, 0x18);
    } catch (...) {
        throw;
    }
}
