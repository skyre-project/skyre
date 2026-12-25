// name: InsertIntoScrapArray  // src: GUESS (confidence: low) (forwards self+0x8 data, self+0x10 capacity, self+0x18 count with 8-byte elements to an array insert )
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417efb40[];

// Forwards an array append/insert on this+0x18 using a scrap-array allocator functor bound to this.
extern "C" bool sub_14079aca0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (low) */) {
    struct Functor {
        void** vt;
        char* self;
    };
    Functor allocator;  // src: GUESS (medium) (allocator functor passed to the insert routine)
    allocator.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocator.self = (char*)self;
    try {
        return BSTArrayBase_InsertUninitialized(&self->size, &allocator,
                                                self->data, self->capacity, index, 8);
    } catch (...) {
        throw;  // rethrow unchanged; no local handling here
    }
}
