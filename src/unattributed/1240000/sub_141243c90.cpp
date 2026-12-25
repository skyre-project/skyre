// name: BSTArray<BSFastNavmeshEdgeLocation,BSScrapArrayAllocator>::Add  // src: FO4_PDB (BSTArray<BSFastNavmeshEdgeLocation,BSScrapArrayAllocator>::Add, confidence: medium; stands at the same place in 1 paired function; 5 neighbours of the same source file paired; size 0.95; callees same 1, other 0)
// sub_141243c90: allocate/find a slot in the scrap array at this+0x18 via sub_140ce0a20 and copy a 0x28-byte record from a2 into it; returns the slot index (or -1).
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_141243c90_entries: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_141243c90_entries {
    unsigned long long unk00;           // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
};
}

// Opaque_141243c90_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141243c90_obj;

namespace {
// Struct_141243c90_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141243c90_record {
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
static_assert(sizeof(Struct_141243c90_record) == 0x28, "Struct_141243c90_record layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_141243c90(Opaque_141243c90_obj* obj /* src: GUESS (medium) */, Struct_141243c90_record* record /* src: GUESS (medium) */) {
    clib::BSScrapArray<void>* self = (clib::BSScrapArray<void>*)obj;  // src: GUESS (medium) scrap array object the function works on
    Struct_141243c90_record* src = record;  // src: GUESS (medium) record being copied
    unsigned slot;  // src: GUESS (medium) slot index returned by the allocator
    try {
        AllocFunctor f;  // src: GUESS (medium) allocator functor passed to sub_140ce0a20
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = obj;
        slot = BSTArrayBase_AddUninitialized(&self->size, &f,  // src: GUESS (low)
                                             self->capacity, 0x28u);
    } catch (...) { throw; }
    if (slot != 0xFFFFFFFFu) {
        unsigned long long slotOffset = 5ULL * (unsigned long long)slot;  // src: GUESS (low) 40-byte entry stride in 8-byte units
        char* entries = (char*)self->data;  // src: GUESS (medium) base of the scrap entry array
        ((Struct_141243c90_entries*)(&((unsigned long long*)entries)[slotOffset]))->unk00 = src->unk00;
        ((Struct_141243c90_entries*)(&((unsigned long long*)entries)[slotOffset]))->unk08 = src->unk08;
        ((Struct_141243c90_entries*)(&((unsigned long long*)entries)[slotOffset]))->unk10 = src->unk10;
        ((Struct_141243c90_entries*)(&((unsigned long long*)entries)[slotOffset]))->unk18 = src->unk18;
        ((Struct_141243c90_entries*)(&((unsigned long long*)entries)[slotOffset]))->unk1C = src->unk1C;
        ((Struct_141243c90_entries*)(&((unsigned long long*)entries)[slotOffset]))->unk20 = src->unk20;
    }
    return slot;  // src: GUESS (low)
}
