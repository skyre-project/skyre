// name: BSScrapArray::Reserve  // src: GUESS (confidence: low) (builds scrap-allocator functor on stack, forwards this+0x10/0x18 and element size 8 to ReserveSlot)
// sub_1401b4a00: builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 with this+0x18 / this+0x10, size 8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* slotSize /* src: GUESS (low) */, struct IAllocatorFunctor* alloc /* src: GUESS (low) */, unsigned cap /* src: GUESS (low) */, unsigned arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (low) functor vtable pointer
    void* owner;  // src: GUESS (medium) array object the functor serves
};
}

extern "C" unsigned sub_1401b4a00(clib::BSScrapArray<void>* self) {
    try {
        AllocFunctor allocFunctor;  // src: GUESS (medium) stack functor passed as IAllocatorFunctor
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size,
                                             (IAllocatorFunctor*)&allocFunctor,
                                             self->capacity,
                                             8);
    } catch (...) {
        throw;
    }
}
