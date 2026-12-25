// name: BSScrapArray_Reserve  // src: GUESS (confidence: low) (builds a scrap-allocator functor over self, forwards self+0x18 size and self+0x10 capacity to Reserv)
// sub_1406bd480: builds a BSScrapArrayAllocator functor on stack and forwards to sub_140ce0a20(a1+0x18, &functor, *(a1+0x10), 8)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];
namespace {
struct FnObj {
    void* vt;
    void* arr;
};
}
extern "C" unsigned sub_1406bd480(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        FnObj allocFunctor;  // src: GUESS (medium) (stack functor passed as the allocator)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.arr = self;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
