// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot, passes arr+0x10 size and capacity with a stack allocator functor bu)
// sub_141226e40: wraps sub_140ce0a20 with a stack BSTArrayAllocatorFunctor built from this.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFrame {
    void** vt;
    char* self;
};
}

extern "C" unsigned sub_141226e40(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    AllocFrame f;  // src: GUESS (medium) stack allocator functor
    f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = (char*)arr;
    try {
        return BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8u);
    } catch (...) {
        throw;
    }
}
