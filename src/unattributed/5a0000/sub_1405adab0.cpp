// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds scrap allocator functor on stack, forwards capacity at +0x10 and size slot at +0x18 to Reserv)
// sub_1405adab0: builds a BSScrapArrayAllocator-style functor on the stack and forwards a1+0x18 / a1+0x10 to sub_140ce0a20.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapAllocFunctor {
    void* vt;
    void* owner;
    ScrapAllocFunctor(void* o) : vt((void*)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), owner(o) {}
    ~ScrapAllocFunctor() {}
};
}

// self: the scrap array owner; +0x10 holds the capacity, +0x18 the size slot.
extern "C" unsigned sub_1405adab0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapAllocFunctor allocator(((void*)self));  // src: GUESS (low) (stack functor passed to the reserve call)
        return BSTArrayBase_AddUninitialized(&self->size,
                                             &allocator,
                                             self->capacity,
                                             0x28);
    } catch (...) {
        throw;
    }
}
