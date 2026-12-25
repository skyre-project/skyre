// name: BSTArray_ReserveWithDefaultAllocator  // src: GUESS (confidence: low) (builds a stack allocator functor and forwards array to ReserveSlot with constant 0x10)
// sub_14076a3c0: builds a BSTArrayAllocatorFunctor on the stack and forwards a1's array to sub_140ce0a20 (cap 0x10).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (low) (vtable slot written first)
    void* owner;  // src: GUESS (low) (array pointer stored as owner)
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_14076a3c0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (medium) (stack allocator functor passed to ReserveSlot)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
