// name: BSTArray::AddUninitialized_1412c2150  // src: GUESS (confidence: high) (makes room for one 8-byte element and returns its index)
// sub_1412c2150: cloned from sub_14011af00 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1412c2150: builds a stack BSTArrayAllocatorFunctor (vtbl DAT_1417e16e8, owner=this) and calls sub_140ce0a20(this+0x10, &f, this->+8, 8).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412c2150_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c2150_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int size;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c2150_a1) == 0x14, "Struct_1412c2150_a1 layout");
}

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    char pad[8];
    AllocFunctor(void* o) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1412c2150(Struct_1412c2150_a1* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor f(((void*)self));
        return BSTArrayBase_AddUninitialized(&self->size,
                                             reinterpret_cast<IAllocatorFunctor*>(&f),
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
