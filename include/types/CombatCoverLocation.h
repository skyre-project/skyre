// CombatCoverLocation -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatCoverLocation.cpp;
// keep it in step with the class file.
// REAL BASES: CombatObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatObject.h"
#include "types/CombatCoverEdge.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatCoverLocation;

struct CombatCoverLocation_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatCoverLocation* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatCoverLocation* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatCoverLocation* self);
    /* 003 */ void (*SaveGame)(CombatCoverLocation* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatCoverLocation* self, BGSLoadGameBuffer* buf);
};
static_assert(sizeof(CombatCoverLocation_vtbl) == 0x28, "CombatCoverLocation vtable");

struct CombatCoverSearchData;  // classhdr: method type
struct CombatCoverLocation : public CombatObject {
    enum Flags { kLowCover = 1, kLedge = 2, kSeparateAttackLocation = 4 };  // src: GUESS (confidence: medium)

    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatCoverLocation();              // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_140814fb0
    virtual void SaveGame(BGSSaveGameBuffer* buf) override; // slot 003  retail: sub_140814b50
    virtual void LoadGame(BGSLoadGameBuffer* buf) override; // slot 004  retail: sub_140814d90

    // flat union member was: const CombatCoverLocation_vtbl* vtbl;         // classhdr: vtable access

    CombatCoverEdge coverEdge;                // 10  // src: FO4_PDB (confidence: high) CombatCoverLocation::CoverEdge
    int32_t actorHandle;                      // 68  std::int32_t  // src: FO4_PDB (confidence: high) CombatCoverLocation::hActor (actor handle saved and loaded after the edge data)
    clib::NiPoint3 coverLocation;             // 6C  // src: FO4_PDB (confidence: high) CombatCoverLocation::CoverLocation (first position saved after the actor, as in FO4)
    clib::NiPoint3 attackLocation;            // 78  // src: FO4_PDB (confidence: high) CombatCoverLocation::AttackLocation (second position saved after the actor, as in FO4)
    clib::NiPoint3 threatLocation;            // 84  // src: FO4_PDB (confidence: high) CombatCoverLocation::ThreatLocation (third position saved after the actor, as in FO4)
    uint32_t coverMapKey;                     // 90  // src: GUESS (confidence: medium) (copy of the edge key, used to find the entry in CombatCoverMap UnreserveCover)
    uint32_t flags;                           // 94  // src: FO4_PDB (CombatCoverLocation::Flags)
    float coverOffset;                        // 98  // src: FO4_PDB (confidence: medium) CombatCoverLocation::fCoverOffset (position along the edge saved after the flags, where FO4 saves the cover offset)
    unsigned char _pad_9C[0x4];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void Destruct();               // sub_140814a90
    __declspec(noinline) void Save(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */); // sub_140814b50
    __declspec(noinline) CombatCoverLocation* DeletingDtor(unsigned int flags) noexcept;       // sub_140816230
    __declspec(noinline) void LoadGame_140814d90(BGSLoadGameBuffer* buf); // sub_140814d90
    __declspec(noinline) unsigned GetObjectType_140816c80();   // sub_140816c80
    SKD_METHOD CombatCoverLocation* Construct_140814900(const CombatCoverEdge* edge /* src: GUESS (high) */, const CombatCoverSearchData* search /* src: GUESS (high) */, float coverOffset /* src: FO4_PDB */);  // sub_140814900
};

static_assert(sizeof(CombatCoverLocation) == 0xA0, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, _refCount) == 0x08, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk0C) == 0x0C, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, actorHandle) == 0x68, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, coverLocation) == 0x6C, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, attackLocation) == 0x78, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, threatLocation) == 0x84, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, coverMapKey) == 0x90, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, flags) == 0x94, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, coverOffset) == 0x98, "CombatCoverLocation layout");
