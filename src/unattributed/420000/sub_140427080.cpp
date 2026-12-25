// name: BSTArray_InsertAt  // src: GUESS (confidence: low) (wraps a BSTArray at owner+0x10 with heap allocator functor, takes index, returns bool; growth implie)
// Wraps sub_140ce0ab0 with a stack BSTArrayAllocatorFunctor (owner = a1), array at a1+0x10, elem size 8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

extern "C" char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vtable
namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    // retail {lea 0x1417e16e8, a1}: the vtable was 0 and the virtual destructor put a compiler vptr in front
    explicit AllocFunctor(void* o) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" bool sub_140427080(clib::BSTArray<void>* owner /* src: GUESS (high) */, unsigned index /* src: GUESS (medium) */) {
    AllocFunctor f(((void*)owner));  // src: GUESS (low) (stack allocator functor passed to InsertSlot)
    return BSTArrayBase_InsertUninitialized(&owner->size, &f,
                                            owner->data, owner->capacity, index, 8);
}
