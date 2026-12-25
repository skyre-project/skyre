// name: BSScrapArray::Reserve  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot using self+0x18 storage and self+0x10 capacity with a stack allocato)
// Builds a scrap-array allocator functor on the stack and forwards to sub_140ce0a20 (array init at this+0x18, cap at this+0x10).
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct FunctorObj {
    void** vt;
    void* self;
};
}

extern "C" unsigned sub_1404c0580(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        FunctorObj allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.self = self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor,
                                             self->capacity, 2);
    } catch (...) {
        throw;
    }
}
