// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on stack, forwards this+0x10 size slot and capacity to ReserveSlot)
// sub_1405eb110: builds BSTArrayAllocatorFunctor {vtbl, this} on stack and forwards to sub_140ce0a20(this+0x10, &f, this->+8, 8)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    char* self;
};
}

extern "C" __int64 sub_1405eb110(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctorLocal functor;  // src: GUESS (medium) allocator functor on the stack
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.self = (char*)array;
    try {
        return BSTArrayBase_AddUninitialized(&array->size, &functor,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
