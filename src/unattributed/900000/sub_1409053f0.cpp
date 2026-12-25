// name: BSTArray_SetAtGrow  // src: GUESS (confidence: medium) (stores value at data[index] after grow helper succeeds; array layout data/cap/count at +0/+8/+0x10)
// sub_1409053f0: BSTArray<T*> set-at-index via sub_140ce0ab0 (grow helper); stores *a3 at data[a2] on success
#include "types/_nested.h"
#include "skd_ints.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409053f0_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409053f0_value {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1409053f0_value) == 0x8, "Struct_1409053f0_value layout");
}

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;  // src: GUESS (medium) array being grown
};
}

// BSTArray layout: +0 data, +8 capacity, +0x10 count; elem size 8 (pointer array)
extern "C" bool sub_1409053f0(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, Struct_1409053f0_value* value /* src: GUESS (medium) */) {
    try {
        AllocFunctor alloc;  // src: GUESS (medium) allocator callback passed to the grow helper
        alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        alloc.owner = (char*)array;
        bool ok = BSTArrayBase_InsertUninitialized(&array->size, &alloc, array->data, array->capacity, index, 8);  // src: GUESS (high) success flag from grow helper
        if (ok) {
            u64 idx = index;
            ((void**)array->data)[idx] = value->unk00;
        }
        return ok;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
