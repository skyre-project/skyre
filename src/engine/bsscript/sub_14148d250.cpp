// name: ScrapArray::Reserve  // src: GUESS (confidence: low) (wrapper passes this+0x18 size and this+0x10 capacity with allocator functor to ReserveSlot)
// Calls sub_140ce0a20 with a scrap-array allocator functor built from this+0x10/+0x18.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct AllocFunctorSlot {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_14148d250(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctorSlot functor;  // src: GUESS (medium) allocator functor passed to sub_140ce0a20
        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.self = self;
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 8u);
    } catch (...) {
        throw;
    }
}
