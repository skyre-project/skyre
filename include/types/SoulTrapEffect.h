// SoulTrapEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/SoulTrapEffect.cpp;
// keep it in step with the class file.
// REAL BASES: ActiveEffect at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ActiveEffect=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ActiveEffect.h"

struct ActiveEffect;
struct Actor;
struct Effect;
struct MagicItem;
struct MagicTarget;
struct NiNode;
struct ReferenceEffect;
struct TESBoundObject;
struct TESObjectREFR;
struct SoulTrapEffect;

struct SoulTrapEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(SoulTrapEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(SoulTrapEffect* self, void* target);
    /* 002 */ void (*OnRemove)(SoulTrapEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(SoulTrapEffect* self);
    /* 004 */ void (*Update)(SoulTrapEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(SoulTrapEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(SoulTrapEffect* self);
    /* 007 */ void (*SetLocation)(SoulTrapEffect* self, void* location);
    /* 008 */ void (*SaveGame)(SoulTrapEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(SoulTrapEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(SoulTrapEffect* self, void* buf);
    /* 00B */ void (*Revert)(SoulTrapEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(SoulTrapEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(SoulTrapEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(SoulTrapEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(SoulTrapEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(SoulTrapEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(SoulTrapEffect* self);
    /* 012 */ void (*ClearTargetImpl)(SoulTrapEffect* self);
    /* 013 */ void* (*__vecDelDtor)(SoulTrapEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(SoulTrapEffect* self);
    /* 015 */ void (*Finish)(SoulTrapEffect* self);
    /* 016 */ bool (*CanFinish)(SoulTrapEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(SoulTrapEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(SoulTrapEffect* self, float mult);
};
static_assert(sizeof(SoulTrapEffect_vtbl) == 0xC8, "SoulTrapEffect vtable");

struct SoulTrapEffect : public ActiveEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SoulTrapEffect();                   // slot 000
    virtual void Update(float delta) override;          // slot 004  retail: sub_1405e2a10
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405e2b80
    virtual SKD_METHOD void Finish() override;          // slot 015  sub_1405e2ae0

    // flat union member was: const SoulTrapEffect_vtbl* vtbl;              // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Update();                      // sub_1405e2a10
    SKD_METHOD SoulTrapEffect* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1405e2b80
    static __declspec(noinline) SoulTrapEffect* Instantiate(TESObjectREFR* initArg1 /* src: GUESS (low) */, MagicItem* initArg2 /* src: GUESS (low) */, long long initArg3 /* src: GUESS (low) */); // sub_1405e2820
    static SKD_METHOD unsigned int CheckTarget(void* args__p); // sub_1405e2900
};

static_assert(sizeof(SoulTrapEffect) == 0x90, "SoulTrapEffect layout");
static_assert(offsetof(SoulTrapEffect, hitEffectController) == 0x08, "SoulTrapEffect layout");
static_assert(offsetof(SoulTrapEffect, persistentSound) == 0x28, "SoulTrapEffect layout");
static_assert(offsetof(SoulTrapEffect, caster) == 0x34, "SoulTrapEffect layout");
static_assert(offsetof(SoulTrapEffect, sourceNode) == 0x38, "SoulTrapEffect layout");
static_assert(offsetof(SoulTrapEffect, spell) == 0x40, "SoulTrapEffect layout");
static_assert(offsetof(SoulTrapEffect, effect) == 0x48, "SoulTrapEffect layout");
static_assert(offsetof(SoulTrapEffect, target) == 0x50, "SoulTrapEffect layout");
static_assert(offsetof(SoulTrapEffect, source) == 0x58, "SoulTrapEffect layout");
static_assert(offsetof(SoulTrapEffect, hitEffects) == 0x60, "SoulTrapEffect layout");
static_assert(offsetof(SoulTrapEffect, displacementSpell) == 0x68, "SoulTrapEffect layout");
static_assert(offsetof(SoulTrapEffect, elapsedSeconds) == 0x70, "SoulTrapEffect layout");
static_assert(offsetof(SoulTrapEffect, duration) == 0x74, "SoulTrapEffect layout");
static_assert(offsetof(SoulTrapEffect, magnitude) == 0x78, "SoulTrapEffect layout");
static_assert(offsetof(SoulTrapEffect, flags) == 0x7C, "SoulTrapEffect layout");
static_assert(offsetof(SoulTrapEffect, conditionStatus) == 0x80, "SoulTrapEffect layout");
static_assert(offsetof(SoulTrapEffect, usUniqueID) == 0x84, "SoulTrapEffect layout");
static_assert(offsetof(SoulTrapEffect, pad86) == 0x86, "SoulTrapEffect layout");
static_assert(offsetof(SoulTrapEffect, castingSource) == 0x88, "SoulTrapEffect layout");
static_assert(offsetof(SoulTrapEffect, pad8C) == 0x8C, "SoulTrapEffect layout");
