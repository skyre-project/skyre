// name: BSTArray_ReserveWithAllocator  // src: GUESS (confidence: low) (builds allocator functor on stack and forwards array+0x10, capacity, elem size 8 to ReserveSlot)
// sub_1403ae270: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20(a1+0x10, &f, a1->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct Functor {
    void** vt;
    char* self;
};
}

extern "C" unsigned sub_1403ae270(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    Functor allocator;  // src: GUESS (medium)
    allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.self = (char*)array;
    try {
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
