// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds an allocator functor over self, passes size at +0x18 and capacity at +0x10 to the ReserveSlot)
// sub_1411e9ab0: BSScrapArrayAllocator functor over this+0x18, forwards to sub_140ce0a20 (cap=this+0x10, arg=12)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapFunctor {
    void* vt;  // src: GUESS (low) (functor vtable pointer)
    char* owner;  // src: GUESS (medium) (array object the functor reserves for)
};
}

extern "C" unsigned sub_1411e9ab0(clib::BSScrapArray<void>* self /* src: GUESS (high) */) {
    try {
        ScrapFunctor f;  // src: GUESS (high) (allocator functor passed to ReserveSlot)
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = (char*)self;
        // size slot at +0x18, capacity at +0x10
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 12);
    } catch (...) {
        throw;
    }
}
