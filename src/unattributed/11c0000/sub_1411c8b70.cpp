// name: BSTArrayBase::EnsureCapacity  // src: GUESS (confidence: medium) (compares count+addCount against capacity at +0x10, grows via allocator vtable when exceeded)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" char DAT_1417efb40[];

// Struct_1411c8b70_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1411c8b70_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};
extern "C" char sub_1411c8b70(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, int addCount /* src: GUESS (medium) */) {
    char status;  // src: GUESS (low)
    try {
        unsigned capacity = self->capacity;  // src: GUESS (medium)
        unsigned required = (unsigned)addCount + self->size;  // src: GUESS (medium)
        if (required > capacity) {
            // Grow path: pass the allocator vtable and owner in a 2-slot argument block.
            Struct_1411c8b70_fn allocArgs;  // src: GUESS (medium)
            allocArgs.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            allocArgs.owner = self;
            return BSTArrayBase_SetAllocSize(&self->size, &allocArgs, capacity, required, 8);
        }
    } catch (...) {
        throw;
    }
    return status;  // src: GUESS (low)
}
