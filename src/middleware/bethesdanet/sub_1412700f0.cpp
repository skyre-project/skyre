// name: BSTArray::AddUninitialized<0x20>_1412700f0  // src: GUESS (confidence: high) (BSTArray-style alloc-functor setup, forwards to BSTArrayBase::AddUninitialized(&a1->data, &functor, a1->cap, 0x20))
// sub_1412700f0: BSTArray-style alloc-functor setup, forwards to sub_140ce0a20(&a1->data, &functor, a1->cap, 0x20)
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412700f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412700f0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char size[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412700f0_a1) == 0x18, "Struct_1412700f0_a1 layout");
}

extern "C" char DAT_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_1412700f0(Struct_1412700f0_a1* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = self;
        return BSTArrayBase_AddUninitialized((unsigned*)&self->size, &f, self->capacity, 0x20u);
    } catch (...) {
        throw;
    }
}
