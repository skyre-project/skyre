// RallyEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/RallyEffect.cpp;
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
struct RallyEffect;

struct RallyEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(RallyEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(RallyEffect* self, void* target);
    /* 002 */ void (*OnRemove)(RallyEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(RallyEffect* self);
    /* 004 */ void (*Update)(RallyEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(RallyEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(RallyEffect* self);
    /* 007 */ void (*SetLocation)(RallyEffect* self, void* location);
    /* 008 */ void (*SaveGame)(RallyEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(RallyEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(RallyEffect* self, void* buf);
    /* 00B */ void (*Revert)(RallyEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(RallyEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(RallyEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(RallyEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(RallyEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(RallyEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(RallyEffect* self);
    /* 012 */ void (*ClearTargetImpl)(RallyEffect* self);
    /* 013 */ void* (*__vecDelDtor)(RallyEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(RallyEffect* self);
    /* 015 */ void (*Finish)(RallyEffect* self);
    /* 016 */ bool (*CanFinish)(RallyEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(RallyEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(RallyEffect* self, float mult);
    /* 019 */ void (*SetActorValue)(RallyEffect* self, int actorValue);
    /* 01A */ bool (*ShouldModifyOnStart)(RallyEffect* self);
    /* 01B */ void (*ModifyOnStart)(RallyEffect* self);
    /* 01C */ bool (*ShouldModifyOnUpdate)(RallyEffect* self);
    /* 01D */ void (*ModifyOnUpdate)(RallyEffect* self, float delta);
    /* 01E */ bool (*ShouldModifyOnFinish)(RallyEffect* self);
    /* 01F */ void (*ModifyOnFinish)(RallyEffect* self, Actor* caster, Actor* target, float value);
    /* 020 */ void (*ModifyActorValue)(RallyEffect* self, Actor* actor, float value, int actorValue);
    /* 021 */ float (*GetTargetValue)(RallyEffect* self);
};
static_assert(sizeof(RallyEffect_vtbl) == 0x110, "RallyEffect vtable");

struct RallyEffect : public TargetValueModifierEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~RallyEffect();                      // slot 000
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405e5b30
    virtual float GetTargetValue() override;            // slot 021  retail: sub_1405e5c20

    // flat union member was: const RallyEffect_vtbl* vtbl;                 // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD RallyEffect* DeletingDtor(unsigned int flags);       // sub_1405e5b30
};

static_assert(sizeof(RallyEffect) == 0x98, "RallyEffect layout");
static_assert(offsetof(RallyEffect, hitEffectController) == 0x08, "RallyEffect layout");
static_assert(offsetof(RallyEffect, persistentSound) == 0x28, "RallyEffect layout");
static_assert(offsetof(RallyEffect, caster) == 0x34, "RallyEffect layout");
static_assert(offsetof(RallyEffect, sourceNode) == 0x38, "RallyEffect layout");
static_assert(offsetof(RallyEffect, spell) == 0x40, "RallyEffect layout");
static_assert(offsetof(RallyEffect, effect) == 0x48, "RallyEffect layout");
static_assert(offsetof(RallyEffect, target) == 0x50, "RallyEffect layout");
static_assert(offsetof(RallyEffect, source) == 0x58, "RallyEffect layout");
static_assert(offsetof(RallyEffect, hitEffects) == 0x60, "RallyEffect layout");
static_assert(offsetof(RallyEffect, displacementSpell) == 0x68, "RallyEffect layout");
static_assert(offsetof(RallyEffect, elapsedSeconds) == 0x70, "RallyEffect layout");
static_assert(offsetof(RallyEffect, duration) == 0x74, "RallyEffect layout");
static_assert(offsetof(RallyEffect, magnitude) == 0x78, "RallyEffect layout");
static_assert(offsetof(RallyEffect, flags) == 0x7C, "RallyEffect layout");
static_assert(offsetof(RallyEffect, conditionStatus) == 0x80, "RallyEffect layout");
static_assert(offsetof(RallyEffect, usUniqueID) == 0x84, "RallyEffect layout");
static_assert(offsetof(RallyEffect, pad86) == 0x86, "RallyEffect layout");
static_assert(offsetof(RallyEffect, castingSource) == 0x88, "RallyEffect layout");
static_assert(offsetof(RallyEffect, pad8C) == 0x8C, "RallyEffect layout");
static_assert(offsetof(RallyEffect, actorValue) == 0x90, "RallyEffect layout");
static_assert(offsetof(RallyEffect, value) == 0x94, "RallyEffect layout");
