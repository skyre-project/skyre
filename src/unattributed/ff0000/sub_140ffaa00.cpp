// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (wraps sub_140ce0a20 ReserveSlot on array +0x10 with capacity +8 and element size 8)
// sub_140ffaa00: forwards this->+0x10 array, capacity this->+8, with a local BSTArrayHeapAllocator functor (vtbl 0x1417e16e8) to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* owner;
};
}

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140ffaa00(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal functor;  // src: GUESS (medium) allocator functor passed by address
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = arr;
        // Reserve goes through the stack-local allocator so the slot helper can grow the buffer.
        return BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->capacity, 8u);
    } catch (...) {
        throw;
    }
}
