// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves slot via ReserveSlot, stores 8-byte value at data[index], returns index)
// sub_140285980: BSTArray push-slot helper; allocates index via sub_140ce0a20 and stores *a2 at data[idx].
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
    void* a;
};
}

extern "C" unsigned sub_140285980(clib::BSTArray<void>* arr /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    try {
        AllocFunctor alloc;  // src: GUESS (medium)
        alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        alloc.a = arr;
        unsigned index = BSTArrayBase_AddUninitialized(&arr->size, &alloc, arr->capacity, 8);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu)
            *(unsigned long long*)(*(char**)arr + 8ULL * (unsigned long long)index) = *value;
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
