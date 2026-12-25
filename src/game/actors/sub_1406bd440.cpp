// name: ActorArrayHolder::ReserveScrapArray  // src: GUESS (confidence: low) (builds scrap-allocator functor, calls ReserveSlot on this+0x18 using capacity at this+0x10)
// sub_1406bd440: cloned from sub_1402d4270 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1406bd440: builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on this+0x18 (cap at this+0x10, arg 4)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void** vt;
    char* owner;
};
}

extern "C" unsigned sub_1406bd440(clib::BSScrapArray<void>* self /* src: GUESS (high) */) {
    try {
        AllocFunctorLocal allocator;  // src: GUESS (medium) functor passed to the scrap allocator
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocator.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 4);
    } catch (...) {
        throw;
    }
}
