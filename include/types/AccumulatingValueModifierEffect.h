// AccumulatingValueModifierEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/AccumulatingValueModifierEffect/AccumulatingValueModifierEffect.cpp;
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
struct AccumulatingValueModifierEffect;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct AccumulatingValueModifierEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(AccumulatingValueModifierEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(AccumulatingValueModifierEffect* self, void* target);
    /* 002 */ void (*OnRemove)(AccumulatingValueModifierEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(AccumulatingValueModifierEffect* self);
    /* 004 */ void (*Update)(AccumulatingValueModifierEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(AccumulatingValueModifierEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(AccumulatingValueModifierEffect* self);
    /* 007 */ void (*SetLocation)(AccumulatingValueModifierEffect* self, void* location);
    /* 008 */ void (*SaveGame)(AccumulatingValueModifierEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(AccumulatingValueModifierEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(AccumulatingValueModifierEffect* self, void* buf);
    /* 00B */ void (*Revert)(AccumulatingValueModifierEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(AccumulatingValueModifierEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(AccumulatingValueModifierEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(AccumulatingValueModifierEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(AccumulatingValueModifierEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(AccumulatingValueModifierEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(AccumulatingValueModifierEffect* self);
    /* 012 */ void (*ClearTargetImpl)(AccumulatingValueModifierEffect* self);
    /* 013 */ void* (*__vecDelDtor)(AccumulatingValueModifierEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(AccumulatingValueModifierEffect* self);
    /* 015 */ void (*Finish)(AccumulatingValueModifierEffect* self);
    /* 016 */ bool (*CanFinish)(AccumulatingValueModifierEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(AccumulatingValueModifierEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(AccumulatingValueModifierEffect* self, float mult);
    /* 019 */ void (*SetActorValue)(AccumulatingValueModifierEffect* self, int actorValue);
    /* 01A */ bool (*ShouldModifyOnStart)(AccumulatingValueModifierEffect* self);
    /* 01B */ void (*ModifyOnStart)(AccumulatingValueModifierEffect* self);
    /* 01C */ bool (*ShouldModifyOnUpdate)(AccumulatingValueModifierEffect* self);
    /* 01D */ void (*ModifyOnUpdate)(AccumulatingValueModifierEffect* self, float delta);
    /* 01E */ bool (*ShouldModifyOnFinish)(AccumulatingValueModifierEffect* self);
    /* 01F */ void (*ModifyOnFinish)(AccumulatingValueModifierEffect* self, Actor* caster, Actor* target, float value);
    /* 020 */ void (*ModifyActorValue)(AccumulatingValueModifierEffect* self, Actor* actor, float value, int actorValue);
};
static_assert(sizeof(AccumulatingValueModifierEffect_vtbl) == 0x108, "AccumulatingValueModifierEffect vtable");

struct AccumulatingValueModifierEffect : public ValueModifierEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AccumulatingValueModifierEffect();  // slot 000
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 008  sub_1405ba2d0
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 009  sub_1405ba360
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405ba8b0
    virtual void Start() override;                      // slot 014  retail: sub_1405ba3f0
    virtual SKD_METHOD void Finish() override;          // slot 015  sub_1405ba480
    virtual SKD_METHOD bool ShouldModifyOnStart() override; // slot 01A  sub_1405ba590
    virtual SKD_METHOD bool ShouldModifyOnUpdate() override; // slot 01C  sub_1405ba5d0
    virtual void* ModifyOnUpdate(float delta /* src: GUESS (high) */) override; // slot 01D  retail: sub_1405ba610
    virtual SKD_METHOD void ModifyOnFinish(Actor* caster, Actor* target, float value /* src: GUESS (medium) */) override; // slot 01F  sub_1405ba730

    // flat union member was: const AccumulatingValueModifierEffect_vtbl* vtbl; // classhdr: vtable access

    float accumulatedMagnitude;               // 98
    float maximumMagnitude;                   // 9C
    float holdTimer;                          // A0
    unsigned char _pad_A4[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD AccumulatingValueModifierEffect* Construct(Actor* callbackOwner /* src: GUESS (low) */, MagicItem* initArg3 /* src: GUESS (low) */, void* initArg4 /* src: GUESS (low) */);           // sub_1405ba0c0
    SKD_METHOD long long Start_1405ba3f0();             // sub_1405ba3f0
    SKD_METHOD void ModifyOnUpdate_1405ba610(float delta /* src: GUESS (medium) */); // sub_1405ba610
    SKD_METHOD AccumulatingValueModifierEffect* DeletingDtor(unsigned int flag);       // sub_1405ba8b0
};

static_assert(sizeof(AccumulatingValueModifierEffect) == 0xA8, "AccumulatingValueModifierEffect layout");
static_assert(offsetof(AccumulatingValueModifierEffect, hitEffectController) == 0x08, "AccumulatingValueModifierEffect layout");
static_assert(offsetof(AccumulatingValueModifierEffect, persistentSound) == 0x28, "AccumulatingValueModifierEffect layout");
static_assert(offsetof(AccumulatingValueModifierEffect, caster) == 0x34, "AccumulatingValueModifierEffect layout");
static_assert(offsetof(AccumulatingValueModifierEffect, sourceNode) == 0x38, "AccumulatingValueModifierEffect layout");
static_assert(offsetof(AccumulatingValueModifierEffect, spell) == 0x40, "AccumulatingValueModifierEffect layout");
static_assert(offsetof(AccumulatingValueModifierEffect, effect) == 0x48, "AccumulatingValueModifierEffect layout");
static_assert(offsetof(AccumulatingValueModifierEffect, target) == 0x50, "AccumulatingValueModifierEffect layout");
static_assert(offsetof(AccumulatingValueModifierEffect, source) == 0x58, "AccumulatingValueModifierEffect layout");
static_assert(offsetof(AccumulatingValueModifierEffect, hitEffects) == 0x60, "AccumulatingValueModifierEffect layout");
static_assert(offsetof(AccumulatingValueModifierEffect, displacementSpell) == 0x68, "AccumulatingValueModifierEffect layout");
static_assert(offsetof(AccumulatingValueModifierEffect, elapsedSeconds) == 0x70, "AccumulatingValueModifierEffect layout");
static_assert(offsetof(AccumulatingValueModifierEffect, duration) == 0x74, "AccumulatingValueModifierEffect layout");
static_assert(offsetof(AccumulatingValueModifierEffect, magnitude) == 0x78, "AccumulatingValueModifierEffect layout");
static_assert(offsetof(AccumulatingValueModifierEffect, flags) == 0x7C, "AccumulatingValueModifierEffect layout");
static_assert(offsetof(AccumulatingValueModifierEffect, conditionStatus) == 0x80, "AccumulatingValueModifierEffect layout");
static_assert(offsetof(AccumulatingValueModifierEffect, usUniqueID) == 0x84, "AccumulatingValueModifierEffect layout");
static_assert(offsetof(AccumulatingValueModifierEffect, pad86) == 0x86, "AccumulatingValueModifierEffect layout");
static_assert(offsetof(AccumulatingValueModifierEffect, castingSource) == 0x88, "AccumulatingValueModifierEffect layout");
static_assert(offsetof(AccumulatingValueModifierEffect, pad8C) == 0x8C, "AccumulatingValueModifierEffect layout");
static_assert(offsetof(AccumulatingValueModifierEffect, actorValue) == 0x90, "AccumulatingValueModifierEffect layout");
static_assert(offsetof(AccumulatingValueModifierEffect, value) == 0x94, "AccumulatingValueModifierEffect layout");
static_assert(offsetof(AccumulatingValueModifierEffect, accumulatedMagnitude) == 0x98, "AccumulatingValueModifierEffect layout");
static_assert(offsetof(AccumulatingValueModifierEffect, maximumMagnitude) == 0x9C, "AccumulatingValueModifierEffect layout");
static_assert(offsetof(AccumulatingValueModifierEffect, holdTimer) == 0xA0, "AccumulatingValueModifierEffect layout");
