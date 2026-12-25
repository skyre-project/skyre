// name: PathingBuffer::ReserveCapacity  // src: GUESS (confidence: low) (wraps BSTArray-style ReserveSlot on self+0x18 with stored capacity at self+0x10, element size 12)
// builds a stack BSScrapArrayAllocator functor and calls the array helper with (this+0x18, &functor, this->cap, 12)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arraySize /* src: GUESS (medium) */, void* allocator /* src: GUESS (medium) */, unsigned int capacity /* src: GUESS (medium) */, unsigned int elementSize /* src: GUESS (medium) */);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct Functor {
    void* vt;  // src: GUESS (medium) vtable pointer of the allocator functor
    void* owner;  // src: GUESS (medium) object the functor refers back to
};
}

extern "C" unsigned sub_140502a30(clib::BSScrapArray<void>* self) {
    try {
        Functor allocFunctor;  // src: GUESS (medium) stack allocator passed to the helper
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor,
                                             self->capacity, 0xC);
    } catch (...) {
        throw;
    }
}
