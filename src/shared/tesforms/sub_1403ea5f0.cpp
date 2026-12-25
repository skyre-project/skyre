// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (compares size+count against capacity at +0x10, grows via scrap allocator functor)
// BSTArray-style reserve check: if (size + n > capacity) grow via sub_140ce0c10 with scrap allocator functor.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417efb40[];

extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

// Struct_1403ea5f0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1403ea5f0_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};
extern "C" void sub_1403ea5f0(clib::BSScrapArray<void>* self, unsigned count /* src: GUESS (medium) */) {
    try {
        unsigned required = count + self->size;  // src: GUESS (medium)
        unsigned capacity = self->capacity;  // src: GUESS (medium)
        if (required > capacity) {
            Struct_1403ea5f0_fn allocArgs;  // src: GUESS (medium) allocator functor + owner
            allocArgs.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            allocArgs.owner = self;
            BSTArrayBase_SetAllocSize(&self->size, &allocArgs, capacity, required, 8);
        }
    } catch (...) {
        throw;
    }
}
