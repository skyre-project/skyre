// name: BSTArrayBase::GrowIfNeeded  // src: GUESS (confidence: medium) (adds numToAdd to count at +0x18, compares to capacity at +0x10, calls allocator grow routine)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" char DAT_1417efb40[];

// Struct_14123cbb0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_14123cbb0_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};
// BSTArrayAllocatorFunctor<BSScrapArrayAllocator> grow-if-needed check
extern "C" char sub_14123cbb0(clib::BSScrapArray<void>* self /* src: GUESS (high) */, int numToAdd /* src: GUESS (medium) */) {
    unsigned newCount = self->size;  // count field at +0x18  // src: GUESS (low)
    unsigned capacity = self->capacity;  // capacity field at +0x10  // src: GUESS (low)
    newCount += (unsigned)numToAdd;
    if (newCount > capacity) {
        Struct_14123cbb0_fn allocArgs;  // allocator functor vtable + owner, passed by address to the grow routine  // src: GUESS (low)
        allocArgs.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocArgs.owner = self;
        try {
            // grow routine: capacity, requested count, element size 0x10
            return BSTArrayBase_SetAllocSize(&self->size, &allocArgs, capacity, newCount, 0x10);  // src: GUESS (low)
        } catch (...) {
            throw;
        }
    }
    char undefinedResult;  // uninitialised value returned on the no-grow path  // src: GUESS (low)
    return undefinedResult;
}
