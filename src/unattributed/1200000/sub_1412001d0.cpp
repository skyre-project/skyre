// name: BSScrapArrayBase::Reserve  // src: GUESS (confidence: medium) (builds BSScrapArray allocator functor on stack, forwards this+0x10 capacity and this+0x18 to BSTArra)
// Builds a stack BSTArrayAllocatorFunctor<BSScrapArrayAllocator> and forwards to sub_140ce0a20 with this+0x18 / this+0x10 / 0x10.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct Functor {
    void* vt;  // src: GUESS (medium) allocator functor vtable
    void* owner;  // src: GUESS (medium) the BSScrapArrayBase being reserved
};
}

extern "C" unsigned sub_1412001d0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        Functor allocFunctor;  // src: GUESS (medium) stack allocator functor
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 0x10u);
    } catch (...) {
        throw;
    }
}
