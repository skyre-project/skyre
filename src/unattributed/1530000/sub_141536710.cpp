// name: BSTArray_ReserveWithAllocator  // src: GUESS (confidence: low) (builds a stack allocator functor, forwards array's capacity and fixed 0x20 element size to ReserveSl)
// sub_141536710: cloned from sub_1406440a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_141536710: build BSTArrayAllocatorFunctor on stack and forward to sub_140ce0a20(a1+0x10, &f, a1->cap, 0x20)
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

extern "C" unsigned sub_141536710(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        Fn f;  // src: GUESS (low) (stack allocator functor, only its shape is known)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 0x20);
    } catch (...) {
        throw;
    }
}
