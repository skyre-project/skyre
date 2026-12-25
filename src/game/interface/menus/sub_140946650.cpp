// name: BSTArray_EnsureCapacity  // src: GUESS (confidence: low) (builds heap-allocator functor, calls ReserveSlot on array at +0x10 with capacity)
// sub_140946650: builds a BSTArrayHeapAllocator functor on stack and calls sub_140ce0a20 on a1's array (+0x10, cap +0x8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void** vt;
    char* owner;
};
}

extern "C" unsigned long long sub_140946650(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
