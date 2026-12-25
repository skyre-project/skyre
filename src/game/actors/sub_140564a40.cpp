// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds stack allocator functor on array, forwards array capacity and element size 8 to ReserveSlot)
// Builds a stack BSTArrayAllocatorFunctor on the owner and forwards to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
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

extern "C" unsigned sub_140564a40(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (low)
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
