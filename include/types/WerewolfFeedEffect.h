// WerewolfFeedEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/WerewolfFeedEffect.cpp;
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
struct WerewolfFeedEffect;

struct WerewolfFeedEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(WerewolfFeedEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(WerewolfFeedEffect* self, void* target);
    /* 002 */ void (*OnRemove)(WerewolfFeedEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(WerewolfFeedEffect* self);
    /* 004 */ void (*Update)(WerewolfFeedEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(WerewolfFeedEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(WerewolfFeedEffect* self);
    /* 007 */ void (*SetLocation)(WerewolfFeedEffect* self, void* location);
    /* 008 */ void (*SaveGame)(WerewolfFeedEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(WerewolfFeedEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(WerewolfFeedEffect* self, void* buf);
    /* 00B */ void (*Revert)(WerewolfFeedEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(WerewolfFeedEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(WerewolfFeedEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(WerewolfFeedEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(WerewolfFeedEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(WerewolfFeedEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(WerewolfFeedEffect* self);
    /* 012 */ void (*ClearTargetImpl)(WerewolfFeedEffect* self);
    /* 013 */ void* (*__vecDelDtor)(WerewolfFeedEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(WerewolfFeedEffect* self);
    /* 015 */ void (*Finish)(WerewolfFeedEffect* self);
    /* 016 */ bool (*CanFinish)(WerewolfFeedEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(WerewolfFeedEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(WerewolfFeedEffect* self, float mult);
};
static_assert(sizeof(WerewolfFeedEffect_vtbl) == 0xC8, "WerewolfFeedEffect vtable");

struct WerewolfFeedEffect : public ActiveEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~WerewolfFeedEffect();               // slot 000
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405e7d70
    virtual SKD_METHOD void Start() override;           // slot 014  sub_1405e7d30

    // flat union member was: const WerewolfFeedEffect_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD WerewolfFeedEffect* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405e7d70
};

static_assert(sizeof(WerewolfFeedEffect) == 0x90, "WerewolfFeedEffect layout");
static_assert(offsetof(WerewolfFeedEffect, hitEffectController) == 0x08, "WerewolfFeedEffect layout");
static_assert(offsetof(WerewolfFeedEffect, persistentSound) == 0x28, "WerewolfFeedEffect layout");
static_assert(offsetof(WerewolfFeedEffect, caster) == 0x34, "WerewolfFeedEffect layout");
static_assert(offsetof(WerewolfFeedEffect, sourceNode) == 0x38, "WerewolfFeedEffect layout");
static_assert(offsetof(WerewolfFeedEffect, spell) == 0x40, "WerewolfFeedEffect layout");
static_assert(offsetof(WerewolfFeedEffect, effect) == 0x48, "WerewolfFeedEffect layout");
static_assert(offsetof(WerewolfFeedEffect, target) == 0x50, "WerewolfFeedEffect layout");
static_assert(offsetof(WerewolfFeedEffect, source) == 0x58, "WerewolfFeedEffect layout");
static_assert(offsetof(WerewolfFeedEffect, hitEffects) == 0x60, "WerewolfFeedEffect layout");
static_assert(offsetof(WerewolfFeedEffect, displacementSpell) == 0x68, "WerewolfFeedEffect layout");
static_assert(offsetof(WerewolfFeedEffect, elapsedSeconds) == 0x70, "WerewolfFeedEffect layout");
static_assert(offsetof(WerewolfFeedEffect, duration) == 0x74, "WerewolfFeedEffect layout");
static_assert(offsetof(WerewolfFeedEffect, magnitude) == 0x78, "WerewolfFeedEffect layout");
static_assert(offsetof(WerewolfFeedEffect, flags) == 0x7C, "WerewolfFeedEffect layout");
static_assert(offsetof(WerewolfFeedEffect, conditionStatus) == 0x80, "WerewolfFeedEffect layout");
static_assert(offsetof(WerewolfFeedEffect, usUniqueID) == 0x84, "WerewolfFeedEffect layout");
static_assert(offsetof(WerewolfFeedEffect, pad86) == 0x86, "WerewolfFeedEffect layout");
static_assert(offsetof(WerewolfFeedEffect, castingSource) == 0x88, "WerewolfFeedEffect layout");
static_assert(offsetof(WerewolfFeedEffect, pad8C) == 0x8C, "WerewolfFeedEffect layout");
