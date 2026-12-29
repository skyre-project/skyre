// DarknessEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/DarknessEffect.cpp;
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
struct DarknessEffect;

struct DarknessEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(DarknessEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(DarknessEffect* self, void* target);
    /* 002 */ void (*OnRemove)(DarknessEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(DarknessEffect* self);
    /* 004 */ void (*Update)(DarknessEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(DarknessEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(DarknessEffect* self);
    /* 007 */ void (*SetLocation)(DarknessEffect* self, void* location);
    /* 008 */ void (*SaveGame)(DarknessEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(DarknessEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(DarknessEffect* self, void* buf);
    /* 00B */ void (*Revert)(DarknessEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(DarknessEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(DarknessEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(DarknessEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(DarknessEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(DarknessEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(DarknessEffect* self);
    /* 012 */ void (*ClearTargetImpl)(DarknessEffect* self);
    /* 013 */ void* (*__vecDelDtor)(DarknessEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(DarknessEffect* self);
    /* 015 */ void (*Finish)(DarknessEffect* self);
    /* 016 */ bool (*CanFinish)(DarknessEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(DarknessEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(DarknessEffect* self, float mult);
    /* 019 */ void (*SetActorValue)(DarknessEffect* self, int actorValue);
    /* 01A */ bool (*ShouldModifyOnStart)(DarknessEffect* self);
    /* 01B */ void (*ModifyOnStart)(DarknessEffect* self);
    /* 01C */ bool (*ShouldModifyOnUpdate)(DarknessEffect* self);
    /* 01D */ void (*ModifyOnUpdate)(DarknessEffect* self, float delta);
    /* 01E */ bool (*ShouldModifyOnFinish)(DarknessEffect* self);
    /* 01F */ void (*ModifyOnFinish)(DarknessEffect* self, Actor* caster, Actor* target, float value);
    /* 020 */ void (*ModifyActorValue)(DarknessEffect* self, Actor* actor, float value, int actorValue);
};
static_assert(sizeof(DarknessEffect_vtbl) == 0x108, "DarknessEffect vtable");

struct Struct_1405baa30;  // classhdr: method type
struct DarknessEffect : public ValueModifierEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DarknessEffect();                   // slot 000
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405c5850
    virtual SKD_METHOD void Start() override;           // slot 014  sub_1405c5700
    virtual void Finish() override;                     // slot 015  retail: sub_1405c57b0

    // flat union member was: const DarknessEffect_vtbl* vtbl;              // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD DarknessEffect* Construct(Actor* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, void* apEffect /* name src: FO4_PDB */);           // sub_1405c55f0
    SKD_METHOD void* Finish_1405c57b0();                // sub_1405c57b0
    SKD_METHOD DarknessEffect* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1405c5850
    static SKD_METHOD DarknessEffect* Instantiate_1405c5620(Actor* initA /* src: GUESS (low) */, MagicItem* initB /* src: GUESS (low) */, Struct_1405baa30* initC /* src: GUESS (low) */); // sub_1405c5620
};

static_assert(sizeof(DarknessEffect) == 0x98, "DarknessEffect layout");
static_assert(offsetof(DarknessEffect, hitEffectController) == 0x08, "DarknessEffect layout");
static_assert(offsetof(DarknessEffect, persistentSound) == 0x28, "DarknessEffect layout");
static_assert(offsetof(DarknessEffect, caster) == 0x34, "DarknessEffect layout");
static_assert(offsetof(DarknessEffect, sourceNode) == 0x38, "DarknessEffect layout");
static_assert(offsetof(DarknessEffect, spell) == 0x40, "DarknessEffect layout");
static_assert(offsetof(DarknessEffect, effect) == 0x48, "DarknessEffect layout");
static_assert(offsetof(DarknessEffect, target) == 0x50, "DarknessEffect layout");
static_assert(offsetof(DarknessEffect, source) == 0x58, "DarknessEffect layout");
static_assert(offsetof(DarknessEffect, hitEffects) == 0x60, "DarknessEffect layout");
static_assert(offsetof(DarknessEffect, displacementSpell) == 0x68, "DarknessEffect layout");
static_assert(offsetof(DarknessEffect, elapsedSeconds) == 0x70, "DarknessEffect layout");
static_assert(offsetof(DarknessEffect, duration) == 0x74, "DarknessEffect layout");
static_assert(offsetof(DarknessEffect, magnitude) == 0x78, "DarknessEffect layout");
static_assert(offsetof(DarknessEffect, flags) == 0x7C, "DarknessEffect layout");
static_assert(offsetof(DarknessEffect, conditionStatus) == 0x80, "DarknessEffect layout");
static_assert(offsetof(DarknessEffect, usUniqueID) == 0x84, "DarknessEffect layout");
static_assert(offsetof(DarknessEffect, pad86) == 0x86, "DarknessEffect layout");
static_assert(offsetof(DarknessEffect, castingSource) == 0x88, "DarknessEffect layout");
static_assert(offsetof(DarknessEffect, pad8C) == 0x8C, "DarknessEffect layout");
static_assert(offsetof(DarknessEffect, actorValue) == 0x90, "DarknessEffect layout");
static_assert(offsetof(DarknessEffect, value) == 0x94, "DarknessEffect layout");
