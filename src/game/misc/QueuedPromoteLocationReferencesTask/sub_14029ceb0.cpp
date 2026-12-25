// name: QueuedPromoteLocationReferencesTask::ReserveArraySlot  // src: GUESS (confidence: low) (thunk builds allocator functor, calls ReserveSlot on arr+0x10 with 0x18 element size)
// Thunk: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20(this+0x10, &f, this->cap, 0x18).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct AllocFunctor {
    void** vt;
    void* obj;
};
}

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_14029ceb0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.obj = arr;
        return BSTArrayBase_AddUninitialized((char*)arr + 0x10, &f,
                                             arr->capacity, 0x18);
    } catch (...) {
        throw;
    }
}
