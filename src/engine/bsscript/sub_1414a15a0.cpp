// name: BSTSmallArray::Push  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, moves the 16-byte element in, returns its index)
// sub_1414a15a0: BSTSmallArray<16-byte elem, 48> push (move): reserve a slot (small-array functor vtbl 0x14192fba8,
// size at +0x38), then {ptr, dword} element: ptr moved out of *a2 (a2[0] = 0), dword copied from a2+8.
// Retail does not test the reserve result (index 0xffffffff is used as-is). Returns the index.
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414a15a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a15a0_entry {
    long long elements;                    // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414a15a0_entry) == 0x10, "Struct_1414a15a0_entry layout");
}

namespace {
// Struct_1414a15a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a15a0_self {
    unsigned int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x28];
    unsigned char count[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a15a0_self) == 0x40, "Struct_1414a15a0_self layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_14192fba8[];

extern "C" unsigned sub_1414a15a0(Struct_1414a15a0_self* self /* src: GUESS (high) */, clib::BSTArray<void>* elem /* src: GUESS (medium) */) {
    void* functor[4];  // src: GUESS (medium) allocator functor on the stack
    functor[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_48_vftable;
    functor[1] = self;
    unsigned index = BSTArrayBase_AddUninitialized(&self->count, functor, self->capacity & 0x7FFFFFFFu, 0x10);  // src: GUESS (medium) slot index returned by reserve
    char* base = ((int)self->capacity >= 0) ? (char*)self->entries : (char*)&self->entries;  // src: GUESS (medium) element storage base
    Struct_1414a15a0_entry* entry = &((Struct_1414a15a0_entry*)base)[(unsigned long long)index];  // src: GUESS (medium) target element
    entry->elements = (long long)elem->data;
    elem->data = 0;
    entry->capacity = elem->capacity;
    return index;  // src: GUESS (low)
}
