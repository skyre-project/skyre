// GrabActorEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/GrabActorEffect.cpp, src/game/magic/GrabActorEffect_p2.cpp;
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
struct GrabActorEffect;

struct BGSSaveGameBuffer;  // classhdr: method type
struct GrabActorEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(GrabActorEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(GrabActorEffect* self, void* target);
    /* 002 */ void (*OnRemove)(GrabActorEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(GrabActorEffect* self);
    /* 004 */ void (*Update)(GrabActorEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(GrabActorEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(GrabActorEffect* self);
    /* 007 */ void (*SetLocation)(GrabActorEffect* self, void* location);
    /* 008 */ void (*SaveGame)(GrabActorEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(GrabActorEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(GrabActorEffect* self, void* buf);
    /* 00B */ void (*Revert)(GrabActorEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(GrabActorEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(GrabActorEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(GrabActorEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(GrabActorEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(GrabActorEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(GrabActorEffect* self);
    /* 012 */ void (*ClearTargetImpl)(GrabActorEffect* self);
    /* 013 */ void* (*__vecDelDtor)(GrabActorEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(GrabActorEffect* self);
    /* 015 */ void (*Finish)(GrabActorEffect* self);
    /* 016 */ bool (*CanFinish)(GrabActorEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(GrabActorEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(GrabActorEffect* self, float mult);
    /* 019 */ void (*SetActorValue)(GrabActorEffect* self, int actorValue);
    /* 01A */ bool (*ShouldModifyOnStart)(GrabActorEffect* self);
    /* 01B */ void (*ModifyOnStart)(GrabActorEffect* self);
    /* 01C */ bool (*ShouldModifyOnUpdate)(GrabActorEffect* self);
    /* 01D */ void (*ModifyOnUpdate)(GrabActorEffect* self, float delta);
    /* 01E */ bool (*ShouldModifyOnFinish)(GrabActorEffect* self);
    /* 01F */ void (*ModifyOnFinish)(GrabActorEffect* self, Actor* caster, Actor* target, float value);
    /* 020 */ void (*ModifyActorValue)(GrabActorEffect* self, Actor* actor, float value, int actorValue);
};
static_assert(sizeof(GrabActorEffect_vtbl) == 0x108, "GrabActorEffect vtable");

struct GrabActorEffect : public ValueModifierEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GrabActorEffect();                  // slot 000
    virtual SKD_METHOD void Update(float delta /* src: GUESS (high) */) override; // slot 004  sub_1405c7100
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) override; // slot 008  sub_1405c7470
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405c74a0
    virtual void Start() override;                      // slot 014  retail: sub_1405c6f60
    virtual SKD_METHOD void Finish() override;          // slot 015  sub_1405c7250
    virtual SKD_METHOD void ModifyActorValue(Actor* actor /* src: COMMONLIB (ModifyActorValue a_actor) */, float value /* src: COMMONLIB (ModifyActorValue a_value) */, int avArg /* src: GUESS (medium) */) override; // slot 020  sub_1405c6ea0

    // flat union member was: const GrabActorEffect_vtbl* vtbl;             // classhdr: vtable access

    void* unk98;                              // 98
    uint32_t grabbedActor;                    // A0  ActorHandle
    uint32_t grabState;                       // A4  std::uint32_t  // src: GUESS (confidence: high) (Update branches on it; value 0 tries to start the grab)
    bool skipSpringUpdate;                    // A8  // src: GUESS (confidence: medium) (when set, Update skips the player mouse spring update once, then clears it)
    bool grabbed;                             // A9
    uint16_t unkAA;                           // AA  std::uint16_t
    uint32_t unkAC;                           // AC  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Start_1405c6f60();             // sub_1405c6f60
    SKD_METHOD GrabActorEffect* DeletingDtor(unsigned int flags /* src: GUESS (high) */) noexcept;  // sub_1405c74a0
    SKD_METHOD unsigned char TryStartGrab();            // sub_1405c7790
};

static_assert(sizeof(GrabActorEffect) == 0xB0, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, hitEffectController) == 0x08, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, persistentSound) == 0x28, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, caster) == 0x34, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, sourceNode) == 0x38, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, spell) == 0x40, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, effect) == 0x48, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, target) == 0x50, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, source) == 0x58, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, hitEffects) == 0x60, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, displacementSpell) == 0x68, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, elapsedSeconds) == 0x70, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, duration) == 0x74, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, magnitude) == 0x78, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, flags) == 0x7C, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, conditionStatus) == 0x80, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, usUniqueID) == 0x84, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, pad86) == 0x86, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, castingSource) == 0x88, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, pad8C) == 0x8C, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, actorValue) == 0x90, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, value) == 0x94, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, unk98) == 0x98, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, grabbedActor) == 0xA0, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, grabState) == 0xA4, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, skipSpringUpdate) == 0xA8, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, grabbed) == 0xA9, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, unkAA) == 0xAA, "GrabActorEffect layout");
static_assert(offsetof(GrabActorEffect, unkAC) == 0xAC, "GrabActorEffect layout");
