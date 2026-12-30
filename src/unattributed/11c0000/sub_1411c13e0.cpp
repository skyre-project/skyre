#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411c13e0_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411c13e0_base_el {
    unsigned char unk00[0x8];  // 00
};
}
// name: ScrapArray::AddScrapEntry  // src: GUESS (confidence: medium) (reserves a slot via BSTArray ReserveSlot, then writes a 40-byte record plus 3 floats)
// sub_1411c13e0: allocate a 40-byte scrap-array slot via sub_140ce0a20 and fill it from a2 (record) and a3 (3 floats).

namespace {
// Struct_1411c13e0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c13e0_record {
    unsigned long long unk00;           // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411c13e0_record) == 0x18, "Struct_1411c13e0_record layout");
}

namespace {
// Struct_1411c13e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c13e0_self {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c13e0_self) == 0x20, "Struct_1411c13e0_self layout");
}

namespace {
// Struct_1411c13e0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c13e0_slot {
    unsigned long long unk00;           // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    float posX;                        // 18  src: GUESS (medium)
    float posY;                        // 1C  src: GUESS (medium)
    float posZ;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1411c13e0_slot) == 0x28, "Struct_1411c13e0_slot layout");
}
struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapFunctor {
    void* vt;
    void* owner;
    ~ScrapFunctor() {}
};
}

extern "C" unsigned sub_1411c13e0(Struct_1411c13e0_self* self /* src: GUESS (medium) */, Struct_1411c13e0_record* record /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */) {
    ScrapFunctor f;  // src: GUESS (medium)
    f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.owner = self;
    unsigned idx = BSTArrayBase_AddUninitialized(&self->count, &f, self->capacity, 0x28u);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) {
        float x = pos[0];  // src: GUESS (medium)
        float y = pos[1];  // src: GUESS (medium)
        float z = pos[2];  // src: GUESS (medium)
        unsigned short w = record->unk08;  // src: GUESS (low)
        unsigned d = record->unk10;  // src: GUESS (low)
        u64 slotOffset = 5ull * idx;  // src: GUESS (medium)
        char* base = (char*)self->entries;  // src: GUESS (medium)
        Struct_1411c13e0_slot* slot = (Struct_1411c13e0_slot*)&((Struct_1411c13e0_base_el*)base)[slotOffset];  // src: GUESS (medium)
        // 40-byte slot: 8 bytes record, 2 short, 4 uint, 3 floats
        slot->unk00 = record->unk00;
        slot->unk08 = w;
        slot->unk10 = d;
        slot->posX = x;
        slot->posY = y;
        slot->posZ = z;
    }
    return idx;
}
