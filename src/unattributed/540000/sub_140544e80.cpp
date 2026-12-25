// name: BSTArray::Reserve  // src: GUESS (confidence: low) (wrapper passes header+4 array and header capacity bits to ReserveSlot with a stack allocator)
// sub_140544e80: cloned from sub_1404e62f0 (same instruction shape; address references re-pointed by shapeclone.py)
// Calls sub_140ce0a20 on the array at a1+4 with a stack BSTArrayAllocatorFunctor (cap = *a1 & 0x7FFFFFFF, arg 8).
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_141835d38[];

// Header word holds the capacity (low 31 bits); the array data starts at +4.
extern "C" unsigned sub_140544e80(unsigned* header /* src: GUESS (medium) */) {
    struct Fn {
        void* vt;
        unsigned* owner;
    } allocator;  // src: GUESS (medium) (stack BSTArrayAllocatorFunctor passed by address)
    allocator.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_8_vftable;
    allocator.owner = header;
    try {
        return BSTArrayBase_AddUninitialized(header + 4, &allocator, *header & 0x7FFFFFFFu, 8);
    } catch (...) {
        throw;
    }
}
