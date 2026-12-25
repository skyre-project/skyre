// name: BSTArrayBase::ReserveCapacity  // src: GUESS (confidence: low) (builds heap allocator functor over array, forwards capacity and 0x18 element size to ReserveSlot)
// Builds a heap allocator functor over the array at a1 and calls sub_140ce0a20(a1+0x10, functor, a1->cap, 0x18).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct FunctorObj {
    void* vt;
    void* owner;
    void* pad;
    ~FunctorObj() {}
};
}

extern "C" unsigned sub_140860df0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        FunctorObj allocFunctor = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)array, 0};  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 0x18);
    } catch (...) {
        throw;
    }
}
