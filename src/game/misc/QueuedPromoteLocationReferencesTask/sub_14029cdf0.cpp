// name: QueuedPromoteLocationReferencesTask::ReserveRefArray  // src: GUESS (confidence: low) (builds allocator functor, calls ReserveSlot on array with element size 8)
// sub_14029cdf0: build BSTArrayAllocatorFunctor on stack and call sub_140ce0a20(a1+0x10, &f, a1->cap, 8)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void** vt;
    void* owner;
};
}

extern "C" unsigned sub_14029cdf0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocator;  // src: GUESS (medium) stack allocator functor
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = arr;
        // size field lives at +0x10 of the array; capacity is passed as the cap argument
        return BSTArrayBase_AddUninitialized((char*)arr + 0x10, &allocator,
                                             arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
