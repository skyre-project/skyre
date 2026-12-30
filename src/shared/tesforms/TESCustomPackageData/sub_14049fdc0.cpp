// name: BSTSmartPointer<BGSPackageDataNameMap,BSTSmartPointerIntrusiveRefCount>::~BSTSmartPointer<BGSPackageDataNameMap,BSTSmartPointerIntrusiveRefCount>  // src: FO4_PDB (order: between 14049f9a0 and 14049ff80; position, no other candidate close, 1 direct neighbour paired; FO4 size 84, here 61)
// Release a refcounted 0x20-byte block: on last ref, destroy payload at +8 and free.
#include <intrin.h>
#include <stddef.h>

namespace {
// Struct_14049fdc0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049fdc0_block {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14049fdc0_block) == 0x10, "Struct_14049fdc0_block layout");
}

namespace {
// Struct_14049fdc0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049fdc0_slot {
    void* nameMap;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14049fdc0_slot) == 0x8, "Struct_14049fdc0_slot layout");
}

extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" long long BSTArray_dtor_9fd40(void*);  // 14049fd40

extern "C" void sub_14049fdc0(Struct_14049fdc0_slot* slot /* src: GUESS (medium) */) {
    // slot holds a pointer to the refcounted block
    Struct_14049fdc0_block* block = (Struct_14049fdc0_block*)slot->nameMap;  // src: GUESS (medium)
    if (block) {
        // refcount is the first dword; the last reference frees the block
        if (_InterlockedExchangeAdd((volatile long*)block, -1) == 1) {
            BSTArray_dtor_9fd40(&block->entries);
            operator_delete_sized(block, 0x20);
        }
    }
}
