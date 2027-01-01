// CombatFlankingSearchData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatFlankingSearchData.cpp;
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
struct CombatFlankingSearchData;

struct CombatFlankingSearchData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatFlankingSearchData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatFlankingSearchData* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatFlankingSearchData* self);
    /* 003 */ void (*SaveGame)(CombatFlankingSearchData* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatFlankingSearchData* self, BGSLoadGameBuffer* buf);
};
static_assert(sizeof(CombatFlankingSearchData_vtbl) == 0x28, "CombatFlankingSearchData vtable");

struct CombatFlankingSearchData : public CombatObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatFlankingSearchData();         // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_14089b700
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) override; // slot 003  sub_140899ae0
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf) override; // slot 004  sub_140899c20

    // flat union member was: const CombatFlankingSearchData_vtbl* vtbl;    // classhdr: vtable access

    clib::NiPoint3 startLocation;             // 10  std::uint8_t [0xC]  // src: FO4_PDB +0x10 (old: unk10)
    clib::NiPoint3 goalLocation;              // 1C  std::uint8_t [0xC]  // src: FO4_PDB +0x1C (old: unk1C)
    clib::NiPoint3 startDirection;            // 28  std::uint8_t [0xC]  // src: FO4_PDB +0x28 (old: unk28)
    uint8_t chosenLocation[12];               // 34  std::uint8_t [0xC]  // src: FO4_PDB +0x34 (old: unk34)
    float startAngle;                         // 40  std::uint8_t [0x4]  // src: FO4_PDB (confidence: medium) CombatFlankingSearchData::fStartAngle (old: unk40)
    float goalAngle;                          // 44  std::uint8_t [0x4]  // src: FO4_PDB (confidence: high) CombatFlankingSearchData::fGoalAngle (old: unk44)
    float currentAngle;                       // 48  std::uint8_t [0x4]  // src: FO4_PDB (confidence: high) CombatFlankingSearchData::fCurrentAngle (old: unk48)
    float startDistance;                      // 4C  std::uint8_t [0x4]  // src: FO4_PDB (confidence: medium) CombatFlankingSearchData::fStartDistance (old: unk4C)
    float flankDistance;                      // 50  std::uint8_t [0x4]  // src: FO4_PDB (confidence: medium) CombatFlankingSearchData::fFlankDistance (old: unk50)
    float range;                              // 54  std::uint8_t [0x4]  // src: FO4_PDB (confidence: medium) CombatFlankingSearchData::fRange (old: unk54)
    uint8_t direction[8];                     // 58  std::uint8_t [0x8]  // src: FO4_PDB (confidence: medium) CombatFlankingSearchData::uiDirection (old: unk58)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatFlankingSearchData* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14089b710
    SKD_METHOD void Setup(int* srcInts /* src: GUESS (low) */, float* srcFloats /* src: GUESS (low) */); // sub_140899990
    __declspec(noinline) unsigned GetObjectType_14089d7a0();      // sub_14089d7a0
};

static_assert(sizeof(CombatFlankingSearchData) == 0x60, "CombatFlankingSearchData layout");
static_assert(offsetof(CombatFlankingSearchData, _refCount) == 0x08, "CombatFlankingSearchData layout");
static_assert(offsetof(CombatFlankingSearchData, unk0C) == 0x0C, "CombatFlankingSearchData layout");
static_assert(offsetof(CombatFlankingSearchData, startLocation) == 0x10, "CombatFlankingSearchData layout");
static_assert(offsetof(CombatFlankingSearchData, goalLocation) == 0x1C, "CombatFlankingSearchData layout");
static_assert(offsetof(CombatFlankingSearchData, startDirection) == 0x28, "CombatFlankingSearchData layout");
static_assert(offsetof(CombatFlankingSearchData, chosenLocation) == 0x34, "CombatFlankingSearchData layout");
static_assert(offsetof(CombatFlankingSearchData, startAngle) == 0x40, "CombatFlankingSearchData layout");
static_assert(offsetof(CombatFlankingSearchData, goalAngle) == 0x44, "CombatFlankingSearchData layout");
static_assert(offsetof(CombatFlankingSearchData, currentAngle) == 0x48, "CombatFlankingSearchData layout");
static_assert(offsetof(CombatFlankingSearchData, startDistance) == 0x4C, "CombatFlankingSearchData layout");
static_assert(offsetof(CombatFlankingSearchData, flankDistance) == 0x50, "CombatFlankingSearchData layout");
static_assert(offsetof(CombatFlankingSearchData, range) == 0x54, "CombatFlankingSearchData layout");
static_assert(offsetof(CombatFlankingSearchData, direction) == 0x58, "CombatFlankingSearchData layout");
