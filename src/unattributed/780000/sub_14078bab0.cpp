// name: BSTArray_PushUnsigned  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores *value into data[index], returning the index)
// Scrap-array insert: allocate slot via sub_140ce0a20 with a stack BSTArrayAllocatorFunctor, store *a2 at data[idx].
#include "types/_nested.h"
#include "global_names.h"  // global names
namespace {
struct Functor {
    void* vt;  // src: GUESS (medium) allocator vtable, set from DAT_1417efb40
    void* owner;  // src: GUESS (medium) array object the allocator belongs to
};
struct Guard {
    void* state;  // src: GUESS (low) allocator state slot, never written here
    Functor f;  // src: GUESS (medium) allocator functor passed by address
    __forceinline ~Guard() {}
};
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

extern "C" unsigned sub_14078bab0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */) {
    Guard guard;  // src: GUESS (medium) stack allocator functor
    guard.f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    guard.f.owner = self;
    unsigned slotIndex = BSTArrayBase_AddUninitialized(&self->size, &guard.f, self->capacity, 4);  // src: GUESS (medium) slot index returned by allocator
    if (slotIndex != 0xFFFFFFFFu)
        ((unsigned*)self->data)[slotIndex] = *value;
    return slotIndex;  // src: GUESS (low) returned to caller, -1 on failure
}
