// name: BSTArray_ReserveCapacity  // src: GUESS (confidence: low) (wrapper passes self+0x18 size and self+0x10 cap to ReserveSlot with self as the functor's array)
// Allocator-functor init thunk: calls sub_140ce0a20(a1+0x18, &scrap-functor, a1->cap, 4).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1401c7860(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    void* functor[2];  // {vtable, array}  // src: GUESS (medium)
    try {
        functor[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor[1] = self;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&self->size, &functor,
                                             self->capacity, 4);
    } catch (...) {
        throw;
    }
}
