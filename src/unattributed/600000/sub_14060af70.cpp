// name: BSTArray_PushQword  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores the qword value at that index; returns index)
// sub_14060af70: BSTArray push-style insert of a qword value at the index returned by sub_140ce0a20 (allocator functor on stack).
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* arr;
    ~AllocFunctor() {}
};
}

extern "C" long long sub_14060af70(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.arr = (char*)array;
        unsigned index = BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)array))[index] = *value;
        return index;
    } catch (...) {
        throw;
    }
}
