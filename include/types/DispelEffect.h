// DispelEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/DispelEffect.cpp;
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
struct DispelEffect;

struct DispelEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(DispelEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(DispelEffect* self, void* target);
    /* 002 */ void (*OnRemove)(DispelEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(DispelEffect* self);
    /* 004 */ void (*Update)(DispelEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(DispelEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(DispelEffect* self);
    /* 007 */ void (*SetLocation)(DispelEffect* self, void* location);
    /* 008 */ void (*SaveGame)(DispelEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(DispelEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(DispelEffect* self, void* buf);
    /* 00B */ void (*Revert)(DispelEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(DispelEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(DispelEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(DispelEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(DispelEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(DispelEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(DispelEffect* self);
    /* 012 */ void (*ClearTargetImpl)(DispelEffect* self);
    /* 013 */ void* (*__vecDelDtor)(DispelEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(DispelEffect* self);
    /* 015 */ void (*Finish)(DispelEffect* self);
    /* 016 */ bool (*CanFinish)(DispelEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(DispelEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(DispelEffect* self, float mult);
};
static_assert(sizeof(DispelEffect_vtbl) == 0xC8, "DispelEffect vtable");

struct DispelEffect : public ActiveEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DispelEffect();                     // slot 000
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405c67e0
    virtual SKD_METHOD void Start() override;           // slot 014  sub_1405c6600

    // flat union member was: const DispelEffect_vtbl* vtbl;                // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD DispelEffect* Construct(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */);           // sub_1405c64f0
    SKD_METHOD DispelEffect* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1405c67e0
    static __declspec(noinline) DispelEffect* Instantiate(TESObjectREFR* initA /* src: GUESS (low) */, MagicItem* initB /* src: GUESS (low) */, long long initC /* src: GUESS (low) */); // sub_1405c6520
};

static_assert(sizeof(DispelEffect) == 0x90, "DispelEffect layout");
static_assert(offsetof(DispelEffect, hitEffectController) == 0x08, "DispelEffect layout");
static_assert(offsetof(DispelEffect, persistentSound) == 0x28, "DispelEffect layout");
static_assert(offsetof(DispelEffect, caster) == 0x34, "DispelEffect layout");
static_assert(offsetof(DispelEffect, sourceNode) == 0x38, "DispelEffect layout");
static_assert(offsetof(DispelEffect, spell) == 0x40, "DispelEffect layout");
static_assert(offsetof(DispelEffect, effect) == 0x48, "DispelEffect layout");
static_assert(offsetof(DispelEffect, target) == 0x50, "DispelEffect layout");
static_assert(offsetof(DispelEffect, source) == 0x58, "DispelEffect layout");
static_assert(offsetof(DispelEffect, hitEffects) == 0x60, "DispelEffect layout");
static_assert(offsetof(DispelEffect, displacementSpell) == 0x68, "DispelEffect layout");
static_assert(offsetof(DispelEffect, elapsedSeconds) == 0x70, "DispelEffect layout");
static_assert(offsetof(DispelEffect, duration) == 0x74, "DispelEffect layout");
static_assert(offsetof(DispelEffect, magnitude) == 0x78, "DispelEffect layout");
static_assert(offsetof(DispelEffect, flags) == 0x7C, "DispelEffect layout");
static_assert(offsetof(DispelEffect, conditionStatus) == 0x80, "DispelEffect layout");
static_assert(offsetof(DispelEffect, usUniqueID) == 0x84, "DispelEffect layout");
static_assert(offsetof(DispelEffect, pad86) == 0x86, "DispelEffect layout");
static_assert(offsetof(DispelEffect, castingSource) == 0x88, "DispelEffect layout");
static_assert(offsetof(DispelEffect, pad8C) == 0x8C, "DispelEffect layout");
