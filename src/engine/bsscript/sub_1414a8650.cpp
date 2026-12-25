// name: BSTScrapArray::Reserve  // src: GUESS (confidence: medium) (builds scrap allocator over this+0x18 and calls ReserveSlot with capacity from this+0x10)
// sub_1414a8650: builds a scrap-array allocator functor over this+0x18 and calls sub_140ce0a20 with cap=*(this+0x10), arg=8.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapArrayFunctor {
    void* vt;
    char* owner;
    ~ScrapArrayFunctor() {}
};
}

extern "C" unsigned sub_1414a8650(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapArrayFunctor allocator;  // src: GUESS (medium) allocator functor over self
        allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocator.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8u);
    } catch (...) {
        throw;
    }
}
