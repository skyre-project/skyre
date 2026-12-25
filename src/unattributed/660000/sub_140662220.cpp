// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (calls named ReserveSlot with capacity, stores the 8-byte value at the returned index, returns index)
// sub_140662220: BSTArray push helper; grows via BSTArrayHeapAllocator functor, stores *a2 at returned slot.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* arr;
};
}

extern "C" __int64 sub_140662220(clib::BSTArray<void>* array /* src: GUESS (high) BSTArray being pushed to */,
                                 u64* value /* src: GUESS (high) element copied into the slot */) {
    try {
        AllocFunctor f;  // src: GUESS (medium) stack allocator functor passed to ReserveSlot
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = (char*)array;
        unsigned index = BSTArrayBase_AddUninitialized(&array->size,  // src: GUESS (low)
                                                       &f,
                                                       array->capacity, 8);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu)  // src: GUESS (medium) 0xFFFFFFFF signals allocation failure
            ((unsigned long long*)(*(char**)array))[index] = *value;
        return index;
    } catch (...) {
        throw;
    }
}
