// name: BSTArrayBase::ReserveHeapSlot  // src: GUESS (confidence: medium) (builds heap-allocator functor on stack, forwards array+0x10 and capacity to ReserveSlot)
// Builds a BSTArray heap-allocator functor {vt, array} on the stack and calls sub_140ce0a20(this+0x10, &f, this+8, 8) under an EH frame.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct Functor {
    void** vt;
    void* p;
};
}

extern "C" __int64 sub_1409508a0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        Functor allocFunctor;  // src: GUESS (medium) (heap allocator functor on stack)
        allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.p = array;
        return BSTArrayBase_AddUninitialized((char*)array + 0x10, &allocFunctor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
