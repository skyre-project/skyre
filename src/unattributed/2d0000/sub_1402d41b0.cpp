// name: BSTArrayBase::ReserveElements  // src: GUESS (confidence: low) (wraps ReserveSlot with an allocator functor, capacity from +0x10, element size 8)
// sub_1402d41b0: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20(this+0x18, &alloc, this->cap@+0x10, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct AllocFunctorHolder {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_1402d41b0(clib::BSScrapArray<void>* self /* src: GUESS (high) */) {
    try {
        AllocFunctorHolder allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.self = self;
        // +0x10 holds the capacity and +0x18 the size slot of the array owned by self.
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
