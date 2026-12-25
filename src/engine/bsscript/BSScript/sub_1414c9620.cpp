// name: BSTArray::Reserve  // src: GUESS (confidence: low) (builds an allocator functor on array, forwards array capacity and size slot to ReserveSlot with elem)
// Builds a BSTArray allocator functor on the stack and forwards to sub_140ce0a20 (array grow/alloc helper).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void** vt;
    void* owner;
};
}

extern "C" unsigned sub_1414c9620(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctor functor;  // src: GUESS (medium) stack allocator functor
    try {
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
