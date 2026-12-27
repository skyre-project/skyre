// TargetValueModifierEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/TargetValueModifierEffect.cpp;
// keep it in step with the class file.
// REAL BASES: ValueModifierEffect at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ValueModifierEffect=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ValueModifierEffect.h"

struct ActiveEffect;
struct Actor;
struct Effect;
struct MagicItem;
struct MagicTarget;
struct NiNode;
struct ReferenceEffect;
struct TESBoundObject;
struct TESObjectREFR;
struct TargetValueModifierEffect;

struct TargetValueModifierEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(TargetValueModifierEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(TargetValueModifierEffect* self, void* target);
    /* 002 */ void (*OnRemove)(TargetValueModifierEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(TargetValueModifierEffect* self);
    /* 004 */ void (*Update)(TargetValueModifierEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(TargetValueModifierEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(TargetValueModifierEffect* self);
    /* 007 */ void (*SetLocation)(TargetValueModifierEffect* self, void* location);
    /* 008 */ void (*SaveGame)(TargetValueModifierEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(TargetValueModifierEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(TargetValueModifierEffect* self, void* buf);
    /* 00B */ void (*Revert)(TargetValueModifierEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(TargetValueModifierEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(TargetValueModifierEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(TargetValueModifierEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(TargetValueModifierEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(TargetValueModifierEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(TargetValueModifierEffect* self);
    /* 012 */ void (*ClearTargetImpl)(TargetValueModifierEffect* self);
    /* 013 */ void* (*__vecDelDtor)(TargetValueModifierEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(TargetValueModifierEffect* self);
    /* 015 */ void (*Finish)(TargetValueModifierEffect* self);
    /* 016 */ bool (*CanFinish)(TargetValueModifierEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(TargetValueModifierEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(TargetValueModifierEffect* self, float mult);
    /* 019 */ void (*SetActorValue)(TargetValueModifierEffect* self, int actorValue);
    /* 01A */ bool (*ShouldModifyOnStart)(TargetValueModifierEffect* self);
    /* 01B */ void (*ModifyOnStart)(TargetValueModifierEffect* self);
    /* 01C */ bool (*ShouldModifyOnUpdate)(TargetValueModifierEffect* self);
    /* 01D */ void (*ModifyOnUpdate)(TargetValueModifierEffect* self, float delta);
    /* 01E */ bool (*ShouldModifyOnFinish)(TargetValueModifierEffect* self);
    /* 01F */ void (*ModifyOnFinish)(TargetValueModifierEffect* self, Actor* caster, Actor* target, float value);
    /* 020 */ void (*ModifyActorValue)(TargetValueModifierEffect* self, Actor* actor, float value, int actorValue);
    /* 021 */ float (*GetTargetValue)(TargetValueModifierEffect* self);
};
static_assert(sizeof(TargetValueModifierEffect_vtbl) == 0x110, "TargetValueModifierEffect vtable");

struct MagicTargetRefHandle;  // classhdr: method type
struct TargetValueModifierEffect : public ValueModifierEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TargetValueModifierEffect();        // slot 000
    virtual bool GetAllowMultipleCastingSourceStacking() override; // slot 011  retail: sub_1405e5650
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405e5b70
    virtual void Start() override;                      // slot 014  retail: sub_1405e5660
    virtual float GetTargetValue();                     // slot 021

    // flat union member was: const TargetValueModifierEffect_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int Start_1405e5660();                   // sub_1405e5660
    SKD_METHOD TargetValueModifierEffect* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405e5b70
    static SKD_METHOD bool CheckTarget_1405e55d0(MagicTargetRefHandle* arArgs /* name src: FO4_PDB */); // sub_1405e55d0
};

static_assert(sizeof(TargetValueModifierEffect) == 0x98, "TargetValueModifierEffect layout");
static_assert(offsetof(TargetValueModifierEffect, hitEffectController) == 0x08, "TargetValueModifierEffect layout");
static_assert(offsetof(TargetValueModifierEffect, persistentSound) == 0x28, "TargetValueModifierEffect layout");
static_assert(offsetof(TargetValueModifierEffect, caster) == 0x34, "TargetValueModifierEffect layout");
static_assert(offsetof(TargetValueModifierEffect, sourceNode) == 0x38, "TargetValueModifierEffect layout");
static_assert(offsetof(TargetValueModifierEffect, spell) == 0x40, "TargetValueModifierEffect layout");
static_assert(offsetof(TargetValueModifierEffect, effect) == 0x48, "TargetValueModifierEffect layout");
static_assert(offsetof(TargetValueModifierEffect, target) == 0x50, "TargetValueModifierEffect layout");
static_assert(offsetof(TargetValueModifierEffect, source) == 0x58, "TargetValueModifierEffect layout");
static_assert(offsetof(TargetValueModifierEffect, hitEffects) == 0x60, "TargetValueModifierEffect layout");
static_assert(offsetof(TargetValueModifierEffect, displacementSpell) == 0x68, "TargetValueModifierEffect layout");
static_assert(offsetof(TargetValueModifierEffect, elapsedSeconds) == 0x70, "TargetValueModifierEffect layout");
static_assert(offsetof(TargetValueModifierEffect, duration) == 0x74, "TargetValueModifierEffect layout");
static_assert(offsetof(TargetValueModifierEffect, magnitude) == 0x78, "TargetValueModifierEffect layout");
static_assert(offsetof(TargetValueModifierEffect, flags) == 0x7C, "TargetValueModifierEffect layout");
static_assert(offsetof(TargetValueModifierEffect, conditionStatus) == 0x80, "TargetValueModifierEffect layout");
static_assert(offsetof(TargetValueModifierEffect, usUniqueID) == 0x84, "TargetValueModifierEffect layout");
static_assert(offsetof(TargetValueModifierEffect, pad86) == 0x86, "TargetValueModifierEffect layout");
static_assert(offsetof(TargetValueModifierEffect, castingSource) == 0x88, "TargetValueModifierEffect layout");
static_assert(offsetof(TargetValueModifierEffect, pad8C) == 0x8C, "TargetValueModifierEffect layout");
static_assert(offsetof(TargetValueModifierEffect, actorValue) == 0x90, "TargetValueModifierEffect layout");
static_assert(offsetof(TargetValueModifierEffect, value) == 0x94, "TargetValueModifierEffect layout");
