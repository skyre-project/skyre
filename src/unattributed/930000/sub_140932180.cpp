// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor, forwards array this+0x10 and capacity to ReserveSlot)
// sub_140932180: cloned from sub_1406440a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140932180: build BSTArrayAllocatorFunctor on stack and forward to sub_140ce0a20(a1+0x10, &f, a1->cap, 0x20)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct Fn {
    void* vt;  // src: GUESS (medium)
    char* self;  // src: GUESS (medium)
    ~Fn() {}
};
}

extern "C" unsigned sub_140932180(clib::BSTArray<void>* items /* src: GUESS (high) */) {
    try {
        Fn f;  // src: GUESS (medium)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)items;
        return BSTArrayBase_AddUninitialized(&items->size, &f, items->capacity, 0x20);
    } catch (...) {
        throw;
    }
}
