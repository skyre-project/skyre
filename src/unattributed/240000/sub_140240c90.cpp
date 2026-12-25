// name: BSTArray_Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot on a1+0x10 with the array's capacity and element size 8)
// sub_140240c90: builds a BSTArrayAllocatorFunctor on stack and calls sub_140ce0a20(a1+0x10, &f, a1->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" __int64 sub_140240c90(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    struct Functor {
        void** vt;
        char* owner;
    };
    try {
        Functor f;  // src: GUESS (low)
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)array;
        // Reserve against the array's own capacity; element size is fixed at 8.
        return BSTArrayBase_AddUninitialized(&array->size, &f,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
