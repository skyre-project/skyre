// name: clib::BSTArray<void>::Reserve  // src: GUESS (confidence: medium) (builds a stack allocator functor over the array, then calls ReserveSlot with capacity and elemsize 8)
// BSTArray functor-init thunk: builds a stack BSTArrayAllocatorFunctor and calls sub_140ce0a20 with cap and elemsize 8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_1410516a0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (high)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8u);
    } catch (...) {
        throw;
    }
}
