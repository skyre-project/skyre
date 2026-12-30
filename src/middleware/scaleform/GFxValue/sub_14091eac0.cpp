// name: BSTArray::AddUninitialized_14091eac0  // src: GUESS (confidence: medium) (makes the array's allocator functor and calls BSTArrayBase::AddUninitialized with the element size)
// sub_14091eac0: forwards (a1+0x10, &BSTArrayAllocatorFunctor, a1->cap, 0xC) to sub_140ce0a20.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14091eac0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091eac0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14091eac0_a1) == 0x18, "Struct_14091eac0_a1 layout");
}

struct IAllocatorFunctor;

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" unsigned sub_14091eac0(Struct_14091eac0_a1* holder /* src: GUESS (high) */) {
    try {
        AllocFunctorLocal f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = holder;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized((unsigned*)&holder->count, (IAllocatorFunctor*)&f, holder->capacity, 0xC);
    } catch (...) {
        throw;
    }
}
