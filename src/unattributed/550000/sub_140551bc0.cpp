// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor, forwards this+0x10 capacity and element size 8 to BSTArrayBase::ReserveSlo)
// Builds a BSScrapArray allocator functor on the stack and calls sub_140ce0a20 with this+0x18, cap this+0x10, size 8.
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_140551bc0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocator;  // src: GUESS (medium) stack allocator functor
        allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocator.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
