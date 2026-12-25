// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot elem size 8, then stores *value at data[index])
// sub_14024a730: BSTArray<T*> push-back helper; index via sub_140ce0a20 (size 8), stores *a2 into data[idx] unless -1. (src: GUESS (low))
// The allocator functor is retail's BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> {vtbl_1417e16e8, array}: the
// previous version used a locally-defined polymorphic class whose compiler-made vtable had nothing in retail's
// slots, so sub_140ce0a20's grow call returned null and the store wrote through it.
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vtbl;
    void* array;
};
}

extern "C" unsigned sub_14024a730(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    AllocFunctor allocFunctor;  // src: GUESS (medium) — retail allocator functor, see header note
    allocFunctor.vtbl = vtbl_1417e16e8;
    allocFunctor.array = array;
    unsigned index = BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 8);  // src: GUESS (medium)
    if (index != 0xFFFFFFFFu)
        ((unsigned long long*)*(char**)&array->data)[index] = *value;
    return index;  // src: GUESS (low)
}
