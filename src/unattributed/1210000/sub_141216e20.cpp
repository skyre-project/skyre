// name: BSTArray<MovementControllerAI::ActiveAgentSmartPtr,BSTSmallArrayHeapAllocator<8> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@VActiveAgentSmartPtr@MovementControllerAI@@V?$BSTSmallArrayHeapAllocator@$07@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 17.2, 4.3 above the next one)
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_141835d38[];

// Struct_141216e20_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_141216e20_fn {
    void* vtbl;                         // 00
    unsigned* owner;                    // 08
};
extern "C" unsigned sub_141216e20(unsigned* container /* src: GUESS (medium) */) {
    Struct_141216e20_fn allocator;  // src: GUESS (low) (void**)&allocator functor: vtable + owner
    try {
        allocator.vtbl = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_8_vftable;
        allocator.owner = container;
        // Top bit of the stored capacity is a flag; mask it off before passing the capacity on.
        return BSTArrayBase_AddUninitialized(container + 4, &allocator, *container & 0x7FFFFFFF, 8u);
    } catch (...) {
        throw;
    }
}
