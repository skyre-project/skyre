// name: BSTArray::AddUninitialized_14129e880  // src: GUESS (confidence: high) (makes room for one 8-byte element and returns its index)
// sub_14129e880: forwards this->array to sub_140ce0a20 with a heap-allocator functor (cap=this->+8, arg=8).
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14129e880_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129e880_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char size[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14129e880_a1) == 0x18, "Struct_14129e880_a1 layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_14129e880(Struct_14129e880_a1* self /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)self;
        return BSTArrayBase_AddUninitialized((unsigned*)&self->size, (IAllocatorFunctor*)&f, self->capacity, 8u);
    } catch (...) {
        throw;
    }
}
