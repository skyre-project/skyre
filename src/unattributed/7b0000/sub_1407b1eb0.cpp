// name: BSTArray::AllocateSlot  // src: GUESS (confidence: medium) (builds allocator functor over array, forwards array capacity and element size 8 to BSTArrayBase::Res)
// sub_1407b1eb0: builds a stack BSTArrayAllocatorFunctor{vtbl,owner} and calls sub_140ce0a20(a1+0x10, &functor, a1->cap, 8) under an EH state frame.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void** vt;
    char* owner;
};
}

extern "C" unsigned sub_1407b1eb0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (high) (stack allocator functor passed by address to the reserve call)
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
