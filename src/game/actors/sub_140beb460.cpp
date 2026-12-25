// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (forwards the array header and capacity to ReserveSlot with a heap allocator functor)
// Forwards the array header (+0x10 buffer, +0x8 capacity) to ReserveSlot with a BSTArrayHeapAllocator functor.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void** vt;
    char* owner;
};
}

extern "C" unsigned sub_140beb460(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium)
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
