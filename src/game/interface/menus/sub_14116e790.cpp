// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor owned by self, forwards self+0x10 and capacity to ReserveSlot)
// sub_14116e790: build BSTArrayAllocatorFunctor on stack (owner=a1) and forward to sub_140ce0a20(a1+0x10, &f, a1->cap, 8)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
struct AllocFunctorLocal {
    void** vt;
    void* owner;
};
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_14116e790(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        AllocFunctorLocal allocator;  // src: GUESS (medium) stack BSTArrayAllocatorFunctor
        // functor vtable is a global at DAT_1417e16e8
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = self;
        return BSTArrayBase_AddUninitialized((char*)self + 0x10, &allocator, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
