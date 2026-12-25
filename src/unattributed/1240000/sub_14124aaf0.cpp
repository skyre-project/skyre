// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds scrap-allocator functor on stack, forwards capacity at +0x10 and size at +0x18 to ReserveSlot)
// sub_14124aaf0: builds a scrap-array allocator functor on the stack and forwards to sub_140ce0a20.
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapAllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned long long sub_14124aaf0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapAllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocator.owner = self;
        // capacity at +0x10, size slot at +0x18, arg 8
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8u);
    } catch (...) {
        throw;
    }
}
