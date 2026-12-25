// name: Actor_GrowScrapArray  // src: GUESS (confidence: low) (wrapper builds BSScrapArrayAllocator functor, calls ReserveSlot on self+0x18 with cap self+0x10; own)
// Wrapper: builds BSScrapArrayAllocator functor on stack and calls array-grow sub_140ce0a20(self+0x18, alloc, self->cap, 2).
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1405413f0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        // {vtable, array}: retail stores the array (first argument) at functor+8
        BSTArrayAllocatorFunctorImage functor = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, (void*)self};  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&self->size, &functor,
                                             self->capacity, 2);
    } catch (...) {
        throw;
    }
}
