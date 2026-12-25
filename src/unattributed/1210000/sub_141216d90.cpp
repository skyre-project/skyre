// name: BSTArray<BSTTuple<BSFixedString,IMovementInterface *>,BSTSmallArrayHeapAllocator<176> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@U?$BSTTuple@VBSFixedString@@PEAUIMovementInterface@@@@V?$BSTSmallArrayHeapAllocator@$0LA@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 18.5, 5.6 above the next one)
// sub_141216d90: calls sub_140ce0a20 with a BSTArrayAllocatorFunctor on the stack (vtable DAT_141abcd98), a1+0xB8, cap = *a1 & 0x7FFFFFFF, arg 0x10.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_141abcd98[];
// Struct_141216d90_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor shape); src: SHAPE (placeholder)
struct Struct_141216d90_fn {
    void* vtbl;                         // 00
    unsigned* owner;                    // 08
};

extern "C" unsigned sub_141216d90(unsigned* arr /* src: GUESS (medium) */) {
    Struct_141216d90_fn allocator;  // src: GUESS (medium) functor: vtable pointer, then arr
    allocator.vtbl = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_176_vftable;
    allocator.owner = arr;
    try {
        return BSTArrayBase_AddUninitialized(arr + 0x2E, &allocator, *arr & 0x7FFFFFFF, 0x10);
    } catch (...) {
        throw;
    }
}
