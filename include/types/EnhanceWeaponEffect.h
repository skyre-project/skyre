// EnhanceWeaponEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/EnhanceWeaponEffect/EnhanceWeaponEffect.cpp, src/game/magic/EnhanceWeaponEffect/EnhanceWeaponEffect_p2.cpp;
// keep it in step with the class file.
// REAL BASES: DualValueModifierEffect at 00, BSTEventSink<ActorInventoryEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<ActorInventoryEvent>) at A0 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at DualValueModifierEffect=0, BSTEventSink<ActorInventoryEvent>=A0
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<ActorInventoryEvent> at A0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/DualValueModifierEffect.h"
#include "types/BSTEvent.h"

struct ActiveEffect;
struct Actor;
struct Effect;
struct MagicItem;
struct MagicTarget;
struct NiNode;
struct ReferenceEffect;
struct TESBoundObject;
struct TESObjectREFR;
struct EnhanceWeaponEffect;

struct BGSLoadGameBuffer;  // classhdr: method type
struct ActorInventoryEvent;  // classhdr: method type
struct EnhanceWeaponEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(EnhanceWeaponEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(EnhanceWeaponEffect* self, void* target);
    /* 002 */ void (*OnRemove)(EnhanceWeaponEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(EnhanceWeaponEffect* self);
    /* 004 */ void (*Update)(EnhanceWeaponEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(EnhanceWeaponEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(EnhanceWeaponEffect* self);
    /* 007 */ void (*SetLocation)(EnhanceWeaponEffect* self, void* location);
    /* 008 */ void (*SaveGame)(EnhanceWeaponEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(EnhanceWeaponEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(EnhanceWeaponEffect* self, void* buf);
    /* 00B */ void (*Revert)(EnhanceWeaponEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(EnhanceWeaponEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(EnhanceWeaponEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(EnhanceWeaponEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(EnhanceWeaponEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(EnhanceWeaponEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(EnhanceWeaponEffect* self);
    /* 012 */ void (*ClearTargetImpl)(EnhanceWeaponEffect* self);
    /* 013 */ void* (*__vecDelDtor)(EnhanceWeaponEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(EnhanceWeaponEffect* self);
    /* 015 */ void (*Finish)(EnhanceWeaponEffect* self);
    /* 016 */ bool (*CanFinish)(EnhanceWeaponEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(EnhanceWeaponEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(EnhanceWeaponEffect* self, float mult);
    /* 019 */ void (*SetActorValue)(EnhanceWeaponEffect* self, int actorValue);
    /* 01A */ bool (*ShouldModifyOnStart)(EnhanceWeaponEffect* self);
    /* 01B */ void (*ModifyOnStart)(EnhanceWeaponEffect* self);
    /* 01C */ bool (*ShouldModifyOnUpdate)(EnhanceWeaponEffect* self);
    /* 01D */ void (*ModifyOnUpdate)(EnhanceWeaponEffect* self, float delta);
    /* 01E */ bool (*ShouldModifyOnFinish)(EnhanceWeaponEffect* self);
    /* 01F */ void (*ModifyOnFinish)(EnhanceWeaponEffect* self, Actor* caster, Actor* target, float value);
    /* 020 */ void (*ModifyActorValue)(EnhanceWeaponEffect* self, Actor* actor, float value, int actorValue);
    /* 021 */ int (*GetAdditionalActorValue)(EnhanceWeaponEffect* self);
    /* 022 */ float (*GetSecondaryAVWeight)(EnhanceWeaponEffect* self);
};
static_assert(sizeof(EnhanceWeaponEffect_vtbl) == 0x118, "EnhanceWeaponEffect vtable");

struct EnhanceWeaponEffect : public DualValueModifierEffect, public BSTEventSinkT<ActorInventoryEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~EnhanceWeaponEffect();              // slot 000
    virtual SKD_METHOD unsigned long long FinishLoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 00A  sub_14064d240
    virtual SKD_METHOD void Revert(BGSLoadGameBuffer* buf) override; // slot 00B  sub_14064d290
    virtual SKD_METHOD void ClearTargetImpl() override; // slot 012  sub_14064d060
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_14064d410
    virtual SKD_METHOD void Start() override;           // slot 014  sub_14064d0b0
    virtual SKD_METHOD void Finish() override;          // slot 015  sub_14064d0e0
    virtual unsigned int GetAdditionalActorValue() override; // slot 021  retail: sub_14064d400
    virtual float GetSecondaryAVWeight() override;      // slot 022  retail: sub_14064d3f0

    // flat union member was: const EnhanceWeaponEffect_vtbl* vtbl;         // classhdr: vtable access

    int32_t secondaryActorValue;              // A8  ActorValue
    unsigned char _pad_AC[0x4];

    // ---- class methods (classhdr.py) ----
    virtual SKD_METHOD BSEventNotifyControl ProcessEvent(const ActorInventoryEvent* eventCode_ /* src: GUESS (medium) */, BSTEventSourceT<ActorInventoryEvent>* a_eventSource) override; // base BSTEventSink<ActorInventoryEvent> at A0, slot 001  sub_14064d2e0
    SKD_METHOD EnhanceWeaponEffect* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14064d410
    SKD_METHOD void UpdateEnchantment(long long earlyOutArg /* src: GUESS (medium) */, char flagArg /* src: GUESS (low) */); // sub_14022a220
    static __declspec(noinline) EnhanceWeaponEffect* Instantiate_14064d630(Actor* ctorArg1 /* src: GUESS (low) */, MagicItem* ctorArg2 /* src: GUESS (low) */, void* ctorArg3__p); // sub_14064d630
    SKD_METHOD char SetWeaponEnchantment();             // sub_14064d720
    SKD_METHOD bool ClearWeaponEnchantment();           // sub_14064d460
};

static_assert(sizeof(EnhanceWeaponEffect) == 0xB0, "EnhanceWeaponEffect layout");
static_assert(offsetof(EnhanceWeaponEffect, hitEffectController) == 0x08, "EnhanceWeaponEffect layout");
static_assert(offsetof(EnhanceWeaponEffect, persistentSound) == 0x28, "EnhanceWeaponEffect layout");
static_assert(offsetof(EnhanceWeaponEffect, caster) == 0x34, "EnhanceWeaponEffect layout");
static_assert(offsetof(EnhanceWeaponEffect, sourceNode) == 0x38, "EnhanceWeaponEffect layout");
static_assert(offsetof(EnhanceWeaponEffect, spell) == 0x40, "EnhanceWeaponEffect layout");
static_assert(offsetof(EnhanceWeaponEffect, effect) == 0x48, "EnhanceWeaponEffect layout");
static_assert(offsetof(EnhanceWeaponEffect, target) == 0x50, "EnhanceWeaponEffect layout");
static_assert(offsetof(EnhanceWeaponEffect, source) == 0x58, "EnhanceWeaponEffect layout");
static_assert(offsetof(EnhanceWeaponEffect, hitEffects) == 0x60, "EnhanceWeaponEffect layout");
static_assert(offsetof(EnhanceWeaponEffect, displacementSpell) == 0x68, "EnhanceWeaponEffect layout");
static_assert(offsetof(EnhanceWeaponEffect, elapsedSeconds) == 0x70, "EnhanceWeaponEffect layout");
static_assert(offsetof(EnhanceWeaponEffect, duration) == 0x74, "EnhanceWeaponEffect layout");
static_assert(offsetof(EnhanceWeaponEffect, magnitude) == 0x78, "EnhanceWeaponEffect layout");
static_assert(offsetof(EnhanceWeaponEffect, flags) == 0x7C, "EnhanceWeaponEffect layout");
static_assert(offsetof(EnhanceWeaponEffect, conditionStatus) == 0x80, "EnhanceWeaponEffect layout");
static_assert(offsetof(EnhanceWeaponEffect, usUniqueID) == 0x84, "EnhanceWeaponEffect layout");
static_assert(offsetof(EnhanceWeaponEffect, pad86) == 0x86, "EnhanceWeaponEffect layout");
static_assert(offsetof(EnhanceWeaponEffect, castingSource) == 0x88, "EnhanceWeaponEffect layout");
static_assert(offsetof(EnhanceWeaponEffect, pad8C) == 0x8C, "EnhanceWeaponEffect layout");
static_assert(offsetof(EnhanceWeaponEffect, actorValue) == 0x90, "EnhanceWeaponEffect layout");
static_assert(offsetof(EnhanceWeaponEffect, value) == 0x94, "EnhanceWeaponEffect layout");
static_assert(offsetof(EnhanceWeaponEffect, secondaryAVWeight) == 0x98, "EnhanceWeaponEffect layout");
static_assert(offsetof(EnhanceWeaponEffect, pad9C) == 0x9C, "EnhanceWeaponEffect layout");
// inherit.py: base BSTEventSink<ActorInventoryEvent> at 0xA0 (was offsetof(EnhanceWeaponEffect, __vftable_BSTEventSink_); `inherit.py verify` checks it)
static_assert(offsetof(EnhanceWeaponEffect, secondaryActorValue) == 0xA8, "EnhanceWeaponEffect layout");
