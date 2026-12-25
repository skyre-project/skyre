// name: BSTArray_ReserveWithAllocatorFunctor  // src: GUESS (confidence: low) (builds a {vtable, array} allocator functor on the stack, then forwards to BSTArrayBase::ReserveSlot )
// sub_140857f90: builds a BSTArray allocator functor on the stack and forwards to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) (element count slot inside the array) */, void* alloc /* src: GUESS (low) (stack allocator functor) */, unsigned int cap /* src: GUESS (low) (current capacity) */, unsigned int arg /* src: GUESS (low) (constant 0x20 passed by caller) */);  // 140ce0a20

extern "C" unsigned sub_140857f90(clib::BSTArray<void>* array /* src: GUESS (high) (array passed to the allocator functor) */) {
    try {
        struct {
            void* vt;
            void* arr;
        } f = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)array};  // src: GUESS (medium) (BSTArray allocator functor {vtable, array})
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 0x20);
    } catch (...) {
        throw;
    }
}
