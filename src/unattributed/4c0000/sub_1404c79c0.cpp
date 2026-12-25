// name: BSScrapArray_Reserve  // src: GUESS (confidence: low) (builds a BSScrapArrayAllocator functor and forwards self+0x10 capacity and self+0x18 storage to BSTA)
// sub_1404c79c0: builds BSScrapArrayAllocator functor on stack and calls sub_140ce0a20(a1+0x18, &f, [a1+0x10], 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapArrayFunctor {
    void* vt;
    char* owner;  // src: GUESS (low) (stored object pointer, used as the array owner)
};
}

extern "C" unsigned sub_1404c79c0(clib::BSScrapArray<void>* self /* src: GUESS (low) (object whose +0x10/+0x18 are used) */) {
    try {
        ScrapArrayFunctor functor;  // src: GUESS (medium) (stack allocator functor)
        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &functor,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
