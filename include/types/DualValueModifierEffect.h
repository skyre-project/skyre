// DualValueModifierEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/DualValueModifierEffect/DualValueModifierEffect.cpp;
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
struct DualValueModifierEffect;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct DualValueModifierEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(DualValueModifierEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(DualValueModifierEffect* self, void* target);
    /* 002 */ void (*OnRemove)(DualValueModifierEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(DualValueModifierEffect* self);
    /* 004 */ void (*Update)(DualValueModifierEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(DualValueModifierEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(DualValueModifierEffect* self);
    /* 007 */ void (*SetLocation)(DualValueModifierEffect* self, void* location);
    /* 008 */ void (*SaveGame)(DualValueModifierEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(DualValueModifierEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(DualValueModifierEffect* self, void* buf);
    /* 00B */ void (*Revert)(DualValueModifierEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(DualValueModifierEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(DualValueModifierEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(DualValueModifierEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(DualValueModifierEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(DualValueModifierEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(DualValueModifierEffect* self);
    /* 012 */ void (*ClearTargetImpl)(DualValueModifierEffect* self);
    /* 013 */ void* (*__vecDelDtor)(DualValueModifierEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(DualValueModifierEffect* self);
    /* 015 */ void (*Finish)(DualValueModifierEffect* self);
    /* 016 */ bool (*CanFinish)(DualValueModifierEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(DualValueModifierEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(DualValueModifierEffect* self, float mult);
    /* 019 */ void (*SetActorValue)(DualValueModifierEffect* self, int actorValue);
    /* 01A */ bool (*ShouldModifyOnStart)(DualValueModifierEffect* self);
    /* 01B */ void (*ModifyOnStart)(DualValueModifierEffect* self);
    /* 01C */ bool (*ShouldModifyOnUpdate)(DualValueModifierEffect* self);
    /* 01D */ void (*ModifyOnUpdate)(DualValueModifierEffect* self, float delta);
    /* 01E */ bool (*ShouldModifyOnFinish)(DualValueModifierEffect* self);
    /* 01F */ void (*ModifyOnFinish)(DualValueModifierEffect* self, Actor* caster, Actor* target, float value);
    /* 020 */ void (*ModifyActorValue)(DualValueModifierEffect* self, Actor* actor, float value, int actorValue);
    /* 021 */ int (*GetAdditionalActorValue)(DualValueModifierEffect* self);
    /* 022 */ float (*GetSecondaryAVWeight)(DualValueModifierEffect* self);
};
static_assert(sizeof(DualValueModifierEffect_vtbl) == 0x118, "DualValueModifierEffect vtable");

struct DualValueModifierEffect : public ValueModifierEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DualValueModifierEffect();          // slot 000
    virtual SKD_METHOD bool IsCausingHealthDamage() override; // slot 006  sub_1405c6b70
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 008  sub_1405c6900
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 009  sub_1405c6950
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405c6ca0
    virtual SKD_METHOD void ModifyActorValue(Actor* actor, float a3, int avArg /* src: GUESS (medium) */) override; // slot 020  sub_1405c6c20
    virtual SKD_METHOD unsigned int GetAdditionalActorValue(); // slot 021  sub_1405c6ae0
    virtual SKD_METHOD float GetSecondaryAVWeight();    // slot 022  sub_1405c6b60

    // flat union member was: const DualValueModifierEffect_vtbl* vtbl;     // classhdr: vtable access

    float secondaryAVWeight;                  // 98
    uint32_t pad9C;                           // 9C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) DualValueModifierEffect* Construct(Actor* ctorArg1 /* src: GUESS (low) */, MagicItem* ctorArg2 /* src: GUESS (low) */, void* ctorArg3 /* src: GUESS (low) */);           // sub_1405c6820
    SKD_METHOD void AdjustForPerks(Actor* caster, void* target__p); // sub_1405c6880
    SKD_METHOD DualValueModifierEffect* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1405c6ca0
    SKD_METHOD float GetSecondaryMagnitude();           // sub_1405c6b00
};

static_assert(sizeof(DualValueModifierEffect) == 0xA0, "DualValueModifierEffect layout");
static_assert(offsetof(DualValueModifierEffect, hitEffectController) == 0x08, "DualValueModifierEffect layout");
static_assert(offsetof(DualValueModifierEffect, persistentSound) == 0x28, "DualValueModifierEffect layout");
static_assert(offsetof(DualValueModifierEffect, caster) == 0x34, "DualValueModifierEffect layout");
static_assert(offsetof(DualValueModifierEffect, sourceNode) == 0x38, "DualValueModifierEffect layout");
static_assert(offsetof(DualValueModifierEffect, spell) == 0x40, "DualValueModifierEffect layout");
static_assert(offsetof(DualValueModifierEffect, effect) == 0x48, "DualValueModifierEffect layout");
static_assert(offsetof(DualValueModifierEffect, target) == 0x50, "DualValueModifierEffect layout");
static_assert(offsetof(DualValueModifierEffect, source) == 0x58, "DualValueModifierEffect layout");
static_assert(offsetof(DualValueModifierEffect, hitEffects) == 0x60, "DualValueModifierEffect layout");
static_assert(offsetof(DualValueModifierEffect, displacementSpell) == 0x68, "DualValueModifierEffect layout");
static_assert(offsetof(DualValueModifierEffect, elapsedSeconds) == 0x70, "DualValueModifierEffect layout");
static_assert(offsetof(DualValueModifierEffect, duration) == 0x74, "DualValueModifierEffect layout");
static_assert(offsetof(DualValueModifierEffect, magnitude) == 0x78, "DualValueModifierEffect layout");
static_assert(offsetof(DualValueModifierEffect, flags) == 0x7C, "DualValueModifierEffect layout");
static_assert(offsetof(DualValueModifierEffect, conditionStatus) == 0x80, "DualValueModifierEffect layout");
static_assert(offsetof(DualValueModifierEffect, usUniqueID) == 0x84, "DualValueModifierEffect layout");
static_assert(offsetof(DualValueModifierEffect, pad86) == 0x86, "DualValueModifierEffect layout");
static_assert(offsetof(DualValueModifierEffect, castingSource) == 0x88, "DualValueModifierEffect layout");
static_assert(offsetof(DualValueModifierEffect, pad8C) == 0x8C, "DualValueModifierEffect layout");
static_assert(offsetof(DualValueModifierEffect, actorValue) == 0x90, "DualValueModifierEffect layout");
static_assert(offsetof(DualValueModifierEffect, value) == 0x94, "DualValueModifierEffect layout");
static_assert(offsetof(DualValueModifierEffect, secondaryAVWeight) == 0x98, "DualValueModifierEffect layout");
static_assert(offsetof(DualValueModifierEffect, pad9C) == 0x9C, "DualValueModifierEffect layout");
