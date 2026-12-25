// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds scrap-allocator functor on stack, calls ReserveSlot on this+0x18 using capacity at this+0x10)
// sub_140c40a00: cloned from sub_1404e9eb0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140c40a00: build BSScrapArrayAllocator functor on stack and call sub_140ce0a20(this+0x18, &functor, this->cap, 0x20).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapFunctor {
    void** vt;  // src: GUESS (low)
    void* owner;  // src: GUESS (medium)
};
}

extern "C" unsigned sub_140c40a00(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapFunctor f;  // src: GUESS (medium)
        f.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size,
                                             &f,
                                             self->capacity, 0x20);
    } catch (...) {
        throw;
    }
}
