// name: AllocateSufficient<BSFastNavmeshTriHandle,BSScrapArrayAllocator>  // src: FO4_PDB (order: between 1411ff670 and 141200190; bytes alike, no other candidate close, callees or strings agree; FO4 size 64, here 74)
// sub_141200140: BSScrapArray-style grow check; if (a2 + size > capacity) call sub_140ce0c10 (BSTArray_ResizeCapacity) with scrap allocator functor.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" char DAT_1417efb40[];

// Struct_141200140_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_141200140_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};
extern "C" char sub_141200140(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, int addCount /* src: GUESS (medium) */) {
    unsigned capacity = self->capacity;  // src: GUESS (medium) (grow check compares against this)
    unsigned required = self->size + (unsigned)addCount;  // src: GUESS (medium) (size + added count)
    char result;  // src: GUESS (low) (uninitialised on the no-grow path)
    if (required > capacity) {
        Struct_141200140_fn allocFunctor;  // src: GUESS (medium) (allocator functor and its context)
        allocFunctor.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.owner = self;
        try {
            return BSTArrayBase_SetAllocSize(&self->size, &allocFunctor, capacity, required, 0x10);
        } catch (...) {
            throw;
        }
    }
    return result;
}
