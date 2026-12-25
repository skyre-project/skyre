// name: BSTArray<ObstacleTaskNavMeshOperation,BSTArrayHeapAllocator>::AddUninitialized  // src: FO4_PDB (order: between 1404d6860 and 1404d6960; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 50, here 63)
// sub_1404d6920: build BSTArrayAllocatorFunctor {vtbl, owner} on stack and forward to sub_140ce0a20(this+0x10, &f, this->cap, 0x18).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void** vt;
    char* owner;
};
}

extern "C" unsigned sub_1404d6920(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctor allocator;  // src: GUESS (low) allocator functor on stack
    allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;  // allocator vtable global
    allocator.owner = (char*)array;
    try {
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 0x18);
    } catch (...) {
        throw;
    }
}
