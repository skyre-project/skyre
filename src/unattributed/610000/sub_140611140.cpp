// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on stack, forwards current capacity to BSTArrayBase::ReserveSlot)
// sub_140611140: builds BSTArrayAllocatorFunctor on stack {vftbl, obj} and calls sub_140ce0a20(&items->arr, &functor, items->cap, 0x40)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_140611140(clib::BSTArray<void>* items /* src: GUESS (high) */) {
    struct Fn {
        void** vt;
        clib::BSTArray<void>* array;  // src: GUESS (medium)
    } functor;  // src: GUESS (medium)
    try {
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.array = items;
        return BSTArrayBase_AddUninitialized(&items->size, &functor,
                                             items->capacity, 0x40);
    } catch (...) {
        throw;
    }
}
