// name: hkbBehaviorClient::hkbBehaviorClient  // src: FO4_PDB (hkbBehaviorClient::hkbBehaviorClient, vtref sim 0.72)
#include "types/Struct_140ab59a0.h"
#include "global_names.h"
// sub_141104610: hkbBehaviorClient-style ctor; sets vtables, zero-inits fields, inits two sub-objects, returns this.

namespace {
// Struct_141104610_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141104610_b {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    long long sendFunc;                    // 18  src: GUESS (low)
    long long unk20;                    // 20
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    long long unk30;                    // 30
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    long long unk40;                    // 40
    unsigned char unk48[0x18];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x18];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk78;                // 78
    unsigned char _pad_79[0x7];
};
static_assert(sizeof(Struct_141104610_b) == 0x80, "Struct_141104610_b layout");
}
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560
extern "C" char DAT_141a97e60[];
extern "C" char DAT_141a97e80[];

extern "C" void* sub_141104610(Struct_141104610_b* self /* src: GUESS (medium) */, long long sendFunc /* name src: FO4_PDB */) {
    Struct_141104610_b* b = self;
    b->unk08 = 0x1FFFF;
    b->sendFunc = sendFunc;
    b->unk00 = hkbBehaviorClient_vftable;
    b->unk10 = hkbBehaviorClient_vftable_10;
    b->unk20 = 0;
    b->unk28 = 0;
    b->unk2C = 0x80000000u;
    b->unk30 = 0;
    b->unk38 = 0;
    b->unk3C = 0x80000000u;
    b->unk40 = 0;
    hkCachedHashMap_ctor_b5560((void**)&b->unk48);
    hkCachedHashMap_ctor_b5560((void**)&b->unk60);
    b->unk78 = 0;
    return self;
}
