// BGSFootIkRaycastInterfaceDB -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSFootIkRaycastInterfaceDB.cpp, src/shared/tesforms/BGSFootIkRaycastInterfaceDB_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSIFootIkRaycastInterfaceDB at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIFootIkRaycastInterfaceDB=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIFootIkRaycastInterfaceDB.h"

struct CachedRaycastData;
struct BGSFootIkRaycastInterfaceDB;

struct Actor;  // classhdr: method type
struct BGSFootIkRaycastInterfaceDB_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* RequestImpl;  // src: LE_MAP
    /* 002 */ void* GetPhysicsToAnimConversionImpl;  // src: LE_MAP
};
static_assert(sizeof(BGSFootIkRaycastInterfaceDB_vtbl) == 0x18, "BGSFootIkRaycastInterfaceDB vtable");

struct BSIFootIkRaycastInterfaceDB;  // classhdr: method type
struct BSAnimationGraphManager;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BGSFootIkRaycastInterfaceDB : public BSIFootIkRaycastInterfaceDB {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSFootIkRaycastInterfaceDB();      // slot 000
    virtual void RequestImpl() override;                // slot 001  retail: sub_14054ac90
    virtual void GetPhysicsToAnimConversionImpl() override; // slot 002  retail: sub_14054aef0

    // flat union member was: const BGSFootIkRaycastInterfaceDB_vtbl* vtbl; // classhdr: vtable access

    CachedRaycastData* cachedRaycasts;        // 40  (run time: CachedRaycastData)  // src: FO4_PDB (confidence: high) BGSFootIkRaycastInterfaceDB::CachedRaycastA (record array searched in GetCastResults and released in the destructor)
    unsigned char _pad_48[0x8];
    uint32_t cachedRaycastsSize;              // 50  std::uint32_t  // src: FO4_PDB (confidence: high) BGSFootIkRaycastInterfaceDB::CachedRaycastA.iSize (loop bound over the records in GetCastResults)
    unsigned char _pad_54[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* RequestImpl(uint64_t apCharacterC /* name src: FO4_PDB */);          // sub_14054ac90
    SKD_METHOD BGSFootIkRaycastInterfaceDB* DeletingDtor(bool freeSelf /* src: GUESS (medium) */);       // sub_14054c250
    SKD_METHOD unsigned long CallWithHavokLock(Actor* holder /* src: GUESS (low) */); // sub_14054a560
    SKD_METHOD BSIFootIkRaycastInterfaceDB* Construct();                     // sub_14054a170
    SKD_METHOD void RegisterFootIKData(BSAnimationGraphManager* const* manager); // sub_14054a420
    SKD_METHOD long long Construct_14054a6e0();         // sub_14054a6e0
    static SKD_METHOD void KillSDM();                   // sub_14054a820
    SKD_METHOD unsigned char GetCastResults(Actor* arRefr /* name src: FO4_PDB */, char* arbHit /* name src: FO4_PDB */); // sub_14054abe0
    SKD_METHOD void ClearRecordFlags();                 // sub_14054aba0
    SKD_METHOD unsigned long ForwardToAnimationManagerLocked(TESObjectREFR* owner /* src: GUESS (low) */); // sub_14054a2a0
};

static_assert(sizeof(BGSFootIkRaycastInterfaceDB) == 0x58, "BGSFootIkRaycastInterfaceDB layout");
static_assert(offsetof(BGSFootIkRaycastInterfaceDB, unk08) == 0x08, "BGSFootIkRaycastInterfaceDB layout");
static_assert(offsetof(BGSFootIkRaycastInterfaceDB, tableCapacity) == 0x1C, "BGSFootIkRaycastInterfaceDB layout");
static_assert(offsetof(BGSFootIkRaycastInterfaceDB, unk20) == 0x20, "BGSFootIkRaycastInterfaceDB layout");
static_assert(offsetof(BGSFootIkRaycastInterfaceDB, unk24) == 0x24, "BGSFootIkRaycastInterfaceDB layout");
static_assert(offsetof(BGSFootIkRaycastInterfaceDB, tableSentinel) == 0x28, "BGSFootIkRaycastInterfaceDB layout");
static_assert(offsetof(BGSFootIkRaycastInterfaceDB, tableEntries) == 0x38, "BGSFootIkRaycastInterfaceDB layout");
static_assert(offsetof(BGSFootIkRaycastInterfaceDB, cachedRaycasts) == 0x40, "BGSFootIkRaycastInterfaceDB layout");
static_assert(offsetof(BGSFootIkRaycastInterfaceDB, cachedRaycastsSize) == 0x50, "BGSFootIkRaycastInterfaceDB layout");
