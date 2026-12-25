// name: Animation_InitScrapArray  // src: GUESS (confidence: low) (wraps array init at self+0x18 with cap from +0x10 and 0x28 element size via scrap allocator)
// sub_140c40b00: builds a BSScrapArrayAllocator functor on the stack and forwards to sub_140ce0a20 (array init with cap at +0x10, elem size 0x28).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417efb40[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct ScrapFunctor {
    void* vt;
    void* arr;
};
}

extern "C" unsigned sub_140c40b00(clib::BSScrapArray<void>* self /* src: GUESS (low) */) {
    try {
        ScrapFunctor functor;  // src: GUESS (medium) functor passed to the array init
        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.arr = self;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 0x28);
    } catch (...) {
        throw;
    }
}
