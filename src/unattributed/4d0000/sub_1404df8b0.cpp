// name: BSTArray_InsertAt_0x68  // src: GUESS (confidence: low) (forwards self+0x8/0x10/0x18 array fields and index to a grow/insert helper with elem size 0x68)
// Builds a stack BSTArrayAllocatorFunctor over `this` and forwards array insert/grow to sub_140ce0ab0 with elem size 0x68.
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417efb40[];

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
    AllocFunctor(char* s) : vt(BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), self(s) {}
    ~AllocFunctor() {}
};
}

extern "C" bool sub_1404df8b0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    AllocFunctor f(((char*)self));
    return BSTArrayBase_InsertUninitialized(&self->size, &f, self->data, self->capacity, index, 0x68);
}
