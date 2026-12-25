// name: BSTArray_ReserveCapacity  // src: GUESS (confidence: medium) (builds a stack allocator functor over the array and forwards to ReserveSlot with fixed element size )
// sub_140822c60: cloned from sub_14018fdb0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140822c60: builds a stack BSTArrayAllocatorFunctor {vtbl, this} and calls sub_140ce0a20(this+0x10, &f, this->+8, 12).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct FunctorFrame {
    void* vt;
    char* self;
};
}

extern "C" unsigned sub_140822c60(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        FunctorFrame functor;  // src: GUESS (medium) stack allocator functor
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = (char*)array;
        // 0xC is the fixed element size passed to ReserveSlot
        return BSTArrayBase_AddUninitialized(&array->size, &functor,
                                             array->capacity, 0xC);
    } catch (...) {
        throw;
    }
}
