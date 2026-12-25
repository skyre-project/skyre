// name: BSTArray_PushBack_QWord  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, stores the QWORD value at the returned index, returns)
// sub_14091e6e0: BSTArray push-back of a QWORD value (grow via allocator functor, store at returned index)
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFn {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_14091e6e0(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    try {
        AllocFn allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = array;
        // Returns the index of the new slot, or 0xFFFFFFFF on failure.
        unsigned index = BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)array))[index] = *value;
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
