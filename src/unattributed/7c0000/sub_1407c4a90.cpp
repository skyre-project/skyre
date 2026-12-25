// name: clib::BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over arr, forwards arr+0x10 and capacity to ReserveSlot)
// Thunk: builds BSTArrayAllocatorFunctor on stack and calls sub_140ce0a20 with a1+0x10, a1->+8, 8.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void** vt;
    void* self;
};
}

extern "C" unsigned sub_1407c4a90(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.self = arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &allocator,
                                             arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
