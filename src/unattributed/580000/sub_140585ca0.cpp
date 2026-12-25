// name: Container_RemoveElementAt  // src: GUESS (confidence: low) (wraps generic container routine with index, count at self+0x10, data at *self, element size 0x2A8)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (medium)
    char* self;  // src: GUESS (medium)
    AllocFunctor(char* s) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), self(s) {}
    ~AllocFunctor() {}
};
}

// Calls the generic container routine with a per-object allocator and element size 0x2A8.
extern "C" bool sub_140585ca0(clib::BSTArray<void>* self /* src: GUESS (high) */, unsigned index /* src: GUESS (medium) */) {
    // Count lives at self+0x10, the data pointer at self+0, and capacity at self+8.
    AllocFunctor allocFunctor /* src: GUESS (medium) */ (((char*)self));
    return BSTArrayBase_InsertUninitialized(&self->size, &allocFunctor, self->data, self->capacity, index, 0x2A8);
}
