// name: BSTArray_ReserveSlotWrapper  // src: GUESS (confidence: low) (builds allocator functor from array, forwards size slot +0x10, capacity and element size 0x18 to Res)
// sub_140beb4a0: build BSTArray allocator functor {vtbl, a1} and forward to sub_140ce0a20(a1+0x10, &f, a1->cap, 0x18).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void** vt;
    char* owner;
};
}

extern "C" unsigned sub_140beb4a0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = (char*)arr;
        // Forward the array's size slot (+0x10) and capacity to the allocator.
        return BSTArrayBase_AddUninitialized(&arr->size, &allocFunctor, arr->capacity, 0x18);
    } catch (...) {
        throw;
    }
}
