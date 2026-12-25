// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on stack, forwards arr+0x10 and capacity to ReserveSlot with elem size 0x18)
// Builds a BSTArray heap-allocator functor (vtable + owner) on the stack and forwards to sub_140ce0a20 (array grow, elem size 0x18).
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_140fe43e0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (medium) allocator functor passed to the grow call
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 0x18u);
    } catch (...) {
        throw;
    }
}
