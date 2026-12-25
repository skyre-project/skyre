// name: BSScrapArray::Reserve  // src: GUESS (confidence: low) (builds a scrap-allocator functor, passes this+0x10 capacity to BSTArrayBase::ReserveSlot on this+0x1)
// sub_1401b4b00: build a BSScrapArrayAllocator functor on the stack and call sub_140ce0a20 on this+0x18 with cap [this+0x10] and arg 8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct FunctorObj {
    void** vt;  // src: GUESS (low)
    void* owner;  // src: GUESS (low)
};
}

extern "C" unsigned sub_1401b4b00(clib::BSScrapArray<void>* self /* src: GUESS (high) */) {
    try {
        FunctorObj f;  // src: GUESS (medium)
        f.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &f,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
