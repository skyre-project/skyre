// FrenzyEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/FrenzyEffect.cpp;
// keep it in step with the class file.
// REAL BASES: TargetValueModifierEffect at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TargetValueModifierEffect=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TargetValueModifierEffect.h"

struct ActiveEffect;
struct Actor;
struct Effect;
struct MagicItem;
struct MagicTarget;
struct NiNode;
struct ReferenceEffect;
struct TESBoundObject;
struct TESObjectREFR;
struct FrenzyEffect;

struct FrenzyEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(FrenzyEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(FrenzyEffect* self, void* target);
    /* 002 */ void (*OnRemove)(FrenzyEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(FrenzyEffect* self);
    /* 004 */ void (*Update)(FrenzyEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(FrenzyEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(FrenzyEffect* self);
    /* 007 */ void (*SetLocation)(FrenzyEffect* self, void* location);
    /* 008 */ void (*SaveGame)(FrenzyEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(FrenzyEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(FrenzyEffect* self, void* buf);
    /* 00B */ void (*Revert)(FrenzyEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(FrenzyEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(FrenzyEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(FrenzyEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(FrenzyEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(FrenzyEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(FrenzyEffect* self);
    /* 012 */ void (*ClearTargetImpl)(FrenzyEffect* self);
    /* 013 */ void* (*__vecDelDtor)(FrenzyEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(FrenzyEffect* self);
    /* 015 */ void (*Finish)(FrenzyEffect* self);
    /* 016 */ bool (*CanFinish)(FrenzyEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(FrenzyEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(FrenzyEffect* self, float mult);
    /* 019 */ void (*SetActorValue)(FrenzyEffect* self, int actorValue);
    /* 01A */ bool (*ShouldModifyOnStart)(FrenzyEffect* self);
    /* 01B */ void (*ModifyOnStart)(FrenzyEffect* self);
    /* 01C */ bool (*ShouldModifyOnUpdate)(FrenzyEffect* self);
    /* 01D */ void (*ModifyOnUpdate)(FrenzyEffect* self, float delta);
    /* 01E */ bool (*ShouldModifyOnFinish)(FrenzyEffect* self);
    /* 01F */ void (*ModifyOnFinish)(FrenzyEffect* self, Actor* caster, Actor* target, float value);
    /* 020 */ void (*ModifyActorValue)(FrenzyEffect* self, Actor* actor, float value, int actorValue);
    /* 021 */ float (*GetTargetValue)(FrenzyEffect* self);
};
static_assert(sizeof(FrenzyEffect_vtbl) == 0x110, "FrenzyEffect vtable");

struct FrenzyEffect : public TargetValueModifierEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FrenzyEffect();                     // slot 000
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405e5af0
    virtual SKD_METHOD void Start() override;           // slot 014  sub_1405e5870
    virtual SKD_METHOD void Finish() override;          // slot 015  sub_1405e58c0
    virtual float GetTargetValue() override;            // slot 021  retail: sub_1405e5c10

    // flat union member was: const FrenzyEffect_vtbl* vtbl;                // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD FrenzyEffect* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405e5af0
};

static_assert(sizeof(FrenzyEffect) == 0x98, "FrenzyEffect layout");
static_assert(offsetof(FrenzyEffect, hitEffectController) == 0x08, "FrenzyEffect layout");
static_assert(offsetof(FrenzyEffect, persistentSound) == 0x28, "FrenzyEffect layout");
static_assert(offsetof(FrenzyEffect, caster) == 0x34, "FrenzyEffect layout");
static_assert(offsetof(FrenzyEffect, sourceNode) == 0x38, "FrenzyEffect layout");
static_assert(offsetof(FrenzyEffect, spell) == 0x40, "FrenzyEffect layout");
static_assert(offsetof(FrenzyEffect, effect) == 0x48, "FrenzyEffect layout");
static_assert(offsetof(FrenzyEffect, target) == 0x50, "FrenzyEffect layout");
static_assert(offsetof(FrenzyEffect, source) == 0x58, "FrenzyEffect layout");
static_assert(offsetof(FrenzyEffect, hitEffects) == 0x60, "FrenzyEffect layout");
static_assert(offsetof(FrenzyEffect, displacementSpell) == 0x68, "FrenzyEffect layout");
static_assert(offsetof(FrenzyEffect, elapsedSeconds) == 0x70, "FrenzyEffect layout");
static_assert(offsetof(FrenzyEffect, duration) == 0x74, "FrenzyEffect layout");
static_assert(offsetof(FrenzyEffect, magnitude) == 0x78, "FrenzyEffect layout");
static_assert(offsetof(FrenzyEffect, flags) == 0x7C, "FrenzyEffect layout");
static_assert(offsetof(FrenzyEffect, conditionStatus) == 0x80, "FrenzyEffect layout");
static_assert(offsetof(FrenzyEffect, usUniqueID) == 0x84, "FrenzyEffect layout");
static_assert(offsetof(FrenzyEffect, pad86) == 0x86, "FrenzyEffect layout");
static_assert(offsetof(FrenzyEffect, castingSource) == 0x88, "FrenzyEffect layout");
static_assert(offsetof(FrenzyEffect, pad8C) == 0x8C, "FrenzyEffect layout");
static_assert(offsetof(FrenzyEffect, actorValue) == 0x90, "FrenzyEffect layout");
static_assert(offsetof(FrenzyEffect, value) == 0x94, "FrenzyEffect layout");
