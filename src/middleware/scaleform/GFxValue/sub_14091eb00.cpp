// name: BSTArray::AddUninitialized_14091eb00  // src: GUESS (confidence: medium) (makes the array's allocator functor and calls BSTArrayBase::AddUninitialized with the element size)
// sub_14091eb00: builds a BSTArrayAllocatorFunctor on the stack and forwards a1+0x10, a1->cap, 0x30 to sub_140ce0a20.
#include "global_names.h"  // global names

namespace {
// Struct_14091eb00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091eb00_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14091eb00_a1) == 0x14, "Struct_14091eb00_a1 layout");
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    AllocFunctor(void* o) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_14091eb00(Struct_14091eb00_a1* holder /* src: GUESS (high) */) {
    try {
        AllocFunctor f((void*)holder);
        return BSTArrayBase_AddUninitialized(&holder->count, (IAllocatorFunctor*)(&f), holder->capacity, 0x30);
    } catch (...) {
        throw;
    }
}
