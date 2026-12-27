// BSLimbIKModifierUtilityCastInfo -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSLimbIKModifierUtilityCastInfo.cpp;
// keep it in step with the class file.
// REAL BASES: BSLimbIKModifierCastInfo at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSLimbIKModifierCastInfo=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSLimbIKModifierCastInfo.h"

struct BSLimbIKModifierUtilityCastInfo;

struct BSLimbIKModifierUtilityCastInfo_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(BSLimbIKModifierUtilityCastInfo_vtbl) == 0x8, "BSLimbIKModifierUtilityCastInfo vtable");

struct BSLimbIKModifierUtilityCastInfo : public BSLimbIKModifierCastInfo {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLimbIKModifierUtilityCastInfo();  // slot 000

    // flat union member was: const BSLimbIKModifierUtilityCastInfo_vtbl* vtbl; // classhdr: vtable access

    uint32_t group;                           // 08  std::uint32_t  // src: FO4_PDB (confidence: medium) BSLimbIKModifierUtilityCastInfo::uiGroup (old: unk08)
    unsigned char _pad_C[0x4];
    uint64_t world;                           // 10  std::uint64_t  // src: FO4_PDB (confidence: high) BSLimbIKModifierUtilityCastInfo::pWorld (cleared after the group in both constructors and used for the ray cast)
    void* aabbCache;                          // 18  // src: GUESS (confidence: high) (buffer of aabbCacheSize bytes filled by calcAabbCache and freed in the destructor)
    uint32_t aabbCacheSize;                   // 20  std::uint32_t  // src: GUESS (confidence: high) (set from getAabbCacheSize; size used to allocate and free the cache)
    unsigned char _pad_24[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSLimbIKModifierUtilityCastInfo* Construct();           // sub_1405525c0
    SKD_METHOD void Destruct();                         // sub_140552600
    SKD_METHOD BSLimbIKModifierUtilityCastInfo* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_140552df0
    SKD_METHOD bool SetCastInfo(void* refHandle__p);    // sub_1405526a0
};

static_assert(sizeof(BSLimbIKModifierUtilityCastInfo) == 0x28, "BSLimbIKModifierUtilityCastInfo layout");
static_assert(offsetof(BSLimbIKModifierUtilityCastInfo, group) == 0x08, "BSLimbIKModifierUtilityCastInfo layout");
static_assert(offsetof(BSLimbIKModifierUtilityCastInfo, world) == 0x10, "BSLimbIKModifierUtilityCastInfo layout");
static_assert(offsetof(BSLimbIKModifierUtilityCastInfo, aabbCache) == 0x18, "BSLimbIKModifierUtilityCastInfo layout");
static_assert(offsetof(BSLimbIKModifierUtilityCastInfo, aabbCacheSize) == 0x20, "BSLimbIKModifierUtilityCastInfo layout");
