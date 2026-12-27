// WerewolfEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/WerewolfEffect.cpp;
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
struct WerewolfEffect;

struct WerewolfEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(WerewolfEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(WerewolfEffect* self, void* target);
    /* 002 */ void (*OnRemove)(WerewolfEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(WerewolfEffect* self);
    /* 004 */ void (*Update)(WerewolfEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(WerewolfEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(WerewolfEffect* self);
    /* 007 */ void (*SetLocation)(WerewolfEffect* self, void* location);
    /* 008 */ void (*SaveGame)(WerewolfEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(WerewolfEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(WerewolfEffect* self, void* buf);
    /* 00B */ void (*Revert)(WerewolfEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(WerewolfEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(WerewolfEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(WerewolfEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(WerewolfEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(WerewolfEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(WerewolfEffect* self);
    /* 012 */ void (*ClearTargetImpl)(WerewolfEffect* self);
    /* 013 */ void* (*__vecDelDtor)(WerewolfEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(WerewolfEffect* self);
    /* 015 */ void (*Finish)(WerewolfEffect* self);
    /* 016 */ bool (*CanFinish)(WerewolfEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(WerewolfEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(WerewolfEffect* self, float mult);
};
static_assert(sizeof(WerewolfEffect_vtbl) == 0xC8, "WerewolfEffect vtable");

struct WerewolfEffect : public ActiveEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~WerewolfEffect();                   // slot 000
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405e7cf0
    virtual SKD_METHOD void Start() override;           // slot 014  sub_1405e7b80
    virtual void Finish() override;                     // slot 015  retail: sub_1405e7c60

    // flat union member was: const WerewolfEffect_vtbl* vtbl;              // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int Finish_1405e7c60();                  // sub_1405e7c60
    SKD_METHOD WerewolfEffect* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405e7cf0
};

static_assert(sizeof(WerewolfEffect) == 0x90, "WerewolfEffect layout");
static_assert(offsetof(WerewolfEffect, hitEffectController) == 0x08, "WerewolfEffect layout");
static_assert(offsetof(WerewolfEffect, persistentSound) == 0x28, "WerewolfEffect layout");
static_assert(offsetof(WerewolfEffect, caster) == 0x34, "WerewolfEffect layout");
static_assert(offsetof(WerewolfEffect, sourceNode) == 0x38, "WerewolfEffect layout");
static_assert(offsetof(WerewolfEffect, spell) == 0x40, "WerewolfEffect layout");
static_assert(offsetof(WerewolfEffect, effect) == 0x48, "WerewolfEffect layout");
static_assert(offsetof(WerewolfEffect, target) == 0x50, "WerewolfEffect layout");
static_assert(offsetof(WerewolfEffect, source) == 0x58, "WerewolfEffect layout");
static_assert(offsetof(WerewolfEffect, hitEffects) == 0x60, "WerewolfEffect layout");
static_assert(offsetof(WerewolfEffect, displacementSpell) == 0x68, "WerewolfEffect layout");
static_assert(offsetof(WerewolfEffect, elapsedSeconds) == 0x70, "WerewolfEffect layout");
static_assert(offsetof(WerewolfEffect, duration) == 0x74, "WerewolfEffect layout");
static_assert(offsetof(WerewolfEffect, magnitude) == 0x78, "WerewolfEffect layout");
static_assert(offsetof(WerewolfEffect, flags) == 0x7C, "WerewolfEffect layout");
static_assert(offsetof(WerewolfEffect, conditionStatus) == 0x80, "WerewolfEffect layout");
static_assert(offsetof(WerewolfEffect, usUniqueID) == 0x84, "WerewolfEffect layout");
static_assert(offsetof(WerewolfEffect, pad86) == 0x86, "WerewolfEffect layout");
static_assert(offsetof(WerewolfEffect, castingSource) == 0x88, "WerewolfEffect layout");
static_assert(offsetof(WerewolfEffect, pad8C) == 0x8C, "WerewolfEffect layout");
