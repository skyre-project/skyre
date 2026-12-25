// name: BSTArray_ReserveWithHeapAllocator  // src: GUESS (confidence: medium) (builds heap allocator functor on stack, forwards array capacity and element size 8 to ReserveSlot)
// sub_1403cc040: build BSTArrayHeapAllocator functor on stack and forward to sub_140ce0a20(a1+0x10, &functor, *(a1+8), 8).
#include "types/_nested.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
// sub_140ce0a20 = BSTArrayBase::ReserveSlot
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1403cc040(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        struct Functor {
            void* vt;  // src: GUESS (medium)
            char* owner;  // src: GUESS (medium)
        } functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = (char*)arr;
        // capacity sits at +8 and the data pointer slot at +0x10 of the array
        return BSTArrayBase_AddUninitialized(&arr->size, &functor,
                                             arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
