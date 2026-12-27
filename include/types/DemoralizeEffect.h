// DemoralizeEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/DemoralizeEffect.cpp;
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
struct DemoralizeEffect;

struct DemoralizeEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(DemoralizeEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(DemoralizeEffect* self, void* target);
    /* 002 */ void (*OnRemove)(DemoralizeEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(DemoralizeEffect* self);
    /* 004 */ void (*Update)(DemoralizeEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(DemoralizeEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(DemoralizeEffect* self);
    /* 007 */ void (*SetLocation)(DemoralizeEffect* self, void* location);
    /* 008 */ void (*SaveGame)(DemoralizeEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(DemoralizeEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(DemoralizeEffect* self, void* buf);
    /* 00B */ void (*Revert)(DemoralizeEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(DemoralizeEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(DemoralizeEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(DemoralizeEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(DemoralizeEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(DemoralizeEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(DemoralizeEffect* self);
    /* 012 */ void (*ClearTargetImpl)(DemoralizeEffect* self);
    /* 013 */ void* (*__vecDelDtor)(DemoralizeEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(DemoralizeEffect* self);
    /* 015 */ void (*Finish)(DemoralizeEffect* self);
    /* 016 */ bool (*CanFinish)(DemoralizeEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(DemoralizeEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(DemoralizeEffect* self, float mult);
    /* 019 */ void (*SetActorValue)(DemoralizeEffect* self, int actorValue);
    /* 01A */ bool (*ShouldModifyOnStart)(DemoralizeEffect* self);
    /* 01B */ void (*ModifyOnStart)(DemoralizeEffect* self);
    /* 01C */ bool (*ShouldModifyOnUpdate)(DemoralizeEffect* self);
    /* 01D */ void (*ModifyOnUpdate)(DemoralizeEffect* self, float delta);
    /* 01E */ bool (*ShouldModifyOnFinish)(DemoralizeEffect* self);
    /* 01F */ void (*ModifyOnFinish)(DemoralizeEffect* self, Actor* caster, Actor* target, float value);
    /* 020 */ void (*ModifyActorValue)(DemoralizeEffect* self, Actor* actor, float value, int actorValue);
    /* 021 */ float (*GetTargetValue)(DemoralizeEffect* self);
};
static_assert(sizeof(DemoralizeEffect_vtbl) == 0x110, "DemoralizeEffect vtable");

struct DemoralizeEffect : public TargetValueModifierEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DemoralizeEffect();                 // slot 000
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405e5ab0
    virtual float GetTargetValue() override;            // slot 021  retail: sub_1405e5c00

    // flat union member was: const DemoralizeEffect_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD DemoralizeEffect* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405e5ab0
};

static_assert(sizeof(DemoralizeEffect) == 0x98, "DemoralizeEffect layout");
static_assert(offsetof(DemoralizeEffect, hitEffectController) == 0x08, "DemoralizeEffect layout");
static_assert(offsetof(DemoralizeEffect, persistentSound) == 0x28, "DemoralizeEffect layout");
static_assert(offsetof(DemoralizeEffect, caster) == 0x34, "DemoralizeEffect layout");
static_assert(offsetof(DemoralizeEffect, sourceNode) == 0x38, "DemoralizeEffect layout");
static_assert(offsetof(DemoralizeEffect, spell) == 0x40, "DemoralizeEffect layout");
static_assert(offsetof(DemoralizeEffect, effect) == 0x48, "DemoralizeEffect layout");
static_assert(offsetof(DemoralizeEffect, target) == 0x50, "DemoralizeEffect layout");
static_assert(offsetof(DemoralizeEffect, source) == 0x58, "DemoralizeEffect layout");
static_assert(offsetof(DemoralizeEffect, hitEffects) == 0x60, "DemoralizeEffect layout");
static_assert(offsetof(DemoralizeEffect, displacementSpell) == 0x68, "DemoralizeEffect layout");
static_assert(offsetof(DemoralizeEffect, elapsedSeconds) == 0x70, "DemoralizeEffect layout");
static_assert(offsetof(DemoralizeEffect, duration) == 0x74, "DemoralizeEffect layout");
static_assert(offsetof(DemoralizeEffect, magnitude) == 0x78, "DemoralizeEffect layout");
static_assert(offsetof(DemoralizeEffect, flags) == 0x7C, "DemoralizeEffect layout");
static_assert(offsetof(DemoralizeEffect, conditionStatus) == 0x80, "DemoralizeEffect layout");
static_assert(offsetof(DemoralizeEffect, usUniqueID) == 0x84, "DemoralizeEffect layout");
static_assert(offsetof(DemoralizeEffect, pad86) == 0x86, "DemoralizeEffect layout");
static_assert(offsetof(DemoralizeEffect, castingSource) == 0x88, "DemoralizeEffect layout");
static_assert(offsetof(DemoralizeEffect, pad8C) == 0x8C, "DemoralizeEffect layout");
static_assert(offsetof(DemoralizeEffect, actorValue) == 0x90, "DemoralizeEffect layout");
static_assert(offsetof(DemoralizeEffect, value) == 0x94, "DemoralizeEffect layout");
