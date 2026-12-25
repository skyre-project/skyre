// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds heap allocator functor over array, forwards size field +0x10 and capacity to ReserveSlot)
// Allocator-functor thunk: forwards a1's array (+0x10, cap at +0x8) to sub_140ce0a20 with heap functor.
#include "types/_nested.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct AllocFunctorSlot {
    void** vt;
    void* owner;
};
}

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140735ba0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctorSlot functor;  // src: GUESS (medium)
    try {
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = array;
        return BSTArrayBase_AddUninitialized((char*)array + 0x10, &functor,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
