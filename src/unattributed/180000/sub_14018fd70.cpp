// name: BSTArray::ReserveCapacity  // src: GUESS (confidence: medium) (builds allocator functor over the array, forwards capacity and 0xC element size to ReserveSlot)
// sub_14018fd70: build a stack BSTArrayAllocatorFunctor and forward to sub_140ce0a20(array+0x10, &allocFunctor, [array+8], 0xC).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct Functor {
    void* vt;
    void* arr;
};
}

extern "C" unsigned sub_14018fd70(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        Functor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.arr = array;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 0xC);
    } catch (...) {
        throw;
    }
}
