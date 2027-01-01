// CombatPathingDebugData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathingDebugData.cpp, src/game/ai/combat/CombatPathingDebugData_p2.cpp;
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

struct CombatPathingRequest;
struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatPathingDebugData;

struct CombatPathingDebugData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatPathingDebugData* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatPathingDebugData* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatPathingDebugData* self);
    /* 003 */ void (*SaveGame)(CombatPathingDebugData* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatPathingDebugData* self, BGSLoadGameBuffer* buf);
};
static_assert(sizeof(CombatPathingDebugData_vtbl) == 0x28, "CombatPathingDebugData vtable");

struct CombatPathingDebugData : public CombatObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathingDebugData();           // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_1408e66a0
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf) override; // slot 003  sub_1408e5ef0
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* a2) override; // slot 004  sub_1408e61a0

    // flat union member was: const CombatPathingDebugData_vtbl* vtbl;      // classhdr: vtable access

    clib::BSTArray<void> pathSegments;        // 10  BSTArray<void>  // src: GUESS (confidence: low) (entries with two navmesh locations each)
    clib::BSTArray<void> pathPoints;          // 28  BSTArray<void>  // src: GUESS (confidence: low) (entries with one navmesh location each)
    clib::BSTArray<void> pathDataArray;       // 40  BSTArray<void>  // src: FO4_PDB +0x40 (old: unk40)
    CombatPathingRequest* request;            // 58  // src: FO4_PDB +0x58 (old: unk58)  // type src: FO4_PDB
    uint32_t flags;                           // 60  std::uint32_t  // src: FO4_PDB +0x60 (old: unk60)
    unsigned char _pad_64[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct();                       // sub_1408e5e30
    __declspec(noinline) CombatPathingDebugData* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_1408e75d0
    __declspec(noinline) unsigned GetObjectType_1408e7ac0();      // sub_1408e7ac0
};

static_assert(sizeof(CombatPathingDebugData) == 0x68, "CombatPathingDebugData layout");
static_assert(offsetof(CombatPathingDebugData, _refCount) == 0x08, "CombatPathingDebugData layout");
static_assert(offsetof(CombatPathingDebugData, unk0C) == 0x0C, "CombatPathingDebugData layout");
static_assert(offsetof(CombatPathingDebugData, pathSegments) == 0x10, "CombatPathingDebugData layout");
static_assert(offsetof(CombatPathingDebugData, pathPoints) == 0x28, "CombatPathingDebugData layout");
static_assert(offsetof(CombatPathingDebugData, pathDataArray) == 0x40, "CombatPathingDebugData layout");
static_assert(offsetof(CombatPathingDebugData, request) == 0x58, "CombatPathingDebugData layout");
static_assert(offsetof(CombatPathingDebugData, flags) == 0x60, "CombatPathingDebugData layout");
