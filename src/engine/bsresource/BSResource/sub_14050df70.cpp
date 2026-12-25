// name: BSTArrayBase::ReserveWithFunctor  // src: GUESS (confidence: medium) (builds a stack allocator functor from the array and forwards to ReserveSlot with capacity)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

// BSTArrayAllocatorFunctor thunk: forwards this->+0x10 / this->+8 with a stack functor to sub_140ce0a20.
extern "C" unsigned sub_14050df70(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    struct Fn {
        void* vt;
        char* self;
    } functor;  // src: GUESS (medium) stack allocator functor
    try {
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 0x28);
    } catch (...) {
        throw;
    }
}
