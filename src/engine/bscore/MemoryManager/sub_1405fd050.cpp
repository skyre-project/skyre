// name: MemoryManager::GrowOwnedArray  // src: GUESS (confidence: low) (builds allocator functor over self, forwards self+0x10 array and self+8 capacity to BSTArray Reserve)
// sub_1405fd050: build a BSTArrayHeapAllocator-style functor (vt + owner) on the stack and forward to sub_140ce0a20(a1+0x10, &functor, a1->+8, 0x10) inside a -2 EH frame.
#include <stdint.h>
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct Functor {
    void* vt;
    void* owner;
    Functor(void* o) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
};
}

extern "C" __int64 sub_1405fd050(MemoryManager* self /* src: GUESS (medium) */) {
    Functor functor((char*)self);  // src: GUESS (medium) owner = this manager
    try {
        // BSTArrayBase::ReserveSlot: grow the owned array to the current capacity
        return BSTArrayBase_AddUninitialized(&self->allowOtherContextAllocs, &functor, *(unsigned*)&self->heaps, 0x10);
    } catch (...) {
        throw;
    }
}
