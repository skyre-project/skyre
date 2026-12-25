// AbsorbEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/AbsorbEffect.cpp;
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
struct AbsorbEffect;

struct AbsorbEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(AbsorbEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(AbsorbEffect* self, void* target);
    /* 002 */ void (*OnRemove)(AbsorbEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(AbsorbEffect* self);
    /* 004 */ void (*Update)(AbsorbEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(AbsorbEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(AbsorbEffect* self);
    /* 007 */ void (*SetLocation)(AbsorbEffect* self, void* location);
    /* 008 */ void (*SaveGame)(AbsorbEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(AbsorbEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(AbsorbEffect* self, void* buf);
    /* 00B */ void (*Revert)(AbsorbEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(AbsorbEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(AbsorbEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(AbsorbEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(AbsorbEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(AbsorbEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(AbsorbEffect* self);
    /* 012 */ void (*ClearTargetImpl)(AbsorbEffect* self);
    /* 013 */ void* (*__vecDelDtor)(AbsorbEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(AbsorbEffect* self);
    /* 015 */ void (*Finish)(AbsorbEffect* self);
    /* 016 */ bool (*CanFinish)(AbsorbEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(AbsorbEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(AbsorbEffect* self, float mult);
    /* 019 */ void (*SetActorValue)(AbsorbEffect* self, int actorValue);
    /* 01A */ bool (*ShouldModifyOnStart)(AbsorbEffect* self);
    /* 01B */ void (*ModifyOnStart)(AbsorbEffect* self);
    /* 01C */ bool (*ShouldModifyOnUpdate)(AbsorbEffect* self);
    /* 01D */ void (*ModifyOnUpdate)(AbsorbEffect* self, float delta);
    /* 01E */ bool (*ShouldModifyOnFinish)(AbsorbEffect* self);
    /* 01F */ void (*ModifyOnFinish)(AbsorbEffect* self, Actor* caster, Actor* target, float value);
    /* 020 */ void (*ModifyActorValue)(AbsorbEffect* self, Actor* actor, float value, int actorValue);
};
static_assert(sizeof(AbsorbEffect_vtbl) == 0x108, "AbsorbEffect vtable");

struct Struct_1405baa30;  // classhdr: method type
struct AbsorbEffect : public ValueModifierEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AbsorbEffect();                     // slot 000
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405ba020
    virtual SKD_METHOD void ModifyOnStart() override;   // slot 01B  sub_1405b9e70
    virtual SKD_METHOD void* ModifyOnUpdate(float scale) override; // slot 01D  sub_1405b9f10
    virtual SKD_METHOD void ModifyOnFinish(Actor* caster /* src: GUESS (medium) */, Actor* target /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) override; // slot 01F  sub_1405b9fc0

    // flat union member was: const AbsorbEffect_vtbl* vtbl;                // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD AbsorbEffect* Construct(Actor* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, void* apEffect /* name src: FO4_PDB */);           // sub_1405b9d60
    SKD_METHOD AbsorbEffect* DeletingDtor(unsigned flags /* src: GUESS (medium) */);       // sub_1405ba020
    static SKD_METHOD AbsorbEffect* Instantiate_1405b9d90(Actor* ctorArg1 /* src: GUESS (low) */, MagicItem* ctorArg2 /* src: GUESS (low) */, Struct_1405baa30* ctorArg3 /* src: GUESS (low) */); // sub_1405b9d90
};

static_assert(sizeof(AbsorbEffect) == 0x98, "AbsorbEffect layout");
static_assert(offsetof(AbsorbEffect, hitEffectController) == 0x08, "AbsorbEffect layout");
static_assert(offsetof(AbsorbEffect, persistentSound) == 0x28, "AbsorbEffect layout");
static_assert(offsetof(AbsorbEffect, caster) == 0x34, "AbsorbEffect layout");
static_assert(offsetof(AbsorbEffect, sourceNode) == 0x38, "AbsorbEffect layout");
static_assert(offsetof(AbsorbEffect, spell) == 0x40, "AbsorbEffect layout");
static_assert(offsetof(AbsorbEffect, effect) == 0x48, "AbsorbEffect layout");
static_assert(offsetof(AbsorbEffect, target) == 0x50, "AbsorbEffect layout");
static_assert(offsetof(AbsorbEffect, source) == 0x58, "AbsorbEffect layout");
static_assert(offsetof(AbsorbEffect, hitEffects) == 0x60, "AbsorbEffect layout");
static_assert(offsetof(AbsorbEffect, displacementSpell) == 0x68, "AbsorbEffect layout");
static_assert(offsetof(AbsorbEffect, elapsedSeconds) == 0x70, "AbsorbEffect layout");
static_assert(offsetof(AbsorbEffect, duration) == 0x74, "AbsorbEffect layout");
static_assert(offsetof(AbsorbEffect, magnitude) == 0x78, "AbsorbEffect layout");
static_assert(offsetof(AbsorbEffect, flags) == 0x7C, "AbsorbEffect layout");
static_assert(offsetof(AbsorbEffect, conditionStatus) == 0x80, "AbsorbEffect layout");
static_assert(offsetof(AbsorbEffect, usUniqueID) == 0x84, "AbsorbEffect layout");
static_assert(offsetof(AbsorbEffect, pad86) == 0x86, "AbsorbEffect layout");
static_assert(offsetof(AbsorbEffect, castingSource) == 0x88, "AbsorbEffect layout");
static_assert(offsetof(AbsorbEffect, pad8C) == 0x8C, "AbsorbEffect layout");
static_assert(offsetof(AbsorbEffect, actorValue) == 0x90, "AbsorbEffect layout");
static_assert(offsetof(AbsorbEffect, value) == 0x94, "AbsorbEffect layout");
