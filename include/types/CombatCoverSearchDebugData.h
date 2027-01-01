// CombatCoverSearchDebugData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatCoverSearchDebugData.cpp;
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
struct CombatProjectileAimController;
struct CombatCoverSearchDebugData;

struct CombatCoverSearchDebugData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatCoverSearchDebugData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatCoverSearchDebugData* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatCoverSearchDebugData* self);
    /* 003 */ void (*SaveGame)(CombatCoverSearchDebugData* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatCoverSearchDebugData* self, BGSLoadGameBuffer* buf);
};
static_assert(sizeof(CombatCoverSearchDebugData_vtbl) == 0x28, "CombatCoverSearchDebugData vtable");

struct CombatCoverSearchDebugData : public CombatObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatCoverSearchDebugData();       // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_1408162a0
    virtual void SaveGame(BGSSaveGameBuffer* buf) override; // slot 003  retail: sub_140815e50
    virtual void LoadGame(BGSLoadGameBuffer* buf) override; // slot 004  retail: sub_140815f70

    // flat union member was: const CombatCoverSearchDebugData_vtbl* vtbl;  // classhdr: vtable access

    CombatProjectileAimController* coverSearch;                   // 10  (retail code: CombatProjectileAimController)  // src: FO4_PDB (confidence: high) CombatCoverSearchDebugData::spCoverSearch (first object saved and loaded, ahead of the result array)
    clib::BSTArray<void> resultArray;         // 18  BSTArray<void>  // src: FO4_PDB +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Save(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_140815e50
    SKD_METHOD void Load(BGSLoadGameBuffer* reader /* src: GUESS (medium) */); // sub_140815f70
    SKD_METHOD CombatCoverSearchDebugData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1408162b0
    __declspec(noinline) unsigned GetObjectType_140816d80();      // sub_140816d80
};

static_assert(sizeof(CombatCoverSearchDebugData) == 0x30, "CombatCoverSearchDebugData layout");
static_assert(offsetof(CombatCoverSearchDebugData, _refCount) == 0x08, "CombatCoverSearchDebugData layout");
static_assert(offsetof(CombatCoverSearchDebugData, unk0C) == 0x0C, "CombatCoverSearchDebugData layout");
static_assert(offsetof(CombatCoverSearchDebugData, coverSearch) == 0x10, "CombatCoverSearchDebugData layout");
static_assert(offsetof(CombatCoverSearchDebugData, resultArray) == 0x18, "CombatCoverSearchDebugData layout");
