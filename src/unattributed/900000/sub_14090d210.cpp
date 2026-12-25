// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a stack allocator functor, passes array+0x10 and capacity to BSTArrayBase::ReserveSlot)
// Stack-allocates a BSTArray allocator functor and forwards to sub_140ce0a20 with this+0x10 as the array slot.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFn {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_14090d210(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFn f;  // src: GUESS (low)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = array;
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 0x100);
    } catch (...) {
        throw;
    }
}
