// name: BSScrapArray_InsertElement  // src: GUESS (confidence: low) (grows array at self+0x8 via callee with count/cap fields, then copies 16-byte src into the new slot)
// Allocates/pushes a 16-byte element into the scrap array at this+8 (index), copying from src on success.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403ebdb0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ebdb0_elem {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1403ebdb0_elem) == 0x10, "Struct_1403ebdb0_elem layout");
}

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417efb40[];

extern "C" bool sub_1403ebdb0(clib::BSScrapArray<void>* self, unsigned index /* src: GUESS (high) */, Struct_1403ebdb0_elem* src /* src: GUESS (high) */) {
    void* allocInfo[4];  // src: GUESS (medium) (allocator vtable and owner passed to callee)
    bool ok;  // src: GUESS (high) (returned by callee and tested before copy)
    try {
        allocInfo[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocInfo[1] = self;
        ok = BSTArrayBase_InsertUninitialized(&self->size, allocInfo, self->data, self->capacity, index, 0x10);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    if (ok) {
        // Copy the 16-byte source element into the slot just allocated at 'index'.
        Struct_1403ebdb0_elem* elem = &((Struct_1403ebdb0_elem*)self->data)[index];  // src: GUESS (medium) (element slot in scrap array)
        elem->unk00 = src->unk00;
        elem->unk08 = src->unk08;
    }
    return ok;  // src: GUESS (low)
}
