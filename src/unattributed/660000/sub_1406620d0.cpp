// name: BSTArray::Append  // src: GUESS (confidence: medium) (reserves slot via BSTArrayBase::ReserveSlot, stores value at returned index, returns index or -1)
// BSTArray-style append: reserve a slot via sub_140ce0a20 and store *a2 into data[idx]; returns idx or -1.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1406620d0_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406620d0_value {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1406620d0_value) == 0x8, "Struct_1406620d0_value layout");
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorGuard {
    void* vt;
    void* arr;
};
}

extern "C" unsigned sub_1406620d0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, Struct_1406620d0_value* value /* src: GUESS (medium) */) {
    unsigned idx;  // src: GUESS (medium)
    try {
        AllocFunctorGuard f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = arr;
        idx = BSTArrayBase_AddUninitialized(&arr->size, &f,  // src: GUESS (low)
                                            arr->capacity, 8);
    } catch (...) {
        throw;
    }
    if (idx != 0xFFFFFFFFu) {
        ((void**)*(void***)&arr->data)[idx] = value->unk00;
    }
    return idx;  // src: GUESS (low)
}
