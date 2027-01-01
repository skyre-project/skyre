// LockEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/LockEffect.cpp;
// keep it in step with the class file.
// REAL BASES: ActiveEffect at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ActiveEffect=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ActiveEffect.h"

struct ActiveEffect;
struct Actor;
struct Effect;
struct MagicItem;
struct MagicTarget;
struct NiNode;
struct ReferenceEffect;
struct TESBoundObject;
struct TESObjectREFR;
struct LockEffect;

struct LockEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(LockEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(LockEffect* self, void* target);
    /* 002 */ void (*OnRemove)(LockEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(LockEffect* self);
    /* 004 */ void (*Update)(LockEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(LockEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(LockEffect* self);
    /* 007 */ void (*SetLocation)(LockEffect* self, void* location);
    /* 008 */ void (*SaveGame)(LockEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(LockEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(LockEffect* self, void* buf);
    /* 00B */ void (*Revert)(LockEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(LockEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(LockEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(LockEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(LockEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(LockEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(LockEffect* self);
    /* 012 */ void (*ClearTargetImpl)(LockEffect* self);
    /* 013 */ void* (*__vecDelDtor)(LockEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(LockEffect* self);
    /* 015 */ void (*Finish)(LockEffect* self);
    /* 016 */ bool (*CanFinish)(LockEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(LockEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(LockEffect* self, float mult);
};
static_assert(sizeof(LockEffect_vtbl) == 0xC8, "LockEffect vtable");

struct LockEffect : public ActiveEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LockEffect();                       // slot 000
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405c9f10
    virtual void Start() override;                      // slot 014  retail: sub_1405c9e10

    // flat union member was: const LockEffect_vtbl* vtbl;                  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD LockEffect* Construct(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */);           // sub_1405c9d00
    SKD_METHOD void Start_1405c9e10();                  // sub_1405c9e10
    SKD_METHOD LockEffect* DeletingDtor(unsigned int flags);       // sub_1405c9f10
    static __declspec(noinline) LockEffect* Instantiate(TESObjectREFR* apCaster /* name src: FO4_PDB */ /* src: GUESS (low) */, MagicItem* apSpell /* name src: FO4_PDB */ /* src: GUESS (low) */, long long apEffect /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_1405c9d30
};

static_assert(sizeof(LockEffect) == 0x90, "LockEffect layout");
static_assert(offsetof(LockEffect, hitEffectController) == 0x08, "LockEffect layout");
static_assert(offsetof(LockEffect, persistentSound) == 0x28, "LockEffect layout");
static_assert(offsetof(LockEffect, caster) == 0x34, "LockEffect layout");
static_assert(offsetof(LockEffect, sourceNode) == 0x38, "LockEffect layout");
static_assert(offsetof(LockEffect, spell) == 0x40, "LockEffect layout");
static_assert(offsetof(LockEffect, effect) == 0x48, "LockEffect layout");
static_assert(offsetof(LockEffect, target) == 0x50, "LockEffect layout");
static_assert(offsetof(LockEffect, source) == 0x58, "LockEffect layout");
static_assert(offsetof(LockEffect, hitEffects) == 0x60, "LockEffect layout");
static_assert(offsetof(LockEffect, displacementSpell) == 0x68, "LockEffect layout");
static_assert(offsetof(LockEffect, elapsedSeconds) == 0x70, "LockEffect layout");
static_assert(offsetof(LockEffect, duration) == 0x74, "LockEffect layout");
static_assert(offsetof(LockEffect, magnitude) == 0x78, "LockEffect layout");
static_assert(offsetof(LockEffect, flags) == 0x7C, "LockEffect layout");
static_assert(offsetof(LockEffect, conditionStatus) == 0x80, "LockEffect layout");
static_assert(offsetof(LockEffect, usUniqueID) == 0x84, "LockEffect layout");
static_assert(offsetof(LockEffect, pad86) == 0x86, "LockEffect layout");
static_assert(offsetof(LockEffect, castingSource) == 0x88, "LockEffect layout");
static_assert(offsetof(LockEffect, pad8C) == 0x8C, "LockEffect layout");
