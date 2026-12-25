// name: BSTArray::ReserveCapacity  // src: GUESS (confidence: low) (builds allocator functor on array, forwards array+0x10 and capacity to BSTArrayBase::ReserveSlot)
// sub_1404c0640: builds a stack BSTArrayAllocatorFunctor and calls sub_140ce0a20(a1+0x10, functor, *(u32*)(a1+8), 0x10)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arrayData /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct FunctorScope {
    void** vt;
    char* self;
    char pad[0x10];
    ~FunctorScope() {}
};
}

extern "C" unsigned sub_1404c0640(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    FunctorScope functor;  // src: GUESS (high) (passed as the allocator functor)
    functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.self = (char*)array;
    return BSTArrayBase_AddUninitialized(&array->size, &functor,
                                         array->capacity, 0x10);
}
