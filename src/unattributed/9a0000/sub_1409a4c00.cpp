// name: BSTArrayBase::ReserveSlot  // src: GUESS (confidence: medium) (wraps callee ReserveSlot, passes array size at +0x10 and capacity, heap allocator functor)
// sub_1409a4c00: forwards a1's array (a1+0x10, cap at a1+8) to sub_140ce0a20 with a BSTArrayHeapAllocator functor.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct HeapFunctor {
    void* vt;
    void* self;
    ~HeapFunctor() {}
};
}

// the array object is the one the allocator functor points back to
extern "C" unsigned sub_1409a4c00(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        HeapFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
