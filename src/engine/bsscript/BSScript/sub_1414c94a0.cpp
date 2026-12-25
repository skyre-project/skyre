// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds heap allocator functor, forwards array+0x10 size, capacity, and element size 8 to ReserveSlot)
// Builds a BSTArrayHeapAllocator functor on the stack and forwards to sub_140ce0a20 with this->+0x10 array, cap=this->+8, arg 8.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};
}

extern "C" unsigned sub_1414c94a0(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8u);
    } catch (...) {
        throw;
    }
}
