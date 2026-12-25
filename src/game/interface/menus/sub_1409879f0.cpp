// name: BSTArray_UInt_SetAt  // src: GUESS (confidence: medium) (grows the array via sub_140ce0ab0, then stores *value at data[index] on success)
// BSTArray<unsigned> set-at-index helper: grow via sub_140ce0ab0 then store *a3 at data[a2] on success.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
struct Fn {
    void* vt;
    void* a;
    void* p2;
    void* p3;
};
}

extern "C" char DAT_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

extern "C" bool sub_1409879f0(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */) {
    unsigned long long index64 = index;  // src: GUESS (medium)
    Fn f;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.a = array;
    bool ok;  // src: GUESS (high)
    try {
        // array header: +0x10 is the count, +0x8 is the capacity, *array is the data pointer
        ok = BSTArrayBase_InsertUninitialized(&array->size, &f, array->data, array->capacity, index, 4);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    if (ok)
        ((unsigned*)array->data)[index64] = *value;
    return ok;  // src: GUESS (low)
}
