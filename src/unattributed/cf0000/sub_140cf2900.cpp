// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds stack allocator functor owned by arr, forwards arr capacity and size slot to ReserveSlot)
// Builds a stack BSTArrayAllocatorFunctor for arr and forwards to sub_140ce0a20 (cap = arr+8, arg 0x20).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, struct IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctorObj {
    void** vt;
    char* owner;
};
}

extern "C" unsigned sub_140cf2900(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctorObj allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = (char*)arr;
        return BSTArrayBase_AddUninitialized(&arr->size, (IAllocatorFunctor*)&allocFunctor,
                                             arr->capacity, 0x20);
    } catch (...) {
        throw;
    }
}
