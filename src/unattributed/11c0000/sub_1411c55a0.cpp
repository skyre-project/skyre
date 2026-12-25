// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds BSScrapArrayAllocator functor on self, passes self+0x18 array and self+0x10 capacity to Reser)
// sub_1411c55a0: builds a stack BSTArrayAllocatorFunctor<BSScrapArrayAllocator> bound to a1 and calls sub_140ce0a20 on a1's array fields.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapAllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_1411c55a0(clib::BSScrapArray<void>* self /* src: GUESS (high) */) {
    // Stack allocator functor whose owner is the object being operated on.
    ScrapAllocFunctor allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocator.owner = self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8u);
    } catch (...) {
        throw;
    }
}
