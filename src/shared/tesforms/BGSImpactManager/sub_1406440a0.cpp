// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over array, forwards array capacity and size slot to ReserveSlot)
// sub_1406440a0: build BSTArrayAllocatorFunctor on stack and forward to sub_140ce0a20(a1+0x10, &f, a1->cap, 0x20)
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

extern "C" unsigned sub_1406440a0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        // allocator functor lives on the stack; its size field sits at +0x10 of the array
        Fn f;  // src: GUESS (low)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 0x20);
    } catch (...) {
        throw;
    }
}
