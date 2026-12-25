// name: BSTArrayBase::GrowHeap  // src: GUESS (confidence: medium) (builds stack allocator functor over the array, then forwards to ReserveSlot with heap arg 8)
// Builds a stack BSTArrayAllocatorFunctor and forwards to sub_140ce0a20 (array grow with heap allocator, arg 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFn {
    void* vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" unsigned sub_140ed1100(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFn functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.arr = arr;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized((char*)arr + 0x10, &functor,
                                             arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
