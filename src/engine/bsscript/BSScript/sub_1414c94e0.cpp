// name: BSScrapArray::Grow  // src: GUESS (confidence: medium) (builds BSScrapArrayAllocator functor, forwards self+0x10 capacity and 0x18 element size to ReserveSl)
// sub_1414c94e0: builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on the array at self+0x18 (cap self+0x10, element size 0x18).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];

struct IAllocatorFunctor {
    void** vt;
    void* arr;
};

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arrayPtr /* src: GUESS (medium) */, void* alloc /* src: GUESS (medium) */, unsigned int capacity /* src: GUESS (medium) */, unsigned int elemSize /* src: GUESS (medium) */);  // 140ce0a20

extern "C" unsigned sub_1414c94e0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        IAllocatorFunctor allocator;  // src: GUESS (medium)
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocator.arr = self;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 0x18);
    } catch (...) {
        throw;
    }
}
