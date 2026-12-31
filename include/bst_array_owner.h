// bst_array_owner.h -- BSTArray with its real constructor and destructor, for functions that must destroy the array when they are left
// by an exception. The functions it calls may throw.
#pragma once
#include <stdint.h>

extern "C" void BSTArrayBase_ctor(void* self) throw(...);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_ctor(void* self) throw(...);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* self) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self) throw(...);  // 140ce0f30

namespace bst {
struct ArrayBlock {  // BSTArrayHeapAllocator
    void* data;         // 00  src: GUESS (high)
    uint32_t capacity;  // 08  src: GUESS (high)
    __forceinline ArrayBlock() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrayBlock() { BSTArrayHeapAllocator_dtor(this); }
};
struct BlockRelease {  // gives the items back at the end of its scope
    ArrayBlock* block;
    __forceinline ~BlockRelease() { BSTArrayHeapAllocator_Deallocate(block); }
};
struct ArraySize {  // BSTArrayBase
    uint32_t size;      // 00  src: GUESS (high)
    __forceinline ArraySize() { BSTArrayBase_ctor(this); }
    __forceinline ~ArraySize() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Array : ArrayBlock, ArraySize {  // BSTArray
    __forceinline Array() {}
    __forceinline ~Array() {
        if (data) {
            { BlockRelease release{this}; }
            size = 0;
        }
    }
};
static_assert(sizeof(Array) == 0x18, "BSTArray layout");
}  // namespace bst
