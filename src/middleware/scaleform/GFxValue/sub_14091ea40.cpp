// name: BSTArray::AddUninitialized_14091ea40  // src: GUESS (confidence: medium) (makes the array's allocator functor and calls BSTArrayBase::AddUninitialized with the element size)
// sub_14091ea40: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20 with this+0x18 / [this+0x10] / 8.
#include "global_names.h"  // global names

namespace {
// Struct_14091ea40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091ea40_a1 {
    unsigned char _pad_0[0x10];
    unsigned int capacity;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14091ea40_a1) == 0x20, "Struct_14091ea40_a1 layout");
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct AllocFunctor {
    void* vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" unsigned sub_14091ea40(Struct_14091ea40_a1* holder /* src: GUESS (high) */) {
    try {
        AllocFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.arr = holder;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized((unsigned*)&holder->count, (IAllocatorFunctor*)&f, holder->capacity, 8);
    } catch (...) {
        throw;
    }
}
