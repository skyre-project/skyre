// name: BSTArray::Reserve  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot, passes array+0x10 and capacity with element size 8)
// sub_140857f50: builds BSTArrayAllocatorFunctor on stack and calls sub_140ce0a20(this+0x10, &functor, this->+8, 8)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct FnObj {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_140857f50(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        FnObj functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
