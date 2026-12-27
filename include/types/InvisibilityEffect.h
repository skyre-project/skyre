// InvisibilityEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/InvisibilityEffect.cpp;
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
struct InvisibilityEffect;

struct BGSLoadGameBuffer;  // classhdr: method type
struct InvisibilityEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(InvisibilityEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(InvisibilityEffect* self, void* target);
    /* 002 */ void (*OnRemove)(InvisibilityEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(InvisibilityEffect* self);
    /* 004 */ void (*Update)(InvisibilityEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(InvisibilityEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(InvisibilityEffect* self);
    /* 007 */ void (*SetLocation)(InvisibilityEffect* self, void* location);
    /* 008 */ void (*SaveGame)(InvisibilityEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(InvisibilityEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(InvisibilityEffect* self, void* buf);
    /* 00B */ void (*Revert)(InvisibilityEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(InvisibilityEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(InvisibilityEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(InvisibilityEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(InvisibilityEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(InvisibilityEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(InvisibilityEffect* self);
    /* 012 */ void (*ClearTargetImpl)(InvisibilityEffect* self);
    /* 013 */ void* (*__vecDelDtor)(InvisibilityEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(InvisibilityEffect* self);
    /* 015 */ void (*Finish)(InvisibilityEffect* self);
    /* 016 */ bool (*CanFinish)(InvisibilityEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(InvisibilityEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(InvisibilityEffect* self, float mult);
    /* 019 */ void (*SetActorValue)(InvisibilityEffect* self, int actorValue);
    /* 01A */ bool (*ShouldModifyOnStart)(InvisibilityEffect* self);
    /* 01B */ void (*ModifyOnStart)(InvisibilityEffect* self);
    /* 01C */ bool (*ShouldModifyOnUpdate)(InvisibilityEffect* self);
    /* 01D */ void (*ModifyOnUpdate)(InvisibilityEffect* self, float delta);
    /* 01E */ bool (*ShouldModifyOnFinish)(InvisibilityEffect* self);
    /* 01F */ void (*ModifyOnFinish)(InvisibilityEffect* self, Actor* caster, Actor* target, float value);
    /* 020 */ void (*ModifyActorValue)(InvisibilityEffect* self, Actor* actor, float value, int actorValue);
};
static_assert(sizeof(InvisibilityEffect_vtbl) == 0x108, "InvisibilityEffect vtable");

struct ValueModifierEffect;  // classhdr: method type
struct Struct_1405baa30;  // classhdr: method type
struct InvisibilityEffect : public ValueModifierEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~InvisibilityEffect();               // slot 000
    virtual void Update(float a2) override;             // slot 004  retail: sub_1405c9090
    virtual SKD_METHOD unsigned long long FinishLoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 00A  sub_1405c8f50
    virtual SKD_METHOD void Revert(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 00B  sub_1405c9030
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405c9270
    virtual void Start() override;                      // slot 014  retail: sub_1405c90a0
    virtual SKD_METHOD void Finish() override;          // slot 015  sub_1405c9180

    // flat union member was: const InvisibilityEffect_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD InvisibilityEffect* Construct(Actor* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, void* apEffect /* name src: FO4_PDB */);           // sub_1405c8e40
    SKD_METHOD long long Start_1405c90a0();             // sub_1405c90a0
    SKD_METHOD InvisibilityEffect* DeletingDtor(unsigned int flags);       // sub_1405c9270
    static SKD_METHOD ValueModifierEffect* Instantiate_1405c8e70(Actor* actor /* src: GUESS (low) */, MagicItem* magicItem /* src: GUESS (low) */, Struct_1405baa30* effectItem /* src: GUESS (low) */); // sub_1405c8e70
};

static_assert(sizeof(InvisibilityEffect) == 0x98, "InvisibilityEffect layout");
static_assert(offsetof(InvisibilityEffect, hitEffectController) == 0x08, "InvisibilityEffect layout");
static_assert(offsetof(InvisibilityEffect, persistentSound) == 0x28, "InvisibilityEffect layout");
static_assert(offsetof(InvisibilityEffect, caster) == 0x34, "InvisibilityEffect layout");
static_assert(offsetof(InvisibilityEffect, sourceNode) == 0x38, "InvisibilityEffect layout");
static_assert(offsetof(InvisibilityEffect, spell) == 0x40, "InvisibilityEffect layout");
static_assert(offsetof(InvisibilityEffect, effect) == 0x48, "InvisibilityEffect layout");
static_assert(offsetof(InvisibilityEffect, target) == 0x50, "InvisibilityEffect layout");
static_assert(offsetof(InvisibilityEffect, source) == 0x58, "InvisibilityEffect layout");
static_assert(offsetof(InvisibilityEffect, hitEffects) == 0x60, "InvisibilityEffect layout");
static_assert(offsetof(InvisibilityEffect, displacementSpell) == 0x68, "InvisibilityEffect layout");
static_assert(offsetof(InvisibilityEffect, elapsedSeconds) == 0x70, "InvisibilityEffect layout");
static_assert(offsetof(InvisibilityEffect, duration) == 0x74, "InvisibilityEffect layout");
static_assert(offsetof(InvisibilityEffect, magnitude) == 0x78, "InvisibilityEffect layout");
static_assert(offsetof(InvisibilityEffect, flags) == 0x7C, "InvisibilityEffect layout");
static_assert(offsetof(InvisibilityEffect, conditionStatus) == 0x80, "InvisibilityEffect layout");
static_assert(offsetof(InvisibilityEffect, usUniqueID) == 0x84, "InvisibilityEffect layout");
static_assert(offsetof(InvisibilityEffect, pad86) == 0x86, "InvisibilityEffect layout");
static_assert(offsetof(InvisibilityEffect, castingSource) == 0x88, "InvisibilityEffect layout");
static_assert(offsetof(InvisibilityEffect, pad8C) == 0x8C, "InvisibilityEffect layout");
static_assert(offsetof(InvisibilityEffect, actorValue) == 0x90, "InvisibilityEffect layout");
static_assert(offsetof(InvisibilityEffect, value) == 0x94, "InvisibilityEffect layout");
