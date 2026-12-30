// name: BSTArray::AddUninitialized<0x18>  // src: GUESS (confidence: high) (builds a BSTArrayHeapAllocator functor on the stack and forwards to BSTArrayBase::AddUninitialized (cap = *(a1+8), arg = 0x18))
// sub_14129e8c0: builds a BSTArrayHeapAllocator functor on the stack and forwards to sub_140ce0a20 (cap = *(a1+8), arg = 0x18).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14129e8c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129e8c0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char size[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14129e8c0_a1) == 0x18, "Struct_14129e8c0_a1 layout");
}

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct Fn {
    void* vt;
    void* p;
};
}

extern "C" unsigned sub_14129e8c0(Struct_14129e8c0_a1* self /* src: GUESS (medium) */) {
    try {
        Fn f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.p = self;
        return BSTArrayBase_AddUninitialized((unsigned*)&self->size, (IAllocatorFunctor*)&f, self->capacity, 0x18u);
    } catch (...) {
        throw;
    }
}
