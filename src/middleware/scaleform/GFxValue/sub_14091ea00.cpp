// name: BSTArray::AddUninitialized_14091ea00  // src: GUESS (confidence: medium) (makes the array's allocator functor and calls BSTArrayBase::AddUninitialized with the element size)
// sub_14091ea00: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20 on the array at a1+0x10 with cap=a1->+8, arg 8.
#include "global_names.h"  // global names

namespace {
// Struct_14091ea00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091ea00_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14091ea00_a1) == 0x18, "Struct_14091ea00_a1 layout");
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void** vt;
    char* owner;
};
}

extern "C" unsigned sub_14091ea00(Struct_14091ea00_a1* holder /* src: GUESS (high) */) {
    try {
        AllocFunctor f;
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)holder;
        return BSTArrayBase_AddUninitialized((unsigned*)&holder->unk10, (IAllocatorFunctor*)&f, holder->unk08, 8);
    } catch (...) {
        throw;
    }
}
