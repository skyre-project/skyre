// name: BSTArray::Grow  // src: GUESS (confidence: medium) (builds heap-allocator functor on arr, forwards arr+0x10 and capacity to ReserveSlot)
// sub_1403cc180: array-growth thunk; builds BSTArrayHeapAllocator functor and forwards to sub_140ce0a20(a1+0x10, &f, a1->cap, 8)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct Fn {
    void** vt;
    void* obj;
};
}

extern "C" unsigned sub_1403cc180(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        Fn allocFn;  // src: GUESS (medium)
        allocFn.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFn.obj = arr;
        // Growth call takes the array's size field (+0x10) and the allocator functor.
        return BSTArrayBase_AddUninitialized((char*)arr + 0x10, &allocFn,
                                             arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
