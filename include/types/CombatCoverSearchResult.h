// CombatCoverSearchResult -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatCoverSearchResult.cpp, src/game/ai/combat/CombatCoverSearchResult_p2.cpp;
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
struct CombatCoverSearchResult;

struct Opaque_140814810_stream;  // classhdr: method type
struct CombatCoverSearchResult_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatCoverSearchResult* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatCoverSearchResult* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatCoverSearchResult* self);
    /* 003 */ void (*SaveGame)(CombatCoverSearchResult* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatCoverSearchResult* self, BGSLoadGameBuffer* buf);
};
static_assert(sizeof(CombatCoverSearchResult_vtbl) == 0x28, "CombatCoverSearchResult vtable");

struct CombatCoverSearch;  // classhdr: method type
struct CombatCoverSearchResult : public CombatObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatCoverSearchResult();          // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_1408148f0
    virtual void SaveGame(BGSSaveGameBuffer* buf) override; // slot 003  retail: sub_140814810
    virtual void LoadGame(BGSLoadGameBuffer* buf) override; // slot 004  retail: sub_140814850

    // flat union member was: const CombatCoverSearchResult_vtbl* vtbl;     // classhdr: vtable access

    CombatObject* coverSearch;                // 10  (retail code: CombatObject)  // src: FO4_PDB +0x10 (old: unk10)
    void* coverLocation;                      // 18  // src: FO4_PDB +0x18 (old: combatProjectileAimController)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Destruct();                    // sub_140814640
    SKD_METHOD void SaveGame(Opaque_140814810_stream* apSaveGameBuffer /* name src: FO4_PDB */); // sub_140814810
    SKD_METHOD __int64 Load(BGSLoadGameBuffer* stream /* src: FO4_PDB */ /* src: GUESS (high) */); // sub_140814850
    SKD_METHOD CombatCoverSearchResult* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140816150
    SKD_METHOD char GetResult(volatile long** refSlot /* src: GUESS (medium) */);        // sub_140814710
    SKD_METHOD CombatCoverSearchResult* Construct_1408145f0(CombatCoverSearch* search); // sub_1408145f0
    __declspec(noinline) unsigned GetObjectType_140816e00();      // sub_140816e00
};

static_assert(sizeof(CombatCoverSearchResult) == 0x20, "CombatCoverSearchResult layout");
static_assert(offsetof(CombatCoverSearchResult, _refCount) == 0x08, "CombatCoverSearchResult layout");
static_assert(offsetof(CombatCoverSearchResult, unk0C) == 0x0C, "CombatCoverSearchResult layout");
static_assert(offsetof(CombatCoverSearchResult, coverSearch) == 0x10, "CombatCoverSearchResult layout");
static_assert(offsetof(CombatCoverSearchResult, coverLocation) == 0x18, "CombatCoverSearchResult layout");
