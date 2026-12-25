// name: BSTArray_Insert  // src: GUESS (confidence: medium) (thunk forwards array count/data/capacity with index and 0x18 elem size to a generic grow/insert help)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}

// BSTArray append/insert thunk: forwards to sub_140ce0ab0 with heap allocator functor (elem size 0x18)
extern "C" bool sub_140861570(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    AllocFunctor f;  // src: GUESS (low)
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.owner = (char*)array;
    try {
        // array layout: data at +0, capacity at +8, count at +0x10
        return BSTArrayBase_InsertUninitialized(&array->size, &f, array->data, array->capacity, index, 0x18);
    } catch (...) {
        throw;
    }
}
