// name: BSTArrayBase::ReserveCapacity  // src: GUESS (confidence: low) (wraps ReserveSlot, passes the array's masked first-dword capacity and a stack allocator functor)
// sub_14019c580: build BSTArrayAllocatorFunctor {vtbl, a1} on stack; call sub_140ce0a20(a1+0xAA, &f, *a1 & 0x7FFFFFFF, 0x10).
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" char DAT_1417efb18[];

namespace {
struct AllocFunctorObj {
    void* vt;  // src: GUESS (medium) functor vtable pointer
    unsigned* p;  // src: GUESS (medium) array the functor refers to
};
}

extern "C" unsigned sub_14019c580(unsigned* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorObj allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_672_vftable;
        allocFunctor.p = array;
        // Capacity is the low 31 bits of the array's first dword.
        return BSTArrayBase_AddUninitialized(array + 0xAA, &allocFunctor, *array & 0x7FFFFFFFu, 0x10);
    } catch (...) {
        throw;
    }
}
