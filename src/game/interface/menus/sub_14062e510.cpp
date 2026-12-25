// name: BSTArrayBase::ReserveFromOwner  // src: GUESS (confidence: low) (builds stack allocator functor from a1, forwards a1+0x10 array with a1+8 capacity to ReserveSlot)
// Builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20 with a1+0x10, a1+8 cap, and arg 8.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
namespace {
struct AllocFunctorLocal {
    void* vt;
    void* owner;
};
}
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" long long sub_14062e510(clib::BSTArray<void>* arrayBase /* src: GUESS (medium) array object whose +0x8 is capacity and +0x10 is data */) {
    AllocFunctorLocal allocator;  // src: GUESS (medium) stack functor passed by address
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = arrayBase;
    try {
        return BSTArrayBase_AddUninitialized(&arrayBase->size, &allocator,
                                             arrayBase->capacity, 8);
    } catch (...) {
        throw;
    }
}
