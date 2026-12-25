// name: BSTArray::ReserveCurrentCapacity  // src: GUESS (confidence: low) (builds allocator functor on array, passes its own capacity and 8-byte element size to ReserveSlot)
// sub_1401f8030: builds a stack allocator functor {vftable, owner=a1} and calls sub_140ce0a20(a1+0x10, &f, *(u32*)(a1+8), 8).
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>

extern "C" char vtbl_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> pair {vtbl, array}; no C++ vptr.
struct AllocFunctor {
    void* vtbl;
    char* arr;
};
}

extern "C" unsigned sub_1401f8030(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
    AllocFunctor fn = {vtbl_1417e16e8, ((char*)array)};  // src: GUESS (low)
    return BSTArrayBase_AddUninitialized(&array->size, &fn, array->capacity, 8);
}
