// name: BSScrapArray::InsertAt  // src: GUESS (confidence: medium) (grows array via alloc helper at index, then copies 10-byte record into 0x10-stride slot)
// sub_14124acc0: BSScrapArray-style append of a 10-byte record at index (returns success from grow/alloc helper)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14124acc0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124acc0_elem {
    unsigned long long unk00;           // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_14124acc0_elem) == 0x10, "Struct_14124acc0_elem layout");
}

extern "C" char DAT_1417efb40[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct ScrapAllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" char sub_14124acc0(clib::BSScrapArray<void>* scrap /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, Struct_14124acc0_elem* record /* src: GUESS (medium) */) {
    ScrapAllocFunctor allocFunctor;  // src: GUESS (medium)
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocFunctor.owner = scrap;
    char inserted = BSTArrayBase_InsertUninitialized(&scrap->size, &allocFunctor, scrap->data, scrap->capacity, index, 0x10);  // src: GUESS (medium)
    if (inserted) {
        // copy the 10-byte record into the slot; slots are 0x10 bytes apart
        Struct_14124acc0_elem* elem = &((Struct_14124acc0_elem*)scrap->data)[index];  // src: GUESS (medium)
        elem->unk00 = record->unk00;
        elem->unk08 = record->unk08;
    }
    return inserted;  // src: GUESS (low)
}
