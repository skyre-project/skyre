// name: BSTArray::AddUninitialized_1412ed300  // src: GUESS (confidence: high) (makes room for one 8-byte element and returns its index)
// sub_1412ed300: call sub_140ce0a20 with (a1+0x10, heap allocator functor, *(a1+8), 8).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412ed300_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ed300_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char size[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ed300_a1) == 0x18, "Struct_1412ed300_a1 layout");
}

struct IAllocatorFunctor;

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg) throw(...);  // 140ce0a20
extern "C" char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vtable

extern "C" unsigned sub_1412ed300(Struct_1412ed300_a1* array /* src: GUESS (medium) */) noexcept {
    // retail: the functor is {lea 0x1417e16e8, array} at rsp+0x28 (was an invented C++ class with a compiler vtable
    // and no array pointer)
    void* f[2] = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)array};
    return BSTArrayBase_AddUninitialized((unsigned*)&array->size, (IAllocatorFunctor*)f, array->capacity, 8u);
}
