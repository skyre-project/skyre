// name: clib::BSTArray<void>::Reserve  // src: GUESS (confidence: low) (thin wrapper passing arr+0x10 size, capacity, and heap allocator functor to ReserveSlot)
// BSTArray helper: calls sub_140ce0a20 with a heap-allocator functor {vtbl, owner} sized from this->+8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
    __forceinline AllocFunctor(char* ownerObj /* src: GUESS (medium) */) {
        vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        owner = ownerObj;
    }
};
}

extern "C" unsigned sub_140662620(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator((char*)arr);  // src: GUESS (high)
        return BSTArrayBase_AddUninitialized(&arr->size, &allocator, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
