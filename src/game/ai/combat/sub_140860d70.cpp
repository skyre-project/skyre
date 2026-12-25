// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on stack, forwards a1 capacity and item size 0x20 to ReserveSlot)
// sub_140860d70: cloned from sub_1406440a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140860d70: build BSTArrayAllocatorFunctor on stack and forward to sub_140ce0a20(a1+0x10, &f, a1->cap, 0x20)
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

extern "C" unsigned sub_140860d70(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        Fn f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 0x20);
    } catch (...) {
        throw;
    }
}
