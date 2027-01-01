// CombatTargetLocationSearchResult -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatTargetLocationSearchResult.cpp, src/game/ai/combat/CombatTargetLocationSearchResult_p2.cpp;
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
struct CombatObject;
struct CombatProjectileAimController;
struct CombatTargetLocationSearchResult;

struct CombatTargetLocationSearchResult_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatTargetLocationSearchResult* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatTargetLocationSearchResult* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatTargetLocationSearchResult* self);
    /* 003 */ void (*SaveGame)(CombatTargetLocationSearchResult* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatTargetLocationSearchResult* self, BGSLoadGameBuffer* buf);
};
static_assert(sizeof(CombatTargetLocationSearchResult_vtbl) == 0x28, "CombatTargetLocationSearchResult vtable");

struct CombatTargetLocationSearch;  // classhdr: method type
struct CombatTargetLocationSearchResult : public CombatObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatTargetLocationSearchResult(); // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_14085aa70
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream) override; // slot 003  sub_14085a990
    virtual void LoadGame(BGSLoadGameBuffer* buf) override; // slot 004  retail: sub_14085a9d0

    // flat union member was: const CombatTargetLocationSearchResult_vtbl* vtbl; // classhdr: vtable access

    CombatObject* targetLocationSearch;       // 10  (retail code: CombatObject)  // src: FO4_PDB +0x10 (old: unk10)
    CombatProjectileAimController* targetLocation; // 18  (retail code: CombatProjectileAimController)  // src: FO4_PDB +0x18 (old: combatProjectileAimController)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_14085a7c0
    SKD_METHOD long long LoadBinary(BGSLoadGameBuffer* stream /* src: FO4_PDB */ /* src: GUESS (medium) */); // sub_14085a9d0
    SKD_METHOD CombatTargetLocationSearchResult* DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */);       // sub_14085d380
    SKD_METHOD char GetResult(void** outRef /* src: GUESS (medium) */);           // sub_14085a890
    SKD_METHOD CombatTargetLocationSearchResult* Construct_14085a770(CombatTargetLocationSearch* search); // sub_14085a770
    __declspec(noinline) unsigned GetObjectType_1408612c0();      // sub_1408612c0
};

static_assert(sizeof(CombatTargetLocationSearchResult) == 0x20, "CombatTargetLocationSearchResult layout");
static_assert(offsetof(CombatTargetLocationSearchResult, _refCount) == 0x08, "CombatTargetLocationSearchResult layout");
static_assert(offsetof(CombatTargetLocationSearchResult, unk0C) == 0x0C, "CombatTargetLocationSearchResult layout");
static_assert(offsetof(CombatTargetLocationSearchResult, targetLocationSearch) == 0x10, "CombatTargetLocationSearchResult layout");
static_assert(offsetof(CombatTargetLocationSearchResult, targetLocation) == 0x18, "CombatTargetLocationSearchResult layout");
