// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a heap allocator functor on the stack, then calls BSTArrayBase::ReserveSlot with the array's )
// sub_1404b89c0: build a BSTArrayHeapAllocator functor (vt + a1 ctx) on stack and call sub_140ce0a20(a1+0x10, &f, a1->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* ctx;
};
}

extern "C" unsigned sub_1404b89c0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        // Allocator functor lives on the stack; ctx points back at the array.
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.ctx = arr;
        return BSTArrayBase_AddUninitialized((char*)arr + 0x10, &allocator,
                                             arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
