// ParalysisEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/ParalysisEffect.cpp;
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
struct ParalysisEffect;

struct ParalysisEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(ParalysisEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(ParalysisEffect* self, void* target);
    /* 002 */ void (*OnRemove)(ParalysisEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(ParalysisEffect* self);
    /* 004 */ void (*Update)(ParalysisEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(ParalysisEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(ParalysisEffect* self);
    /* 007 */ void (*SetLocation)(ParalysisEffect* self, void* location);
    /* 008 */ void (*SaveGame)(ParalysisEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(ParalysisEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(ParalysisEffect* self, void* buf);
    /* 00B */ void (*Revert)(ParalysisEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(ParalysisEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(ParalysisEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(ParalysisEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(ParalysisEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(ParalysisEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(ParalysisEffect* self);
    /* 012 */ void (*ClearTargetImpl)(ParalysisEffect* self);
    /* 013 */ void* (*__vecDelDtor)(ParalysisEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(ParalysisEffect* self);
    /* 015 */ void (*Finish)(ParalysisEffect* self);
    /* 016 */ bool (*CanFinish)(ParalysisEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(ParalysisEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(ParalysisEffect* self, float mult);
    /* 019 */ void (*SetActorValue)(ParalysisEffect* self, int actorValue);
    /* 01A */ bool (*ShouldModifyOnStart)(ParalysisEffect* self);
    /* 01B */ void (*ModifyOnStart)(ParalysisEffect* self);
    /* 01C */ bool (*ShouldModifyOnUpdate)(ParalysisEffect* self);
    /* 01D */ void (*ModifyOnUpdate)(ParalysisEffect* self, float delta);
    /* 01E */ bool (*ShouldModifyOnFinish)(ParalysisEffect* self);
    /* 01F */ void (*ModifyOnFinish)(ParalysisEffect* self, Actor* caster, Actor* target, float value);
    /* 020 */ void (*ModifyActorValue)(ParalysisEffect* self, Actor* actor, float value, int actorValue);
};
static_assert(sizeof(ParalysisEffect_vtbl) == 0x108, "ParalysisEffect vtable");

struct Struct_1405baa30;  // classhdr: method type
struct ParalysisEffect : public ValueModifierEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ParalysisEffect();                  // slot 000
    virtual void Update(float a2) override;             // slot 004  retail: sub_1405d9cf0
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405d9e00
    virtual SKD_METHOD void Start() override;           // slot 014  sub_1405d9c60
    virtual SKD_METHOD void Finish() override;          // slot 015  sub_1405d9d40

    // flat union member was: const ParalysisEffect_vtbl* vtbl;             // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ParalysisEffect* Construct(Actor* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, void* apEffect /* name src: FO4_PDB */);           // sub_1405d9b50
    SKD_METHOD long long Update_1405d9cf0(float delta); // sub_1405d9cf0
    SKD_METHOD ParalysisEffect* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1405d9e00
    static SKD_METHOD ParalysisEffect* Instantiate_1405d9b80(Actor* initArg1 /* src: GUESS (low) */, MagicItem* initArg2 /* src: GUESS (low) */, Struct_1405baa30* initArg3 /* src: GUESS (low) */); // sub_1405d9b80
};

static_assert(sizeof(ParalysisEffect) == 0x98, "ParalysisEffect layout");
static_assert(offsetof(ParalysisEffect, hitEffectController) == 0x08, "ParalysisEffect layout");
static_assert(offsetof(ParalysisEffect, persistentSound) == 0x28, "ParalysisEffect layout");
static_assert(offsetof(ParalysisEffect, caster) == 0x34, "ParalysisEffect layout");
static_assert(offsetof(ParalysisEffect, sourceNode) == 0x38, "ParalysisEffect layout");
static_assert(offsetof(ParalysisEffect, spell) == 0x40, "ParalysisEffect layout");
static_assert(offsetof(ParalysisEffect, effect) == 0x48, "ParalysisEffect layout");
static_assert(offsetof(ParalysisEffect, target) == 0x50, "ParalysisEffect layout");
static_assert(offsetof(ParalysisEffect, source) == 0x58, "ParalysisEffect layout");
static_assert(offsetof(ParalysisEffect, hitEffects) == 0x60, "ParalysisEffect layout");
static_assert(offsetof(ParalysisEffect, displacementSpell) == 0x68, "ParalysisEffect layout");
static_assert(offsetof(ParalysisEffect, elapsedSeconds) == 0x70, "ParalysisEffect layout");
static_assert(offsetof(ParalysisEffect, duration) == 0x74, "ParalysisEffect layout");
static_assert(offsetof(ParalysisEffect, magnitude) == 0x78, "ParalysisEffect layout");
static_assert(offsetof(ParalysisEffect, flags) == 0x7C, "ParalysisEffect layout");
static_assert(offsetof(ParalysisEffect, conditionStatus) == 0x80, "ParalysisEffect layout");
static_assert(offsetof(ParalysisEffect, usUniqueID) == 0x84, "ParalysisEffect layout");
static_assert(offsetof(ParalysisEffect, pad86) == 0x86, "ParalysisEffect layout");
static_assert(offsetof(ParalysisEffect, castingSource) == 0x88, "ParalysisEffect layout");
static_assert(offsetof(ParalysisEffect, pad8C) == 0x8C, "ParalysisEffect layout");
static_assert(offsetof(ParalysisEffect, actorValue) == 0x90, "ParalysisEffect layout");
static_assert(offsetof(ParalysisEffect, value) == 0x94, "ParalysisEffect layout");
