// name: BSTArrayBase::ReserveWrapper  // src: GUESS (confidence: low) (builds allocator functor over arr, calls ReserveSlot on arr+0x10 with capacity)
// sub_14053d2f0: builds a stack BSTArray allocator functor over `this` and calls sub_140ce0a20(this+0x10, &functor, this->+8, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};
}

extern "C" unsigned sub_14053d2f0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (low) allocator functor over arr
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
