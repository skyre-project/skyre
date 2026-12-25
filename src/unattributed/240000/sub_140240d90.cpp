// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds an allocator functor for the array and forwards array+0x10 and capacity to ReserveSlot)
// sub_140240d90: builds a stack BSTArray allocator functor and calls sub_140ce0a20(a1+0x10, &functor, a1->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void** vt;
    char* self;
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140240d90(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        // the functor keeps a pointer back to the array it allocates for
        allocator.self = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
