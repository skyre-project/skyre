// name: BSTArrayBase::ReserveSlot_0x48Thunk  // src: GUESS (confidence: low) (wraps sub_140ce0a20 with array+0x10 size, capacity, and fixed element size 0x48)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorRef {
    void** vt;
    void* self;
};
}

// Forwards a BSTArray allocator functor (vtable + owner) to sub_140ce0a20 with cap=array[8], size=0x48.
extern "C" unsigned sub_14062e550(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorRef allocRef;  // src: GUESS (medium)
        allocRef.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocRef.self = array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocRef, array->capacity, 0x48);
    } catch (...) {
        throw;
    }
}
