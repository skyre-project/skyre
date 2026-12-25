// name: BSTArray_GrowPointerArray  // src: GUESS (confidence: low) (builds stack allocator functor on array, forwards this+0x10, capacity, and element size 8 to BSTArra)
// sub_140535aa0: forwards this+0x10 / this+8 / 8 to sub_140ce0a20 with a stack BSTArray allocator functor.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_140535aa0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctorLocal allocFunctor;  // src: GUESS (medium)
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.owner = (char*)array;
    try {
        return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
