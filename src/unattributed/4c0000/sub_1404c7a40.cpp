// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds a stack allocator functor over the array and forwards to ReserveSlot with capacity)
// Builds a stack BSTArrayAllocatorFunctor and forwards to sub_140ce0a20 (array alloc/grow).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ArrFunctor {
    void* vt;
    void* owner;
};
}

extern "C" long long sub_1404c7a40(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        ArrFunctor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = array;
        // Size field sits at +0x10; capacity is passed as the grow argument.
        return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
