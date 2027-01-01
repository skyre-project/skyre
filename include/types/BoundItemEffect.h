// BoundItemEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/BoundItemEffect/BoundItemEffect.cpp, src/game/magic/BoundItemEffect/BoundItemEffect_p2.cpp, src/game/magic/BoundItemEffect/BoundItemEffect_p3.cpp;
// keep it in step with the class file.
// REAL BASES: ActiveEffect at 00, BSTEventSink<ActorInventoryEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<ActorInventoryEvent>) at 90 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ActiveEffect=0, BSTEventSink<ActorInventoryEvent>=90
// inherit.py: was __vftable_BSTEventSink_ -> the vtable pointer of base BSTEventSink<ActorInventoryEvent> at 90
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ActiveEffect.h"
#include "types/BSTEvent.h"

struct ActiveEffect;
struct Actor;
struct Effect;
struct MagicItem;
struct MagicTarget;
struct NiNode;
struct ReferenceEffect;
struct SpellItem;
struct TESBoundObject;
struct TESObjectREFR;
struct BoundItemEffect;

struct ActorInventoryEvent;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BoundItemEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(BoundItemEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(BoundItemEffect* self, void* target);
    /* 002 */ void (*OnRemove)(BoundItemEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(BoundItemEffect* self);
    /* 004 */ void (*Update)(BoundItemEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(BoundItemEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(BoundItemEffect* self);
    /* 007 */ void (*SetLocation)(BoundItemEffect* self, void* location);
    /* 008 */ void (*SaveGame)(BoundItemEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(BoundItemEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(BoundItemEffect* self, void* buf);
    /* 00B */ void (*Revert)(BoundItemEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(BoundItemEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(BoundItemEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(BoundItemEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(BoundItemEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(BoundItemEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(BoundItemEffect* self);
    /* 012 */ void (*ClearTargetImpl)(BoundItemEffect* self);
    /* 013 */ void* (*__vecDelDtor)(BoundItemEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(BoundItemEffect* self);
    /* 015 */ void (*Finish)(BoundItemEffect* self);
    /* 016 */ bool (*CanFinish)(BoundItemEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(BoundItemEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(BoundItemEffect* self, float mult);
};
static_assert(sizeof(BoundItemEffect_vtbl) == 0xC8, "BoundItemEffect vtable");

struct BoundItemEffect : public ActiveEffect, public BSTEventSinkT<ActorInventoryEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BoundItemEffect();                  // slot 000
    virtual void Update(float delta) override;          // slot 004  retail: sub_1405c39e0
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) override; // slot 008  sub_1405c3640
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) override; // slot 009  sub_1405c36c0
    virtual SKD_METHOD unsigned long long FinishLoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) override; // slot 00A  sub_1405c3730
    virtual SKD_METHOD void Revert(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) override; // slot 00B  sub_1405c3760
    virtual SKD_METHOD void ClearTargetImpl() override; // slot 012  sub_1405c3ca0
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405c3fb0
    virtual void Start() override;                      // slot 014  retail: sub_1405c37e0
    virtual SKD_METHOD void Finish() override;          // slot 015  sub_1405c3850
    virtual SKD_METHOD bool CanFinish() override;       // slot 016  sub_1405c3990

    // flat union member was: const BoundItemEffect_vtbl* vtbl;             // classhdr: vtable access

    clib::BSTArray<SpellItem*> spells;        // 98  BSTArray<SpellItem*>
    bool hasBoundItem;                        // B0  // src: GUESS (confidence: high) (set after the summoned item is equipped; Finish removes the item only when set)
    bool needsWeaponCheck;                    // B1  // src: GUESS (confidence: medium) (starts true; SetUpWeapon checks the equipped weapon once, then clears it)
    bool needsEventSinkRegistration;          // B2  // src: GUESS (confidence: medium) (set in FinishLoadGame; Update registers the inventory event sink once and clears it)
    unsigned char _pad_B3[0x5];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct(long long arg2 /* src: GUESS (low) */, char* arg3 /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */);           // sub_1405c33c0
    virtual SKD_METHOD BSEventNotifyControl ProcessEvent(const ActorInventoryEvent* event_ /* src: GUESS (medium) */, BSTEventSourceT<ActorInventoryEvent>* a_eventSource) override; // base BSTEventSink<ActorInventoryEvent> at 90, slot 001  sub_1405c35d0
    SKD_METHOD long long Start_1405c37e0();             // sub_1405c37e0
    SKD_METHOD void Update();                           // sub_1405c39e0
    SKD_METHOD BoundItemEffect* DeletingDtor(unsigned int flag) noexcept;       // sub_1405c3fb0
    __declspec(noinline) void Destruct();                         // sub_1405c3450
    SKD_METHOD void SetUpWeapon(Actor* ctx /* src: GUESS (low) */);     // sub_1405c3eb0
    SKD_METHOD long long DoSummon(void** handler /* src: GUESS (low) */); // sub_1405c3d60
    SKD_METHOD char* GetChildOfType29();                // sub_1405c3d30
};

static_assert(sizeof(BoundItemEffect) == 0xB8, "BoundItemEffect layout");
static_assert(offsetof(BoundItemEffect, hitEffectController) == 0x08, "BoundItemEffect layout");
static_assert(offsetof(BoundItemEffect, persistentSound) == 0x28, "BoundItemEffect layout");
static_assert(offsetof(BoundItemEffect, caster) == 0x34, "BoundItemEffect layout");
static_assert(offsetof(BoundItemEffect, sourceNode) == 0x38, "BoundItemEffect layout");
static_assert(offsetof(BoundItemEffect, spell) == 0x40, "BoundItemEffect layout");
static_assert(offsetof(BoundItemEffect, effect) == 0x48, "BoundItemEffect layout");
static_assert(offsetof(BoundItemEffect, target) == 0x50, "BoundItemEffect layout");
static_assert(offsetof(BoundItemEffect, source) == 0x58, "BoundItemEffect layout");
static_assert(offsetof(BoundItemEffect, hitEffects) == 0x60, "BoundItemEffect layout");
static_assert(offsetof(BoundItemEffect, displacementSpell) == 0x68, "BoundItemEffect layout");
static_assert(offsetof(BoundItemEffect, elapsedSeconds) == 0x70, "BoundItemEffect layout");
static_assert(offsetof(BoundItemEffect, duration) == 0x74, "BoundItemEffect layout");
static_assert(offsetof(BoundItemEffect, magnitude) == 0x78, "BoundItemEffect layout");
static_assert(offsetof(BoundItemEffect, flags) == 0x7C, "BoundItemEffect layout");
static_assert(offsetof(BoundItemEffect, conditionStatus) == 0x80, "BoundItemEffect layout");
static_assert(offsetof(BoundItemEffect, usUniqueID) == 0x84, "BoundItemEffect layout");
static_assert(offsetof(BoundItemEffect, pad86) == 0x86, "BoundItemEffect layout");
static_assert(offsetof(BoundItemEffect, castingSource) == 0x88, "BoundItemEffect layout");
static_assert(offsetof(BoundItemEffect, pad8C) == 0x8C, "BoundItemEffect layout");
// inherit.py: base BSTEventSink<ActorInventoryEvent> at 0x90 (was offsetof(BoundItemEffect, __vftable_BSTEventSink_); `inherit.py verify` checks it)
static_assert(offsetof(BoundItemEffect, spells) == 0x98, "BoundItemEffect layout");
static_assert(offsetof(BoundItemEffect, hasBoundItem) == 0xB0, "BoundItemEffect layout");
static_assert(offsetof(BoundItemEffect, needsWeaponCheck) == 0xB1, "BoundItemEffect layout");
static_assert(offsetof(BoundItemEffect, needsEventSinkRegistration) == 0xB2, "BoundItemEffect layout");
