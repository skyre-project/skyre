// name: EnsureScrapArrayCapacity  // src: GUESS (confidence: medium) (compares count plus size against capacity at self+0x10, then grows the BSScrapArray at self+0x18 via)
// sub_1404e88f0: if (a2 + array.count > array.capacity) grow BSScrapArray at a1+0x18 via stack allocator functor.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" char DAT_1417efb40[];
// Struct_1404e88f0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1404e88f0_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};
extern "C" void sub_1404e88f0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    unsigned capacity = self->capacity;  // src: GUESS (medium)
    unsigned required = (unsigned)count + self->size;  // src: GUESS (medium)
    if (required > capacity) {
        // Stack allocator functor passed to the grow routine.
        Struct_1404e88f0_fn allocator;  // src: GUESS (medium)
        allocator.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocator.owner = self;
        BSTArrayBase_SetAllocSize(&self->size, &allocator, capacity, required, 0x18);
    }
}
