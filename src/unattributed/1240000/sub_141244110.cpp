// name: BSScrapArray::Insert  // src: GUESS (confidence: medium) (grows the array at index via allocator functor, then copies a 0x28-byte record into the slot)
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141244110_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141244110_dst {
    unsigned long long unk00;           // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141244110_dst) == 0x28, "Struct_141244110_dst layout");
}

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417efb40[];
namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
    ~AllocFunctor() {}
};
}
// name: ScrapArray::AppendRecord  // src: GUESS (confidence: low) (append of a 0x28-byte record into a grow-on-demand array)
// Appends a 0x28-byte record (copied from a3) at index a2 of the scrap array at a1; returns success.
extern "C" bool sub_141244110(clib::BSScrapArray<void>* scrap /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, Struct_141244110_dst* record /* src: GUESS (medium) */) {
    AllocFunctor f;
    f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.owner = (char*)scrap;
    bool appended = BSTArrayBase_InsertUninitialized(&scrap->size, &f, scrap->data, scrap->capacity, index, 0x28);  // src: GUESS (medium)
    if (appended) {
        size_t elemOffset = (size_t)index * 5;  // src: GUESS (medium) (5 qwords = 0x28-byte element)
        Struct_141244110_dst* dst = (Struct_141244110_dst*)(&((unsigned long long*)scrap->data)[elemOffset]);  // src: GUESS (medium)
        dst->unk00 = record->unk00;
        dst->unk08 = record->unk08;
        dst->unk10 = record->unk10;
        dst->unk18 = record->unk18;
        dst->unk1C = record->unk1C;
        dst->unk20 = record->unk20;
    }
    return appended;  // src: GUESS (low)
}
