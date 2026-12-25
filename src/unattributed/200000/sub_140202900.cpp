// name: BSTArrayBase::Reallocate  // src: GUESS (confidence: low) (forwards array storage and capacity to ReserveSlot with a heap allocator functor)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}

// Forwards the array (cap at +8, storage at +0x10) to sub_140ce0a20 with a stack BSTArrayHeapAllocator functor.
extern "C" unsigned sub_140202900(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        AllocFunctor f;  // src: GUESS (medium)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
