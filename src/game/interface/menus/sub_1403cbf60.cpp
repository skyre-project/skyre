// name: BSTArray_AppendValue  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores *value at data[index] for 8-byte elements)
// BSTArray slot-append helper: allocate index via sub_140ce0a20, store *value into data[idx] if valid.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void** vt;
    void* self;
};
}

extern "C" unsigned sub_1403cbf60(clib::BSTArray<void>* array /* src: GUESS (high) */, u64* value /* src: GUESS (high) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium)
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = array;
        unsigned index = BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)array))[index] = *value;
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
