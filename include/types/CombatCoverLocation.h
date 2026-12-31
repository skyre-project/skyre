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
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatCoverLocation();              // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_140814fb0
    virtual void SaveGame(BGSSaveGameBuffer* buf) override; // slot 003  retail: sub_140814b50
    virtual void LoadGame(BGSLoadGameBuffer* buf) override; // slot 004  retail: sub_140814d90

    // flat union member was: const CombatCoverLocation_vtbl* vtbl;         // classhdr: vtable access

    uint8_t coverHeightSteps[1];              // 10  std::uint8_t [0x1]  // src: GUESS (confidence: medium) (first edge byte; CheckCover takes times 16 as cover height, 15 is unlimited)
    uint8_t unk11[1];                         // 11  std::uint8_t [0x1]
    uint8_t unk12[1];                         // 12  std::uint8_t [0x1]
    uint8_t isLedge[5];                       // 13  std::uint8_t [0x5]  // src: GUESS (confidence: medium) (edge byte 3: when set the positions are offset by the ledge distance)
    void* coverEdgeEdgeHandle;                // 18  // src: FO4_PDB (confidence: high) CombatCoverLocation::CoverEdge.hEdge (navmesh info loaded first in the edge data, from a saved form ID)
    uint16_t coverEdgeTriangle;               // 20  std::uint16_t  // src: FO4_PDB (confidence: high) CombatCoverLocation::CoverEdge.hEdge.usTriangle (16-bit value saved right after the navmesh info)
    unsigned char _pad_22[0x6];
    uint32_t coverEdgeEdgeIndex;              // 28  std::uint32_t  // src: FO4_PDB (confidence: medium) CombatCoverLocation::CoverEdge.hEdge.iEdgeIndex (value saved after the triangle, completing the edge handle)
    unsigned char _pad_2C[0x4];
    uint8_t coverEdgeCoverKey[4];             // 30  std::uint8_t [0x4]  // src: FO4_PDB (confidence: high) CombatCoverLocation::CoverEdge.uiCoverKey (edge key that indexes CombatCoverMap)
    uint8_t coverEdgeVertexArray[24];         // 34  std::uint8_t [0x18]  // src: FO4_PDB (confidence: high) CombatCoverLocation::CoverEdge.VertexArray (the two end points of the edge)
    uint8_t coverEdgeNormal[12];              // 4C  std::uint8_t [0xC]  // src: FO4_PDB (confidence: high) CombatCoverLocation::CoverEdge.Normal (first edge vector after the end points, used to offset from the edge)
    uint8_t coverEdgeEdgeVector[12];          // 58  std::uint8_t [0xC]  // src: FO4_PDB (confidence: high) CombatCoverLocation::CoverEdge.EdgeVector (vector after the normal, scaled by the distance along the edge)
    uint8_t coverEdgeLength[4];               // 64  std::uint8_t [0x4]  // src: FO4_PDB (confidence: high) CombatCoverLocation::CoverEdge.fLength (float after the edge vector, last of the edge data)
    int32_t actorHandle;                      // 68  std::int32_t  // src: FO4_PDB (confidence: high) CombatCoverLocation::hActor (actor handle saved and loaded after the edge data)
    uint8_t coverLocation[12];                // 6C  std::uint8_t [0xC]  // src: FO4_PDB (confidence: high) CombatCoverLocation::CoverLocation (first position saved after the actor, as in FO4)
    uint8_t attackLocation[12];               // 78  std::uint8_t [0xC]  // src: FO4_PDB (confidence: high) CombatCoverLocation::AttackLocation (second position saved after the actor, as in FO4)
    uint8_t threatLocation[12];               // 84  std::uint8_t [0xC]  // src: FO4_PDB (confidence: high) CombatCoverLocation::ThreatLocation (third position saved after the actor, as in FO4)
    uint8_t coverMapKey[4];                   // 90  std::uint8_t [0x4]  // src: GUESS (confidence: medium) (copy of the edge key, used to find the entry in CombatCoverMap UnreserveCover)
    uint8_t unk94[4];                         // 94  std::uint8_t [0x4]
    uint8_t coverOffset[8];                   // 98  std::uint8_t [0x8]  // src: FO4_PDB (confidence: medium) CombatCoverLocation::fCoverOffset (position along the edge saved after the flags, where FO4 saves the cover offset)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void Destruct();               // sub_140814a90
    __declspec(noinline) void Save(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */); // sub_140814b50
    __declspec(noinline) CombatCoverLocation* DeletingDtor(unsigned int flags) noexcept;       // sub_140816230
    __declspec(noinline) void LoadGame_140814d90(BGSLoadGameBuffer* buf); // sub_140814d90
    __declspec(noinline) unsigned GetObjectType_140816c80();   // sub_140816c80
    SKD_METHOD CombatCoverLocation* Construct_140814900(const void* coverEdge /* src: GUESS (high) */, const CombatCoverSearchData* search /* src: GUESS (high) */, float coverOffset /* src: FO4_PDB */);  // sub_140814900
};

static_assert(sizeof(CombatCoverLocation) == 0xA0, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, _refCount) == 0x08, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk0C) == 0x0C, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, coverHeightSteps) == 0x10, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk11) == 0x11, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk12) == 0x12, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, isLedge) == 0x13, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, coverEdgeEdgeHandle) == 0x18, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, coverEdgeTriangle) == 0x20, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, coverEdgeEdgeIndex) == 0x28, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, coverEdgeCoverKey) == 0x30, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, coverEdgeVertexArray) == 0x34, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, coverEdgeNormal) == 0x4C, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, coverEdgeEdgeVector) == 0x58, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, coverEdgeLength) == 0x64, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, actorHandle) == 0x68, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, coverLocation) == 0x6C, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, attackLocation) == 0x78, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, threatLocation) == 0x84, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, coverMapKey) == 0x90, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk94) == 0x94, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, coverOffset) == 0x98, "CombatCoverLocation layout");
