// name: BSTArray::AddUninitialized<8>_140577e80  // src: GUESS (confidence: high) (stack BSTArrayAllocatorFunctor {vtbl, a1}; return BSTArrayBase::AddUninitialized(a1+0x10, &f, a1->cap, 8) under an EH state frame)
// sub_140577e80: stack BSTArrayAllocatorFunctor {vtbl, a1}; return sub_140ce0a20(a1+0x10, &f, a1->cap, 8) under an EH state frame
#include "global_names.h"  // global names

namespace {
// Struct_140577e80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140577e80_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140577e80_a1) == 0x18, "Struct_140577e80_a1 layout");
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_140577e80(Struct_140577e80_a1* arrayOwner /* src: GUESS (low) */) {
    struct Fn {
        void* vt;
        void* owner;
    };
    try {
        Fn f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = arrayOwner;
        return BSTArrayBase_AddUninitialized((unsigned*)&arrayOwner->count, (IAllocatorFunctor*)&f, arrayOwner->capacity, 8);
    } catch (...) {
        throw;
    }
}
