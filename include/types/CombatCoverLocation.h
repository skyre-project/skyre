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

struct Struct_140814900;  // classhdr: method type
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
    void* navMeshInfo;                        // 18  // src: GUESS (confidence: high) (loaded through BSNavmeshInfoMap from a saved form id)
    uint16_t unk20;                           // 20  std::uint16_t
    unsigned char _pad_22[0x6];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    uint8_t edgeKey[4];                       // 30  std::uint8_t [0x4]  // src: GUESS (confidence: medium) (copied from the cover edge field that keys CombatCoverMap)
    uint8_t edgeEndPoints[24];                // 34  std::uint8_t [0x18]  // src: GUESS (confidence: medium) (two points of the copied cover edge, used by CheckCover and position search)
    uint8_t coverNormal[12];                  // 4C  std::uint8_t [0xC]  // src: GUESS (confidence: medium) (edge vector along which the position is offset from the edge)
    uint8_t edgeDirection[12];                // 58  std::uint8_t [0xC]  // src: GUESS (confidence: medium) (edge vector scaled by the distance along the edge from its first point)
    uint8_t edgeLength[4];                    // 64  std::uint8_t [0x4]  // src: GUESS (confidence: medium) (edge float; half of it splits which end the attack position steps past)
    int32_t actorHandle;                      // 68  std::int32_t  // src: GUESS (confidence: medium) (actor handle from the search; saved as an actor and resolved for height)
    uint8_t coverPosition[12];                // 6C  std::uint8_t [0xC]  // src: GUESS (confidence: high) (primary cover point; path destination and point tested for safety)
    uint8_t attackPosition[12];               // 78  std::uint8_t [0xC]  // src: GUESS (confidence: medium) (second point past the edge or ledge; the actor looks toward it from cover)
    uint8_t threatPosition[12];               // 84  std::uint8_t [0xC]  // src: GUESS (confidence: medium) (copied from the search point that cover is checked against)
    uint8_t coverMapKey[4];                   // 90  std::uint8_t [0x4]  // src: GUESS (confidence: medium) (copy of the edge key, used to find the entry in CombatCoverMap UnreserveCover)
    uint8_t unk94[4];                         // 94  std::uint8_t [0x4]
    uint8_t distanceAlongEdge[8];             // 98  std::uint8_t [0x8]  // src: GUESS (confidence: medium) (position on the edge; centre of the span reserved by this location)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct();                        // sub_140814a90
    SKD_METHOD void Save(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */); // sub_140814b50
    SKD_METHOD CombatCoverLocation* DeletingDtor(unsigned int flags);       // sub_140816230
    SKD_METHOD unsigned int LoadGame_140814d90(BGSLoadGameBuffer* buf); // sub_140814d90
    SKD_METHOD unsigned GetObjectType_140816c80();      // sub_140816c80
    SKD_METHOD CombatCoverLocation* Construct_140814900(void* a2__p, const Struct_140814900* a3, float a4); // sub_140814900
};

static_assert(sizeof(CombatCoverLocation) == 0xA0, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, _refCount) == 0x08, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk0C) == 0x0C, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, coverHeightSteps) == 0x10, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk11) == 0x11, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk12) == 0x12, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, isLedge) == 0x13, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, navMeshInfo) == 0x18, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk20) == 0x20, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk28) == 0x28, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, edgeKey) == 0x30, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, edgeEndPoints) == 0x34, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, coverNormal) == 0x4C, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, edgeDirection) == 0x58, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, edgeLength) == 0x64, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, actorHandle) == 0x68, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, coverPosition) == 0x6C, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, attackPosition) == 0x78, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, threatPosition) == 0x84, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, coverMapKey) == 0x90, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, unk94) == 0x94, "CombatCoverLocation layout");
static_assert(offsetof(CombatCoverLocation, distanceAlongEdge) == 0x98, "CombatCoverLocation layout");
