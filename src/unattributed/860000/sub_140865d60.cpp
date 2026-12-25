// name: BSTArray<NiPointer<CombatThreat>,BSScrapArrayAllocator>::Insert  // src: FO4_PDB (?Insert@?$BSTArray@V?$NiPointer@VCombatThreat@@@@VBSScrapArrayAllocator@@@@QEAA_NIAEBV?$NiPointer@VCombatThreat@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 13.3, 5.6 above the next one)
// sub_140865d60: BSTArray<T*> index store with refcount bump after scrap-array reserve
#include "types/_nested.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140865d60_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140865d60_item {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140865d60_item) == 0x10, "Struct_140865d60_item layout");
}

namespace {
// Struct_140865d60_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140865d60_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140865d60_slot) == 0x8, "Struct_140865d60_slot layout");
}

// Opaque_140865d60_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140865d60_item;

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapAllocFunctor {
    void* vt;
    char* self;
};
}

extern "C" bool sub_140865d60(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, Struct_140865d60_slot* src /* src: GUESS (medium) */) {
    ScrapAllocFunctor allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocator.self = (char*)self;
    bool ok = BSTArrayBase_InsertUninitialized(&self->size, &allocator, self->data, self->capacity, index, 8);  // src: GUESS (medium)
    if (ok) {
        Struct_140865d60_slot* slot = &((Struct_140865d60_slot*)self->data)[(size_t)index];  // src: GUESS (medium)
        slot->unk00 = src->unk00;
        Opaque_140865d60_item* item = (Opaque_140865d60_item*)src->unk00;  // src: GUESS (medium)
        if (item)
            _InterlockedIncrement((volatile long*)((Struct_140865d60_item*)item)->unk08);  // refcount bump
        slot->unk00 = item;
    }
    return ok;  // src: GUESS (low)
}
