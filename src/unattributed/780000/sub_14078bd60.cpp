// name: BSScrapArray::Reallocate  // src: GUESS (confidence: low) (builds a BSScrapArrayAllocator and passes the array's own capacity to ReserveSlot, so it likely re-r)
// sub_14078bd60: builds a BSScrapArrayAllocator functor on stack and calls sub_140ce0a20(&a->arr, &functor, a->cap, 8)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapAllocFunctor {
    void* vt;
    void* owner;
    char pad[8];
    ScrapAllocFunctor(void* o) : vt(BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), owner(o) {}
    ~ScrapAllocFunctor() {}
};
}

extern "C" unsigned sub_14078bd60(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapAllocFunctor allocator /* src: GUESS (medium) */ ((void*)self);
        return BSTArrayBase_AddUninitialized(&self->size, &allocator,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
