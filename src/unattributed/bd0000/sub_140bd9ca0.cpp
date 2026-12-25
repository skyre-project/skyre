// name: BSScrapArrayBase::Reallocate  // src: GUESS (confidence: low) (builds allocator functor, passes this+0x10 capacity and this+0x18 size to ReserveSlot)
// sub_140bd9ca0: cloned from sub_1402d4270 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140bd9ca0: builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on this+0x18 (cap at this+0x10, arg 4)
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

extern "C" unsigned sub_140bd9ca0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal functor;  // src: GUESS (medium)
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 4);
    } catch (...) {
        throw;
    }
}
