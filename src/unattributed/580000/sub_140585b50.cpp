// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor, forwards array capacity and element size 0x2a8 to ReserveSlot)
// sub_140585b50: builds a BSTArrayHeapAllocator functor on the stack and calls sub_140ce0a20(&array->data, &functor, array->cap, 0x2a8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct FunctorLocal {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_140585b50(clib::BSTArray<void>* array /* src: GUESS (medium) array whose storage is reserved */) {
    try {
        FunctorLocal functor;  // src: GUESS (medium) allocator functor passed to sub_140ce0a20
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor,
                                             array->capacity, 0x2a8);
    } catch (...) {
        throw;
    }
}
