// name: BSScrapArray::Reserve  // src: GUESS (confidence: low) (thunk forwards array capacity/size fields and element size 8 to ReserveSlot with a scrap-allocator f)
// Thunk: builds BSScrapArrayAllocator functor on stack, forwards a1+0x18 / a1+0x10 / 8 to sub_140ce0a20.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size /* src: GUESS (medium) */, struct IAllocatorFunctor* alloc /* src: GUESS (medium) */, unsigned cap /* src: GUESS (medium) */, unsigned arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" long long sub_140603810(clib::BSScrapArray<void>* self /* src: GUESS (low) */) {
    AllocFunctorLocal f;  // src: GUESS (medium) functor on the stack
    f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.arr = self;  // functor+8 = the array (retail: the first argument)
    try {
        return BSTArrayBase_AddUninitialized(&self->size, (IAllocatorFunctor*)&f, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
