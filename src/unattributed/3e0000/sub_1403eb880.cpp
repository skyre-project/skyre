// name: BSTArray_Push  // src: GUESS (confidence: medium) (reserves slot via ReserveSlot, stores 8-byte value at data[index], returns index or -1)
// sub_1403eb880: BSTArray slot allocate (via sub_140ce0a20) and store *a2 at data[index]; returns index or -1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    void* s2;
    void* s3;
};
}

extern "C" unsigned sub_1403eb880(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = array;
        // Allocate a slot; the callee returns the index, or -1 on failure.
        unsigned index = BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu) {
            char* data = (char*)array->data;  // src: GUESS (medium)
            *(unsigned long long*)(data + 8ull * index) = *value;
        }
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
