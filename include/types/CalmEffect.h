// CalmEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/CalmEffect.cpp;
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
struct CalmEffect;

struct CalmEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(CalmEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(CalmEffect* self, void* target);
    /* 002 */ void (*OnRemove)(CalmEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(CalmEffect* self);
    /* 004 */ void (*Update)(CalmEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(CalmEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(CalmEffect* self);
    /* 007 */ void (*SetLocation)(CalmEffect* self, void* location);
    /* 008 */ void (*SaveGame)(CalmEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(CalmEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(CalmEffect* self, void* buf);
    /* 00B */ void (*Revert)(CalmEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(CalmEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(CalmEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(CalmEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(CalmEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(CalmEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(CalmEffect* self);
    /* 012 */ void (*ClearTargetImpl)(CalmEffect* self);
    /* 013 */ void* (*__vecDelDtor)(CalmEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(CalmEffect* self);
    /* 015 */ void (*Finish)(CalmEffect* self);
    /* 016 */ bool (*CanFinish)(CalmEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(CalmEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(CalmEffect* self, float mult);
    /* 019 */ void (*SetActorValue)(CalmEffect* self, int actorValue);
    /* 01A */ bool (*ShouldModifyOnStart)(CalmEffect* self);
    /* 01B */ void (*ModifyOnStart)(CalmEffect* self);
    /* 01C */ bool (*ShouldModifyOnUpdate)(CalmEffect* self);
    /* 01D */ void (*ModifyOnUpdate)(CalmEffect* self, float delta);
    /* 01E */ bool (*ShouldModifyOnFinish)(CalmEffect* self);
    /* 01F */ void (*ModifyOnFinish)(CalmEffect* self, Actor* caster, Actor* target, float value);
    /* 020 */ void (*ModifyActorValue)(CalmEffect* self, Actor* actor, float value, int actorValue);
    /* 021 */ float (*GetTargetValue)(CalmEffect* self);
};
static_assert(sizeof(CalmEffect_vtbl) == 0x110, "CalmEffect vtable");

struct CalmEffect : public TargetValueModifierEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CalmEffect();                       // slot 000
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405e5a70
    virtual SKD_METHOD void Start() override;           // slot 014  sub_1405e57c0
    virtual float GetTargetValue() override;            // slot 021  retail: sub_1405e5bf0

    // flat union member was: const CalmEffect_vtbl* vtbl;                  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CalmEffect* DeletingDtor(unsigned int flags);       // sub_1405e5a70
};

static_assert(sizeof(CalmEffect) == 0x98, "CalmEffect layout");
static_assert(offsetof(CalmEffect, hitEffectController) == 0x08, "CalmEffect layout");
static_assert(offsetof(CalmEffect, persistentSound) == 0x28, "CalmEffect layout");
static_assert(offsetof(CalmEffect, caster) == 0x34, "CalmEffect layout");
static_assert(offsetof(CalmEffect, sourceNode) == 0x38, "CalmEffect layout");
static_assert(offsetof(CalmEffect, spell) == 0x40, "CalmEffect layout");
static_assert(offsetof(CalmEffect, effect) == 0x48, "CalmEffect layout");
static_assert(offsetof(CalmEffect, target) == 0x50, "CalmEffect layout");
static_assert(offsetof(CalmEffect, source) == 0x58, "CalmEffect layout");
static_assert(offsetof(CalmEffect, hitEffects) == 0x60, "CalmEffect layout");
static_assert(offsetof(CalmEffect, displacementSpell) == 0x68, "CalmEffect layout");
static_assert(offsetof(CalmEffect, elapsedSeconds) == 0x70, "CalmEffect layout");
static_assert(offsetof(CalmEffect, duration) == 0x74, "CalmEffect layout");
static_assert(offsetof(CalmEffect, magnitude) == 0x78, "CalmEffect layout");
static_assert(offsetof(CalmEffect, flags) == 0x7C, "CalmEffect layout");
static_assert(offsetof(CalmEffect, conditionStatus) == 0x80, "CalmEffect layout");
static_assert(offsetof(CalmEffect, usUniqueID) == 0x84, "CalmEffect layout");
static_assert(offsetof(CalmEffect, pad86) == 0x86, "CalmEffect layout");
static_assert(offsetof(CalmEffect, castingSource) == 0x88, "CalmEffect layout");
static_assert(offsetof(CalmEffect, pad8C) == 0x8C, "CalmEffect layout");
static_assert(offsetof(CalmEffect, actorValue) == 0x90, "CalmEffect layout");
static_assert(offsetof(CalmEffect, value) == 0x94, "CalmEffect layout");
