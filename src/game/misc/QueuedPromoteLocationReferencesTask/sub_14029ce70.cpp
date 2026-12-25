// name: QueuedPromoteLocationReferencesTask::GrowArray  // src: GUESS (confidence: medium) (builds an allocator functor and forwards to BSTArrayBase::ReserveSlot with element size 0x18 on the )
// sub_14029ce70: builds a {vtable, this} allocator functor on the stack and forwards to sub_140ce0a20(this+0x10, &functor, this->cap, 0x18) under an EH frame.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_14029ce70(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 0x18);
    } catch (...) {
        throw;
    }
}
