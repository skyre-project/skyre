// name: BSTArray<AimModelPlayerComponent::ActorTarget,BSTSmallArrayHeapAllocator<96> >::InitialReserve  // src: FO4_PDB (BSTArray<AimModelPlayerComponent::ActorTarget,BSTSmallArrayHeapAllocator<96> >::InitialReserve, obj order: same position between paired neighbours, sim 0.64)
// Thunk: forwards a BSTArray at a1+0x18 with a stack BSScrapArray allocator functor (cap 0x14) to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned cap /* src: GUESS (low) */, unsigned arg /* src: GUESS (low) */);  // 140ce0a20

// Struct_14123e5a0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_14123e5a0_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};
extern "C" unsigned long long sub_14123e5a0(clib::BSScrapArray<void>* owner /* src: GUESS (medium) */) {
    try {
        // Stack allocator functor: vtable pointer plus the owning object.
        Struct_14123e5a0_fn allocFunctor;  // src: GUESS (medium)
        allocFunctor.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.owner = owner;
        // Array lives at +0x18, capacity is read from +0x10, arg 0x14 is the scrap cap.
        return BSTArrayBase_AddUninitialized(&owner->size, &allocFunctor, owner->capacity, 0x14u);
    } catch (...) {
        throw;
    }
}
