// name: BSTArray::GrowElements0x20  // src: GUESS (confidence: medium) (forwards array capacity and 0x20 element size to BSTArrayBase::ReserveSlot with an allocator functor)
// sub_1404ec670: cloned from sub_1406440a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1404ec670: build BSTArrayAllocatorFunctor on stack and forward to sub_140ce0a20(a1+0x10, &f, a1->cap, 0x20)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct Fn {
    void* vt;
    char* self;
    ~Fn() {}
};
}

// Allocator functor lives on the stack for the duration of the call.
extern "C" unsigned sub_1404ec670(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        Fn f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 0x20);
    } catch (...) {
        throw;
    }
}
