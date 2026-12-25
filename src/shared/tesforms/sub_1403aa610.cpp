// name: BSTArray_PushBack8  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores the 8-byte value at data[index], returns index)
// BSTArray-style append: reserve slot via sub_140ce0a20, store *value at data[index]; returns index (or -1).
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_1403aa610(clib::BSTArray<void>* array /* src: GUESS (high) */, u64* value /* src: GUESS (high) */) {
    try {
        AllocFunctorLocal alloc;  // src: GUESS (medium) allocator functor passed to sub_140ce0a20
        alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        alloc.self = array;
        unsigned index = BSTArrayBase_AddUninitialized(&array->size, &alloc, array->capacity, 8);  // src: GUESS (medium) slot index, -1 on failure
        if (index != 0xFFFFFFFFu)
            *(unsigned long long*)(*(char**)array + 8ull * index) = *value;
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
