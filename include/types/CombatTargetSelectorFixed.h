// CombatTargetSelectorFixed -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatTargetSelectorFixed.cpp;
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
struct CombatTargetSelectorFixed;

struct CombatTargetSelectorFixed_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatTargetSelectorFixed* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatTargetSelectorFixed* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatTargetSelectorFixed* self);
    /* 003 */ void (*SaveGame)(CombatTargetSelectorFixed* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatTargetSelectorFixed* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* Update;  // src: LE_MAP
    /* 006 */ void* SelectTarget;  // src: LE_MAP
};
static_assert(sizeof(CombatTargetSelectorFixed_vtbl) == 0x38, "CombatTargetSelectorFixed vtable");

struct TESObjectREFR;  // classhdr: method type
struct CombatTargetSelectorFixed : public CombatTargetSelector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatTargetSelectorFixed();        // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_140862b60
    virtual void Update() override;                     // slot 005  retail: sub_140862ad0
    virtual unsigned* SelectTarget(unsigned* out /* src: GUESS (medium) */) override; // slot 006  retail: sub_140862b50

    // flat union member was: const CombatTargetSelectorFixed_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int ResolveAndValidateTarget();          // sub_140862ad0
    __declspec(noinline) CombatTargetSelectorFixed* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) throw(...);       // sub_140862c30
    SKD_METHOD void* Construct_140862a40(char* selectorBuf /* src: GUESS (medium) */, TESObjectREFR* reference, unsigned flags /* src: GUESS (low) */); // sub_140862a40
    __declspec(noinline) unsigned GetObjectType_1408632b0();      // sub_1408632b0
};

static_assert(sizeof(CombatTargetSelectorFixed) == 0x28, "CombatTargetSelectorFixed layout");
static_assert(offsetof(CombatTargetSelectorFixed, _refCount) == 0x08, "CombatTargetSelectorFixed layout");
static_assert(offsetof(CombatTargetSelectorFixed, unk0C) == 0x0C, "CombatTargetSelectorFixed layout");
static_assert(offsetof(CombatTargetSelectorFixed, combatController) == 0x10, "CombatTargetSelectorFixed layout");
static_assert(offsetof(CombatTargetSelectorFixed, target) == 0x18, "CombatTargetSelectorFixed layout");
static_assert(offsetof(CombatTargetSelectorFixed, priority) == 0x1C, "CombatTargetSelectorFixed layout");
static_assert(offsetof(CombatTargetSelectorFixed, flags) == 0x20, "CombatTargetSelectorFixed layout");
