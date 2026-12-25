// name: BSTArray::GrowStorage  // src: GUESS (confidence: medium) (builds a stack allocator functor over the array and forwards capacity and size slot to ReserveSlot)
// Calls sub_140ce0a20 on a stack BSTArrayAllocatorFunctor built from a1 (cap = a1+8, data = a1+0x10).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct FunctorObj {
    void** vt;
    void* owner;
};
}

extern "C" unsigned sub_1402f9b70(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        FunctorObj functor;  // src: GUESS (medium)
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
