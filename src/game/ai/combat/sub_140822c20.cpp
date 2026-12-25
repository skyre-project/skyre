// name: BSTArray::GrowCapacity  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot, passing array size pointer, capacity and allocator functor)
// sub_140822c20: forwards a1+0x10 / [a1+8] with a BSTArrayAllocatorFunctor (size 0x20) to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_140822c20(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    struct F {
        void* vt;
        void* arr;
    };
    F functor;  // src: GUESS (medium) allocator functor passed by address
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.arr = array;  // functor+8 = the array (retail: the first argument)
    try {
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 0x20);
    } catch (...) {
        throw;
    }
}
