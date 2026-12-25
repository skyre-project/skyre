// name: BSTArrayBase::ReserveCurrentCapacity  // src: GUESS (confidence: medium) (reads capacity from low 31 bits of *arr, passes a local allocator to BSTArrayBase::ReserveSlot)
// Calls sub_140ce0a20 with a stack BSTArrayAllocatorFunctor over arr, cap = *arr & 0x7FFFFFFF, arg 8.
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" char DAT_14192fb80[];

namespace {
struct AllocFunctorLocal {
    void** vt;
    unsigned* p;
};
}

extern "C" __int64 sub_1407a24e0(unsigned* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal f;  // src: GUESS (medium)  // stack allocator functor passed by address
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_56_vftable;
        f.p = arr;
        unsigned cap = *arr & 0x7FFFFFFFu;  // src: GUESS (medium)  // low 31 bits hold the capacity
        return BSTArrayBase_AddUninitialized(arr + 0x10, &f, cap, 8);
    } catch (...) {
        throw;
    }
}
