// name: BSTArray_GrowCapacityStride0xA8  // src: GUESS (confidence: low) (builds allocator functor owned by array, forwards array size/capacity and 0xA8 element size to Reser)
// sub_140822ca0: builds a stack BSTArrayAllocatorFunctor{vptr, owner=a1} and calls sub_140ce0a20(&a1->+0x10, functor, a1->+0x8, 0xA8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    AllocFunctor(void* o) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" __int64 sub_140822ca0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        // Stack allocator functor whose owner is the array being grown.
        AllocFunctor allocator((void*)array);  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized((char*)array + 0x10, &allocator,
                                             array->capacity, 0xA8);
    } catch (...) {
        throw;
    }
}
