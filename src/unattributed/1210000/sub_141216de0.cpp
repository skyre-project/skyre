// name: ReserveArrayStorage  // src: GUESS (confidence: medium) (builds a stack allocator functor with owner=self and forwards this+0x18 and capacity at this+0x10 to)
// Builds a stack BSTArrayAllocatorFunctor (vtbl 0x1417efb40, owner=a1) and calls sub_140ce0a20(this+0x18, &f, this->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_141216de0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapFunctor allocator;  // src: GUESS (medium) stack allocator functor
        allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocator.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8u);
    } catch (...) {
        throw;
    }
}
