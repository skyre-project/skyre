// name: BSTArray::PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores *value at data[idx], returns index or -1)
// sub_14063ce90: BSTArray push - allocate slot via functor, store *a2 at data[idx], return idx (or -1).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};
}

extern "C" unsigned long long sub_14063ce90(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned idx;  // src: GUESS (medium) (slot index returned by allocator, -1 on failure)
    try {
        AllocFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)array;
        idx = BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);
        if (idx != 0xFFFFFFFFu)
            ((unsigned long long*)array->data)[idx] = *value;
    } catch (...) {
        throw;
    }
    return idx;
}
