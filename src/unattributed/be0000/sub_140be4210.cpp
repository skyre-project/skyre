// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds BSScrapArrayAllocator functor over self, passes this+0x18 size and this+0x10 capacity to Rese)
// sub_140be4210: cloned from sub_1404e9eb0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140be4210: build BSScrapArrayAllocator functor on stack and call sub_140ce0a20(this+0x18, &functor, this->cap, 0x20).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapFunctor {
    void** vt;
    void* owner;
};
}

extern "C" unsigned sub_140be4210(clib::BSScrapArray<void>* self /* src: GUESS (high) */) {
    try {
        ScrapFunctor functor;  // src: GUESS (medium)
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size,
                                             &functor,
                                             self->capacity, 0x20);
    } catch (...) {
        throw;
    }
}
