// name: BSTArrayBase::InitFromCount  // src: GUESS (confidence: low) (masks count with 0x7FFFFFFF, passes arr+4 and a BSTArray allocator functor to ReserveSlot)
// sub_140bd9de0: init small-array (cap 8) via BSTArrayAllocatorFunctor on a1+4, count = *a1 & 0x7FFFFFFF
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_141835d38[];

namespace {
struct ArrAllocFunctor {
    void* vt;
    unsigned* owner;
    ~ArrAllocFunctor() {}
};
}

extern "C" unsigned sub_140bd9de0(unsigned* arr /* src: GUESS (medium) */) {
    try {
        ArrAllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_8_vftable;
        allocator.owner = arr;
        unsigned count = *arr;  // src: GUESS (high)
        count &= 0x7FFFFFFFu;  // low 31 bits hold the element count
        // arr + 4 is the element pointer, 16 bytes past the header
        return BSTArrayBase_AddUninitialized(arr + 4, &allocator, count, 8);
    } catch (...) {
        throw;
    }
}
