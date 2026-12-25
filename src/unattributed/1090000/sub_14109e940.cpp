// name: BSTArray_ReserveSlots  // src: GUESS (confidence: medium) (builds allocator functor on stack, forwards array+0x10 and capacity to BSTArrayBase::ReserveSlot)
// Thunk: builds BSTArrayAllocatorFunctor on stack and calls sub_140ce0a20(&this->+0x10, &functor, this->+0x8, 4).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct FunctorSlot {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_14109e940(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    FunctorSlot functor;  // src: GUESS (medium)
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.owner = (char*)array;
    try {
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 4u);
    } catch (...) {
        throw;
    }
}
