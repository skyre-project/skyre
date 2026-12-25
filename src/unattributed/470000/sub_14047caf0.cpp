// name: BSTArray<BSPathingLocation,BSScrapArrayAllocator>::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@VBSPathingLocation@@VBSScrapArrayAllocator@@@@AEAAIXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14047caf0: builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on this+0x18 with capacity this+0x10 and arg 0x30.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

// Struct_14047caf0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_14047caf0_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};
extern "C" unsigned sub_14047caf0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        Struct_14047caf0_fn functor = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, self};  // src: GUESS (medium) {vtable, array}: retail stores the array (first argument) at (void**)&functor+8
        return BSTArrayBase_AddUninitialized(&self->size, &functor,
                                             self->capacity, 0x30);
    } catch (...) {
        throw;
    }
}
