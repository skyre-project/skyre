// ValueAndConditionsEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/ValueAndConditionsEffect.cpp;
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
struct ValueAndConditionsEffect;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct ValueAndConditionsEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(ValueAndConditionsEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(ValueAndConditionsEffect* self, void* target);
    /* 002 */ void (*OnRemove)(ValueAndConditionsEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(ValueAndConditionsEffect* self);
    /* 004 */ void (*Update)(ValueAndConditionsEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(ValueAndConditionsEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(ValueAndConditionsEffect* self);
    /* 007 */ void (*SetLocation)(ValueAndConditionsEffect* self, void* location);
    /* 008 */ void (*SaveGame)(ValueAndConditionsEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(ValueAndConditionsEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(ValueAndConditionsEffect* self, void* buf);
    /* 00B */ void (*Revert)(ValueAndConditionsEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(ValueAndConditionsEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(ValueAndConditionsEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(ValueAndConditionsEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(ValueAndConditionsEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(ValueAndConditionsEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(ValueAndConditionsEffect* self);
    /* 012 */ void (*ClearTargetImpl)(ValueAndConditionsEffect* self);
    /* 013 */ void* (*__vecDelDtor)(ValueAndConditionsEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(ValueAndConditionsEffect* self);
    /* 015 */ void (*Finish)(ValueAndConditionsEffect* self);
    /* 016 */ bool (*CanFinish)(ValueAndConditionsEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(ValueAndConditionsEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(ValueAndConditionsEffect* self, float mult);
    /* 019 */ void (*SetActorValue)(ValueAndConditionsEffect* self, int actorValue);
    /* 01A */ bool (*ShouldModifyOnStart)(ValueAndConditionsEffect* self);
    /* 01B */ void (*ModifyOnStart)(ValueAndConditionsEffect* self);
    /* 01C */ bool (*ShouldModifyOnUpdate)(ValueAndConditionsEffect* self);
    /* 01D */ void (*ModifyOnUpdate)(ValueAndConditionsEffect* self, float delta);
    /* 01E */ bool (*ShouldModifyOnFinish)(ValueAndConditionsEffect* self);
    /* 01F */ void (*ModifyOnFinish)(ValueAndConditionsEffect* self, Actor* caster, Actor* target, float value);
    /* 020 */ void (*ModifyActorValue)(ValueAndConditionsEffect* self, Actor* actor, float value, int actorValue);
};
static_assert(sizeof(ValueAndConditionsEffect_vtbl) == 0x108, "ValueAndConditionsEffect vtable");

struct ValueAndConditionsEffect : public ValueModifierEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ValueAndConditionsEffect();         // slot 000
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) override; // slot 008  sub_1405e6c50
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) override; // slot 009  sub_1405e6ca0
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405e6d90
    virtual void ModifyActorValue(Actor* actor /* src: GUESS (medium) */, float value /* src: GUESS (medium) */, int avArg /* src: GUESS (medium) */) override; // slot 020  retail: sub_1405e6ce0

    // flat union member was: const ValueAndConditionsEffect_vtbl* vtbl;    // classhdr: vtable access

    clib::BV_ValueAndConditionsEffect_actorValue_98 actorValue_98; // 98  ActorValue (view: our accesses)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ValueAndConditionsEffect* Construct(Actor* ctorArg2 /* src: GUESS (low) */, MagicItem* ctorArg3 /* src: GUESS (low) */, void* ctorArg4 /* src: GUESS (low) */);           // sub_1405e6b20
    SKD_METHOD void ModifyActorValue(Actor* actor /* src: GUESS (high) */, float value /* src: GUESS (medium) */);           // sub_1405e6ce0
    SKD_METHOD ValueAndConditionsEffect* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405e6d90
};

static_assert(sizeof(ValueAndConditionsEffect) == 0xA0, "ValueAndConditionsEffect layout");
static_assert(offsetof(ValueAndConditionsEffect, hitEffectController) == 0x08, "ValueAndConditionsEffect layout");
static_assert(offsetof(ValueAndConditionsEffect, persistentSound) == 0x28, "ValueAndConditionsEffect layout");
static_assert(offsetof(ValueAndConditionsEffect, caster) == 0x34, "ValueAndConditionsEffect layout");
static_assert(offsetof(ValueAndConditionsEffect, sourceNode) == 0x38, "ValueAndConditionsEffect layout");
static_assert(offsetof(ValueAndConditionsEffect, spell) == 0x40, "ValueAndConditionsEffect layout");
static_assert(offsetof(ValueAndConditionsEffect, effect) == 0x48, "ValueAndConditionsEffect layout");
static_assert(offsetof(ValueAndConditionsEffect, target) == 0x50, "ValueAndConditionsEffect layout");
static_assert(offsetof(ValueAndConditionsEffect, source) == 0x58, "ValueAndConditionsEffect layout");
static_assert(offsetof(ValueAndConditionsEffect, hitEffects) == 0x60, "ValueAndConditionsEffect layout");
static_assert(offsetof(ValueAndConditionsEffect, displacementSpell) == 0x68, "ValueAndConditionsEffect layout");
static_assert(offsetof(ValueAndConditionsEffect, elapsedSeconds) == 0x70, "ValueAndConditionsEffect layout");
static_assert(offsetof(ValueAndConditionsEffect, duration) == 0x74, "ValueAndConditionsEffect layout");
static_assert(offsetof(ValueAndConditionsEffect, magnitude) == 0x78, "ValueAndConditionsEffect layout");
static_assert(offsetof(ValueAndConditionsEffect, flags) == 0x7C, "ValueAndConditionsEffect layout");
static_assert(offsetof(ValueAndConditionsEffect, conditionStatus) == 0x80, "ValueAndConditionsEffect layout");
static_assert(offsetof(ValueAndConditionsEffect, usUniqueID) == 0x84, "ValueAndConditionsEffect layout");
static_assert(offsetof(ValueAndConditionsEffect, pad86) == 0x86, "ValueAndConditionsEffect layout");
static_assert(offsetof(ValueAndConditionsEffect, castingSource) == 0x88, "ValueAndConditionsEffect layout");
static_assert(offsetof(ValueAndConditionsEffect, pad8C) == 0x8C, "ValueAndConditionsEffect layout");
static_assert(offsetof(ValueAndConditionsEffect, actorValue) == 0x90, "ValueAndConditionsEffect layout");
static_assert(offsetof(ValueAndConditionsEffect, value) == 0x94, "ValueAndConditionsEffect layout");
static_assert(offsetof(ValueAndConditionsEffect, actorValue_98) == 0x98, "ValueAndConditionsEffect layout");
