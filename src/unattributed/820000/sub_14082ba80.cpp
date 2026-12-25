// name: BSScrapArray::Grow  // src: GUESS (confidence: medium) (builds a BSScrapArrayAllocator functor, passes array size/capacity fields to BSTArrayBase::ReserveSl)
// sub_14082ba80: builds a BSScrapArrayAllocator functor on the stack and forwards to sub_140ce0a20 with (this+0x18, functor, this->cap@+0x10, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapAllocFunctor {
    void** vt;
    void* owner;
};
}

extern "C" unsigned sub_14082ba80(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    ScrapAllocFunctor functor;  // src: GUESS (medium)
    functor.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    functor.owner = self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size,
                                             &functor,
                                             self->capacity,
                                             8);
    } catch (...) {
        throw;
    }
}
