// CombatTargetSelectorStandard -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatTargetSelectorStandard.cpp;
// keep it in step with the class file.
// REAL BASES: CombatTargetSelector at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatTargetSelector=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatTargetSelector.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatTargetSelectorStandard;

struct CombatTargetSelectorStandard_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatTargetSelectorStandard* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatTargetSelectorStandard* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatTargetSelectorStandard* self);
    /* 003 */ void (*SaveGame)(CombatTargetSelectorStandard* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatTargetSelectorStandard* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* Update;  // src: LE_MAP
    /* 006 */ void* SelectTarget;  // src: LE_MAP
};
static_assert(sizeof(CombatTargetSelectorStandard_vtbl) == 0x38, "CombatTargetSelectorStandard vtable");

struct Actor;  // classhdr: method type
struct Character;  // classhdr: method type
struct BGSEncounterZone;  // classhdr: method type
struct CombatTargetSelectorStandard : public CombatTargetSelector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatTargetSelectorStandard();     // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_1408622d0
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 003  sub_140862120
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 004  sub_140862200
    virtual unsigned* SelectTarget(unsigned* out /* src: GUESS (medium) */) override; // slot 006  retail: sub_140862040

    // flat union member was: const CombatTargetSelectorStandard_vtbl* vtbl; // classhdr: vtable access

    float updateTimerStartTime;               // 28  // src: FO4_PDB (confidence: high) CombatTargetSelectorStandard::UpdateTimer.fStartTime (subtracted from the current time in SelectTarget in both games)
    float updateTimerTargetTime;              // 2C  // src: FO4_PDB (confidence: high) CombatTargetSelectorStandard::UpdateTimer.fTargetTime (compared with the elapsed time in SelectTarget in both games)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatTargetSelectorStandard* Construct(void* apCombatController /* name src: FO4_PDB */, unsigned int aePriority /* name src: FO4_PDB */);           // sub_140861fc0
    SKD_METHOD unsigned* GetTarget(uint32_t* out /* src: GUESS (medium) */); // sub_140862040
    SKD_METHOD CombatTargetSelectorStandard* DeletingDtor(unsigned char flags /* src: GUESS (medium) */);       // sub_140862bd0
    SKD_METHOD bool IsValidTarget(Actor* actor /* src: GUESS (medium) */, Character* obj /* src: GUESS (medium) */, BGSEncounterZone* ctx /* src: GUESS (low) */); // sub_1408629a0
    SKD_METHOD unsigned GetObjectType_140863330();      // sub_140863330
};

static_assert(sizeof(CombatTargetSelectorStandard) == 0x30, "CombatTargetSelectorStandard layout");
static_assert(offsetof(CombatTargetSelectorStandard, _refCount) == 0x08, "CombatTargetSelectorStandard layout");
static_assert(offsetof(CombatTargetSelectorStandard, unk0C) == 0x0C, "CombatTargetSelectorStandard layout");
static_assert(offsetof(CombatTargetSelectorStandard, combatController) == 0x10, "CombatTargetSelectorStandard layout");
static_assert(offsetof(CombatTargetSelectorStandard, target) == 0x18, "CombatTargetSelectorStandard layout");
static_assert(offsetof(CombatTargetSelectorStandard, priority) == 0x1C, "CombatTargetSelectorStandard layout");
static_assert(offsetof(CombatTargetSelectorStandard, flags) == 0x20, "CombatTargetSelectorStandard layout");
static_assert(offsetof(CombatTargetSelectorStandard, updateTimerStartTime) == 0x28, "CombatTargetSelectorStandard layout");
static_assert(offsetof(CombatTargetSelectorStandard, updateTimerTargetTime) == 0x2C, "CombatTargetSelectorStandard layout");
