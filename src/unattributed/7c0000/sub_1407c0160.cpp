// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (wraps named callee ReserveSlot, passing arr->capacity and an allocator functor from arr)
// BSTArray helper: forwards array at arr+0x10 with capacity arr->capacity through the heap-allocator functor.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct BSTArrayFunctorObj {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_1407c0160(clib::BSTArray<void>* arr /* src: GUESS (high) */) {
    try {
        BSTArrayFunctorObj functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
