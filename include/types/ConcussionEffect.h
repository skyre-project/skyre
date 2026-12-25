// ConcussionEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/ConcussionEffect.cpp;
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
struct ConcussionEffect;

struct ConcussionEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(ConcussionEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(ConcussionEffect* self, void* target);
    /* 002 */ void (*OnRemove)(ConcussionEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(ConcussionEffect* self);
    /* 004 */ void (*Update)(ConcussionEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(ConcussionEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(ConcussionEffect* self);
    /* 007 */ void (*SetLocation)(ConcussionEffect* self, void* location);
    /* 008 */ void (*SaveGame)(ConcussionEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(ConcussionEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(ConcussionEffect* self, void* buf);
    /* 00B */ void (*Revert)(ConcussionEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(ConcussionEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(ConcussionEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(ConcussionEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(ConcussionEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(ConcussionEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(ConcussionEffect* self);
    /* 012 */ void (*ClearTargetImpl)(ConcussionEffect* self);
    /* 013 */ void* (*__vecDelDtor)(ConcussionEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(ConcussionEffect* self);
    /* 015 */ void (*Finish)(ConcussionEffect* self);
    /* 016 */ bool (*CanFinish)(ConcussionEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(ConcussionEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(ConcussionEffect* self, float mult);
};
static_assert(sizeof(ConcussionEffect_vtbl) == 0xC8, "ConcussionEffect vtable");

struct ConcussionEffect : public ActiveEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ConcussionEffect();                 // slot 000
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405c7d70

    // flat union member was: const ConcussionEffect_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ConcussionEffect* DeletingDtor(unsigned char flags /* src: GUESS (high) */);       // sub_1405c7d70
};

static_assert(sizeof(ConcussionEffect) == 0x90, "ConcussionEffect layout");
static_assert(offsetof(ConcussionEffect, hitEffectController) == 0x08, "ConcussionEffect layout");
static_assert(offsetof(ConcussionEffect, persistentSound) == 0x28, "ConcussionEffect layout");
static_assert(offsetof(ConcussionEffect, caster) == 0x34, "ConcussionEffect layout");
static_assert(offsetof(ConcussionEffect, sourceNode) == 0x38, "ConcussionEffect layout");
static_assert(offsetof(ConcussionEffect, spell) == 0x40, "ConcussionEffect layout");
static_assert(offsetof(ConcussionEffect, effect) == 0x48, "ConcussionEffect layout");
static_assert(offsetof(ConcussionEffect, target) == 0x50, "ConcussionEffect layout");
static_assert(offsetof(ConcussionEffect, source) == 0x58, "ConcussionEffect layout");
static_assert(offsetof(ConcussionEffect, hitEffects) == 0x60, "ConcussionEffect layout");
static_assert(offsetof(ConcussionEffect, displacementSpell) == 0x68, "ConcussionEffect layout");
static_assert(offsetof(ConcussionEffect, elapsedSeconds) == 0x70, "ConcussionEffect layout");
static_assert(offsetof(ConcussionEffect, duration) == 0x74, "ConcussionEffect layout");
static_assert(offsetof(ConcussionEffect, magnitude) == 0x78, "ConcussionEffect layout");
static_assert(offsetof(ConcussionEffect, flags) == 0x7C, "ConcussionEffect layout");
static_assert(offsetof(ConcussionEffect, conditionStatus) == 0x80, "ConcussionEffect layout");
static_assert(offsetof(ConcussionEffect, usUniqueID) == 0x84, "ConcussionEffect layout");
static_assert(offsetof(ConcussionEffect, pad86) == 0x86, "ConcussionEffect layout");
static_assert(offsetof(ConcussionEffect, castingSource) == 0x88, "ConcussionEffect layout");
static_assert(offsetof(ConcussionEffect, pad8C) == 0x8C, "ConcussionEffect layout");
