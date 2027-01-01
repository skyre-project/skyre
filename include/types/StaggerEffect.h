// StaggerEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/StaggerEffect.cpp;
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
struct StaggerEffect;

struct StaggerEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(StaggerEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(StaggerEffect* self, void* target);
    /* 002 */ void (*OnRemove)(StaggerEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(StaggerEffect* self);
    /* 004 */ void (*Update)(StaggerEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(StaggerEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(StaggerEffect* self);
    /* 007 */ void (*SetLocation)(StaggerEffect* self, void* location);
    /* 008 */ void (*SaveGame)(StaggerEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(StaggerEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(StaggerEffect* self, void* buf);
    /* 00B */ void (*Revert)(StaggerEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(StaggerEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(StaggerEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(StaggerEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(StaggerEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(StaggerEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(StaggerEffect* self);
    /* 012 */ void (*ClearTargetImpl)(StaggerEffect* self);
    /* 013 */ void* (*__vecDelDtor)(StaggerEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(StaggerEffect* self);
    /* 015 */ void (*Finish)(StaggerEffect* self);
    /* 016 */ bool (*CanFinish)(StaggerEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(StaggerEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(StaggerEffect* self, float mult);
};
static_assert(sizeof(StaggerEffect_vtbl) == 0xC8, "StaggerEffect vtable");

struct StaggerEffect : public ActiveEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~StaggerEffect();                    // slot 000
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405e2de0
    virtual SKD_METHOD void Start() override;           // slot 014  sub_1405e2d30

    // flat union member was: const StaggerEffect_vtbl* vtbl;               // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD StaggerEffect* Construct(TESObjectREFR* apCaster /* name src: FO4_PDB */ /* src: GUESS (low) */, MagicItem* apSpell /* name src: FO4_PDB */ /* src: GUESS (low) */, long long apEffect /* name src: FO4_PDB */ /* src: GUESS (low) */);           // sub_1405e2bc0
    SKD_METHOD StaggerEffect* DeletingDtor(unsigned int flags /* src: GUESS (high) (bit 0 gates the sized free) */);       // sub_1405e2de0
    static __declspec(noinline) StaggerEffect* Instantiate(TESObjectREFR* initA /* src: GUESS (low) */, MagicItem* initB /* src: GUESS (low) */, long long initC /* src: GUESS (low) */); // sub_1405e2bf0
    static SKD_METHOD bool CheckTarget(void* arArgs__p); // sub_1405e2cd0
};

static_assert(sizeof(StaggerEffect) == 0x90, "StaggerEffect layout");
static_assert(offsetof(StaggerEffect, hitEffectController) == 0x08, "StaggerEffect layout");
static_assert(offsetof(StaggerEffect, persistentSound) == 0x28, "StaggerEffect layout");
static_assert(offsetof(StaggerEffect, caster) == 0x34, "StaggerEffect layout");
static_assert(offsetof(StaggerEffect, sourceNode) == 0x38, "StaggerEffect layout");
static_assert(offsetof(StaggerEffect, spell) == 0x40, "StaggerEffect layout");
static_assert(offsetof(StaggerEffect, effect) == 0x48, "StaggerEffect layout");
static_assert(offsetof(StaggerEffect, target) == 0x50, "StaggerEffect layout");
static_assert(offsetof(StaggerEffect, source) == 0x58, "StaggerEffect layout");
static_assert(offsetof(StaggerEffect, hitEffects) == 0x60, "StaggerEffect layout");
static_assert(offsetof(StaggerEffect, displacementSpell) == 0x68, "StaggerEffect layout");
static_assert(offsetof(StaggerEffect, elapsedSeconds) == 0x70, "StaggerEffect layout");
static_assert(offsetof(StaggerEffect, duration) == 0x74, "StaggerEffect layout");
static_assert(offsetof(StaggerEffect, magnitude) == 0x78, "StaggerEffect layout");
static_assert(offsetof(StaggerEffect, flags) == 0x7C, "StaggerEffect layout");
static_assert(offsetof(StaggerEffect, conditionStatus) == 0x80, "StaggerEffect layout");
static_assert(offsetof(StaggerEffect, usUniqueID) == 0x84, "StaggerEffect layout");
static_assert(offsetof(StaggerEffect, pad86) == 0x86, "StaggerEffect layout");
static_assert(offsetof(StaggerEffect, castingSource) == 0x88, "StaggerEffect layout");
static_assert(offsetof(StaggerEffect, pad8C) == 0x8C, "StaggerEffect layout");
