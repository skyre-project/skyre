// name: hkbBehaviorClient::hkbBehaviorClient  // src: FO4_PDB (hkbBehaviorClient::hkbBehaviorClient, vtref sim 0.72)
#include "types/Struct_140ab59a0.h"
#include "global_names.h"
// sub_141104610: hkbBehaviorClient-style ctor; sets vtables, zero-inits fields, inits two sub-objects, returns this.

namespace {
// Struct_141104610_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141104610_b {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int memSizeAndFlags;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* hkbBehaviorClientVtbl;                        // 10  src: GUESS (medium)
    long long sendFunc;                    // 18  src: GUESS (low)
    long long references;                    // 20  src: GUESS (low)
    unsigned int referenceCount;                 // 28  src: GUESS (low)
    unsigned int referenceCapacity;                 // 2C  src: GUESS (low)
    long long entries;                    // 30  src: GUESS (low)
    unsigned int entryCount;                 // 38  src: GUESS (low)
    unsigned int entryCapacity;                 // 3C  src: GUESS (low)
    long long ownedReference;                    // 40  src: GUESS (low)
    unsigned char primaryMap[0x18];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondaryMap[0x18];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (low)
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
    b->memSizeAndFlags = 0x1FFFF;
    b->sendFunc = sendFunc;
    b->vtbl = hkbBehaviorClient_vftable;
    b->hkbBehaviorClientVtbl = hkbBehaviorClient_vftable_10;
    b->references = 0;
    b->referenceCount = 0;
    b->referenceCapacity = 0x80000000u;
    b->entries = 0;
    b->entryCount = 0;
    b->entryCapacity = 0x80000000u;
    b->ownedReference = 0;
    hkCachedHashMap_ctor_b5560((void**)&b->primaryMap);
    hkCachedHashMap_ctor_b5560((void**)&b->secondaryMap);
    b->unk78 = 0;
    return self;
}
