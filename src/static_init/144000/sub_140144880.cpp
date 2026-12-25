// name: BSTArray_Reserve  // src: GUESS (confidence: medium) (builds a heap-allocator functor, forwards a1+8 capacity to BSTArrayBase::ReserveSlot with size point)
// sub_140144880: builds a BSTArrayHeapAllocator functor on the stack and calls sub_140ce0a20(&a1->arr, functor, a1->cap, 16).
#include "global_names.h"  // global names

namespace {
// Struct_140144880_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140144880_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140144880_a1) == 0x18, "Struct_140144880_a1 layout");
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_140144880(Struct_140144880_a1* a1) {
    struct Functor { void* vt; void* arr; };
    try {
        Functor f;
        f.vt = (void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = (void*)a1;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized((unsigned*)&a1->unk10, (IAllocatorFunctor*)&f,
                             a1->unk08, 0x10);
    } catch (...) {
        throw;
    }
}
