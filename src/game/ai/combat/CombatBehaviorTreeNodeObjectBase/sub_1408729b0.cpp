// name: BSTArray<BSTTuple<unsigned int,CombatBehaviorThread*>,BSTArrayHeapAllocator>::InsertUninitialized  // src: FO4_PDB (order: BSTArray<BSTTuple<unsigned int,CombatBehaviorThread * __ptr64>,BSTArrayHeapAllocator>::InsertUninitialized; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 59, here 72)
// sub_1408729b0: BSTArray helper, builds a heap allocator functor and calls sub_140ce0ab0 with elem size 0x10.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" bool sub_1408729b0(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (low) */) {
    try {
        AllocFunctor f;  // src: GUESS (medium) allocator functor passed by address
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = self;
        return BSTArrayBase_InsertUninitialized(&self->size, &f, self->data, self->capacity, index, 0x10);
    } catch (...) {
        throw;
    }
}
