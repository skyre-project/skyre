// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on stack, forwards array size/cap fields to ReserveSlot with element size 8)
// sub_140240dd0: build BSTArrayAllocatorFunctor on stack and call sub_140ce0a20(&a1->size, &functor, a1->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct AllocFunctor {
    void** vt;
    void* owner;
};
}

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140240dd0(clib::BSScrapArray<void>* self /* src: GUESS (medium) array owner whose +0x10 is cap and +0x18 is size */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium) stack allocator functor passed by address
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &functor,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
