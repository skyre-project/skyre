// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor with self as owner, forwards self+0x10 and capacity to ReserveSlot)
// Builds a BSTArrayAllocatorFunctor on the stack and calls the array reserve routine on a1's array.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFunctor {
    void** vt;
    void* owner;
    ~AllocFunctor() {}
};
}
extern "C" unsigned sub_1403a2f20(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    AllocFunctor functor;  // src: GUESS (medium)
    functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.owner = self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
