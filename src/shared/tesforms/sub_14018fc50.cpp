// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, stores *value at data[index], returns index)
// sub_14018fc50: BSTArray insert-slot helper; reserves a slot via sub_140ce0a20 and stores *a2 at data[index].
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (low)
    void* arr;  // src: GUESS (low)
};
}

extern "C" unsigned sub_14018fc50(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned* item /* src: GUESS (medium) */) {
    AllocFunctor alloc;  // src: GUESS (low)
    alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    alloc.arr = array;
    unsigned index;  // src: GUESS (medium)
    try {
        // grow the backing storage; returned value is the slot index for the new element
        index = BSTArrayBase_AddUninitialized(&array->size, &alloc, array->capacity, 4);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    ((unsigned*)array->data)[(size_t)index] = *item;
    return index;  // src: GUESS (low)
}
