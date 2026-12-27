// CombatArea -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatArea.cpp;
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
struct CombatController;
struct TESForm;
struct CombatArea;

struct CombatArea_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatArea* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatArea* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatArea* self);
    /* 003 */ void (*SaveGame)(CombatArea* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatArea* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* CheckLocation;  // src: LE_MAP
    /* 006 */ void* CheckLocation_6;  // src: LE_MAP
    /* 007 */ void* CheckStraightLine;  // src: LE_MAP
    /* 008 */ void* GetCenter;  // src: LE_MAP
    /* 009 */ void* GetRadius;  // src: LE_MAP
    /* 00A */ void* SetupPathingRequest;  // src: LE_MAP
    /* 00B */ void* Update;  // src: LE_MAP
};
static_assert(sizeof(CombatArea_vtbl) == 0x60, "CombatArea vtable");

struct CombatArea : public CombatObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatArea();                       // slot 000
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) override; // slot 003  sub_14080e750
    virtual void LoadGame(BGSLoadGameBuffer* buf) override; // slot 004  retail: sub_14080e7f0
    virtual void CheckLocation();                       // slot 005  signature unknown
    virtual void CheckLocation_6();                     // slot 006  signature unknown
    virtual void CheckStraightLine();                   // slot 007  signature unknown
    virtual void GetCenter();                           // slot 008  signature unknown
    virtual void GetRadius();                           // slot 009  signature unknown
    virtual void SetupPathingRequest();                 // slot 00A  signature unknown
    virtual void Update();                              // slot 00B  signature unknown

    // flat union member was: const CombatArea_vtbl* vtbl;                  // classhdr: vtable access

    CombatController* combatController;       // 10  (retail code: CombatController)  // src: FO4_PDB +0x10 (old: unk10)
    TESForm* owner;                           // 18  (retail code: TESForm)  // src: FO4_PDB +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Load(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_14080e7f0
    SKD_METHOD CombatArea* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14080f870
};

static_assert(sizeof(CombatArea) == 0x20, "CombatArea layout");
static_assert(offsetof(CombatArea, _refCount) == 0x08, "CombatArea layout");
static_assert(offsetof(CombatArea, unk0C) == 0x0C, "CombatArea layout");
static_assert(offsetof(CombatArea, combatController) == 0x10, "CombatArea layout");
static_assert(offsetof(CombatArea, owner) == 0x18, "CombatArea layout");
