// name: BSTArrayBase::ReallocateToCapacity  // src: GUESS (confidence: low) (wraps ReserveSlot, passing the array's own capacity at +8 and element size 8)
// Calls sub_140ce0a20 with a[+0x10], a stack BSTArray allocator functor {vtbl, a1}, a[+8] as capacity, and arg 8.
#include "types/_nested.h"
#include <string.h>
#include <stdint.h>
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

extern "C" unsigned sub_140384e30(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctor alloc;  // src: GUESS (medium) stack allocator functor for the array
    alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    alloc.owner = (char*)array;
    try {
        return BSTArrayBase_AddUninitialized(&array->size, &alloc, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
