// name: BSTArray<BGSQueuedTerrainUpdate*,BSTArrayHeapAllocator>::AddUninitialized  // src: FO4_PDB (order: BSTArray<BGSQueuedTerrainUpdate * __ptr64,BSTArrayHeapAllocator>::AddUninitialized; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 50, here 63)
// sub_14051c510: build BSTArrayAllocatorFunctor on stack and forward to sub_140ce0a20(a1+0x10, &f, a1->cap, 8)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" void sub_14051c510(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    // Functor holds the array as owner so ReserveSlot can allocate through it.
    struct AF {
        void* vt;
        void* owner;
    } allocFunctor;  // src: GUESS (medium) stack allocator functor passed by address (vt/owner names also guessed)
    try {
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = self;
        BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
