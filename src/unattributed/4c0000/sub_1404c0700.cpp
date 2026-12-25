// name: BSTArray::ReserveSlot  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot with stack allocator functor, size at +0x10, element size 8)
// sub_1404c0700: forwards this->[+0x10], this->[+8] and 8 to sub_140ce0a20 with a stack BSTArrayHeapAllocator functor.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void** vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" __int64 sub_1404c0700(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocator;  // src: GUESS (medium) (stack functor passed to the allocator)
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.arr = array;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized((unsigned*)((__int64)array + 0x10), &allocator,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
