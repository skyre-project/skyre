// name: BSTArray::AddUninitialized_1412b7730  // src: GUESS (confidence: high) (makes room for one 8-byte element and returns its index)
// sub_1412b7730: builds a BSTArrayAllocatorFunctor on the stack and forwards a1's array fields to sub_140ce0a20.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412b7730_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b7730_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char size[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b7730_a1) == 0x18, "Struct_1412b7730_a1 layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

extern "C" unsigned sub_1412b7730(Struct_1412b7730_a1* owner /* src: GUESS (medium) */) {
    try {
        void* f[2];
        f[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f[1] = owner;
        return BSTArrayBase_AddUninitialized((unsigned*)&owner->size, (IAllocatorFunctor*)f, owner->capacity, 8u);
    } catch (...) {
        throw;
    }
}
