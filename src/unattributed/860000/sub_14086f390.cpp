// name: BSTArray::Grow  // src: GUESS (confidence: medium) (builds a stack allocator functor for the array, then calls the ReserveSlot callee with the size fiel)
// sub_14086f390: builds a stack BSTArray allocator functor {vtbl, owner} and calls sub_140ce0a20(&a1->+0x10, &functor, a1->+8, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (medium) allocator vtable pointer
    void* owner;  // src: GUESS (medium) array that owns the functor
};
}

extern "C" unsigned sub_14086f390(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (low) stack allocator functor passed by address
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = arr;
        return BSTArrayBase_AddUninitialized((char*)arr + 0x10, &f,
                                             arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
