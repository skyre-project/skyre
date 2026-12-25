// name: BSTArray::ReserveCurrentCapacity  // src: GUESS (confidence: low) (builds allocator functor with owner=self, calls ReserveSlot with self->capacity, element size 8)
// sub_140904f30: builds a stack BSTArrayAllocatorFunctor and calls sub_140ce0a20(self+0x10, &functor, self->capacity, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorTmp {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_140904f30(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctorTmp functor;  // src: GUESS (medium) stack allocator functor for the array call
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = self;
        return BSTArrayBase_AddUninitialized((char*)self + 0x10, &functor,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
