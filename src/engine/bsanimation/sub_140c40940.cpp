// name: BSScrapArray::Init  // src: GUESS (confidence: low) (builds scrap allocator functor over self, passes self+0x18 array with self+0x10 capacity to ReserveS)
// sub_140c40940: init inline scrap array at this+0x18 (cap=this->+0x10, elem size 0x10) with BSScrapArrayAllocator functor
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr /* src: GUESS (medium) */, void* alloc /* src: GUESS (medium) */, unsigned int capacity /* src: GUESS (medium) */, unsigned int elemSize /* src: GUESS (medium) */);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapFunctor {
    const void* vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" __int64 sub_140c40940(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.arr = self;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&self->size, &functor,
                                             self->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
