// name: BSTArrayBase::Grow  // src: GUESS (confidence: low) (builds an allocator functor over the array and forwards to ReserveSlot with capacity and element siz)
// sub_1414c96a0: builds a stack BSTArrayAllocatorFunctor over a1 and forwards to sub_140ce0a20(&a1->+0x10, functor, a1->+8, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    char pad[8];
    AllocFunctor(void* o) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1414c96a0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctor f((char*)array);
    try {
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
