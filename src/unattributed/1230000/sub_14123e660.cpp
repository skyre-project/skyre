// name: BSScrapArray_GrowStorage  // src: GUESS (confidence: medium) (builds BSScrapArrayAllocator functor over self, passes self+0x10 capacity and self+0x18 size to Rese)
// Calls sub_140ce0a20 with a stack BSScrapArrayAllocator functor built from a1's array fields.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorSlot {
    void* vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" unsigned sub_14123e660(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctorSlot allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocator.arr = self;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&self->size, &allocator,
                                             self->capacity, 0x38u);
    } catch (...) {
        throw;
    }
}
