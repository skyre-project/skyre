// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over self, forwards self->cap and self+0x18 to ReserveSlot)
// Builds a BSScrapArray allocator functor on the stack and forwards to sub_140ce0a20(self+0x18, &functor, self->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

extern "C" unsigned sub_14036d820(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    void** allocator[2];  // src: GUESS (medium) {vtable, array}
    try {
        allocator[0] = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocator[1] = (void**)self;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
