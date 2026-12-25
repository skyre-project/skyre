// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds a scrap-allocator functor from self, then calls the BSTArrayBase::ReserveSlot callee on self+)
// sub_140446e90: build BSScrapArrayAllocator functor {vftable, this} and call sub_140ce0a20(this+0x18, &f, this->cap@+0x10, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapArrayFunctor {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_140446e90(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapArrayFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
