// NightEyeEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiMain/NightEyeEffect.cpp;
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
struct NightEyeEffect;

struct NightEyeEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(NightEyeEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(NightEyeEffect* self, void* target);
    /* 002 */ void (*OnRemove)(NightEyeEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(NightEyeEffect* self);
    /* 004 */ void (*Update)(NightEyeEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(NightEyeEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(NightEyeEffect* self);
    /* 007 */ void (*SetLocation)(NightEyeEffect* self, void* location);
    /* 008 */ void (*SaveGame)(NightEyeEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(NightEyeEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(NightEyeEffect* self, void* buf);
    /* 00B */ void (*Revert)(NightEyeEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(NightEyeEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(NightEyeEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(NightEyeEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(NightEyeEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(NightEyeEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(NightEyeEffect* self);
    /* 012 */ void (*ClearTargetImpl)(NightEyeEffect* self);
    /* 013 */ void* (*__vecDelDtor)(NightEyeEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(NightEyeEffect* self);
    /* 015 */ void (*Finish)(NightEyeEffect* self);
    /* 016 */ bool (*CanFinish)(NightEyeEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(NightEyeEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(NightEyeEffect* self, float mult);
    /* 019 */ void (*SetActorValue)(NightEyeEffect* self, int actorValue);
    /* 01A */ bool (*ShouldModifyOnStart)(NightEyeEffect* self);
    /* 01B */ void (*ModifyOnStart)(NightEyeEffect* self);
    /* 01C */ bool (*ShouldModifyOnUpdate)(NightEyeEffect* self);
    /* 01D */ void (*ModifyOnUpdate)(NightEyeEffect* self, float delta);
    /* 01E */ bool (*ShouldModifyOnFinish)(NightEyeEffect* self);
    /* 01F */ void (*ModifyOnFinish)(NightEyeEffect* self, Actor* caster, Actor* target, float value);
    /* 020 */ void (*ModifyActorValue)(NightEyeEffect* self, Actor* actor, float value, int actorValue);
};
static_assert(sizeof(NightEyeEffect_vtbl) == 0x108, "NightEyeEffect vtable");

struct ValueModifierEffect;  // classhdr: method type
struct Struct_1405baa30;  // classhdr: method type
struct NightEyeEffect : public ValueModifierEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NightEyeEffect();                   // slot 000
    virtual void Update(float a2) override;             // slot 004  retail: sub_1405d8c50
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405d8ce0
    virtual void Start() override;                      // slot 014  retail: sub_1405d8c60
    virtual void Finish() override;                     // slot 015  retail: sub_1405d8ca0

    // flat union member was: const NightEyeEffect_vtbl* vtbl;              // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NightEyeEffect* Construct(Actor* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, void* apEffect /* name src: FO4_PDB */);           // sub_1405d8b30
    SKD_METHOD long long Start_1405d8c60();             // sub_1405d8c60
    SKD_METHOD __int64 Finish_1405d8ca0();              // sub_1405d8ca0
    SKD_METHOD NightEyeEffect* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1405d8ce0
    static SKD_METHOD ValueModifierEffect* Instantiate_1405d8b60(Actor* initArg0 /* src: GUESS (low) */, MagicItem* initArg1 /* src: GUESS (low) */, Struct_1405baa30* initArg2 /* src: GUESS (low) */); // sub_1405d8b60
};

static_assert(sizeof(NightEyeEffect) == 0x98, "NightEyeEffect layout");
static_assert(offsetof(NightEyeEffect, hitEffectController) == 0x08, "NightEyeEffect layout");
static_assert(offsetof(NightEyeEffect, persistentSound) == 0x28, "NightEyeEffect layout");
static_assert(offsetof(NightEyeEffect, caster) == 0x34, "NightEyeEffect layout");
static_assert(offsetof(NightEyeEffect, sourceNode) == 0x38, "NightEyeEffect layout");
static_assert(offsetof(NightEyeEffect, spell) == 0x40, "NightEyeEffect layout");
static_assert(offsetof(NightEyeEffect, effect) == 0x48, "NightEyeEffect layout");
static_assert(offsetof(NightEyeEffect, target) == 0x50, "NightEyeEffect layout");
static_assert(offsetof(NightEyeEffect, source) == 0x58, "NightEyeEffect layout");
static_assert(offsetof(NightEyeEffect, hitEffects) == 0x60, "NightEyeEffect layout");
static_assert(offsetof(NightEyeEffect, displacementSpell) == 0x68, "NightEyeEffect layout");
static_assert(offsetof(NightEyeEffect, elapsedSeconds) == 0x70, "NightEyeEffect layout");
static_assert(offsetof(NightEyeEffect, duration) == 0x74, "NightEyeEffect layout");
static_assert(offsetof(NightEyeEffect, magnitude) == 0x78, "NightEyeEffect layout");
static_assert(offsetof(NightEyeEffect, flags) == 0x7C, "NightEyeEffect layout");
static_assert(offsetof(NightEyeEffect, conditionStatus) == 0x80, "NightEyeEffect layout");
static_assert(offsetof(NightEyeEffect, usUniqueID) == 0x84, "NightEyeEffect layout");
static_assert(offsetof(NightEyeEffect, pad86) == 0x86, "NightEyeEffect layout");
static_assert(offsetof(NightEyeEffect, castingSource) == 0x88, "NightEyeEffect layout");
static_assert(offsetof(NightEyeEffect, pad8C) == 0x8C, "NightEyeEffect layout");
static_assert(offsetof(NightEyeEffect, actorValue) == 0x90, "NightEyeEffect layout");
static_assert(offsetof(NightEyeEffect, value) == 0x94, "NightEyeEffect layout");
