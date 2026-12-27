// VampireLordEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/VampireLordEffect.cpp;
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
struct VampireLordEffect;

struct VampireLordEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(VampireLordEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(VampireLordEffect* self, void* target);
    /* 002 */ void (*OnRemove)(VampireLordEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(VampireLordEffect* self);
    /* 004 */ void (*Update)(VampireLordEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(VampireLordEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(VampireLordEffect* self);
    /* 007 */ void (*SetLocation)(VampireLordEffect* self, void* location);
    /* 008 */ void (*SaveGame)(VampireLordEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(VampireLordEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(VampireLordEffect* self, void* buf);
    /* 00B */ void (*Revert)(VampireLordEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(VampireLordEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(VampireLordEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(VampireLordEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(VampireLordEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(VampireLordEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(VampireLordEffect* self);
    /* 012 */ void (*ClearTargetImpl)(VampireLordEffect* self);
    /* 013 */ void* (*__vecDelDtor)(VampireLordEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(VampireLordEffect* self);
    /* 015 */ void (*Finish)(VampireLordEffect* self);
    /* 016 */ bool (*CanFinish)(VampireLordEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(VampireLordEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(VampireLordEffect* self, float mult);
};
static_assert(sizeof(VampireLordEffect_vtbl) == 0xC8, "VampireLordEffect vtable");

struct VampireLordEffect : public ActiveEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~VampireLordEffect();                // slot 000
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405c7c30
    virtual SKD_METHOD void Start() override;           // slot 014  sub_1405c7ac0
    virtual SKD_METHOD void Finish() override;          // slot 015  sub_1405c7ba0

    // flat union member was: const VampireLordEffect_vtbl* vtbl;           // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD VampireLordEffect* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405c7c30
};

static_assert(sizeof(VampireLordEffect) == 0x90, "VampireLordEffect layout");
static_assert(offsetof(VampireLordEffect, hitEffectController) == 0x08, "VampireLordEffect layout");
static_assert(offsetof(VampireLordEffect, persistentSound) == 0x28, "VampireLordEffect layout");
static_assert(offsetof(VampireLordEffect, caster) == 0x34, "VampireLordEffect layout");
static_assert(offsetof(VampireLordEffect, sourceNode) == 0x38, "VampireLordEffect layout");
static_assert(offsetof(VampireLordEffect, spell) == 0x40, "VampireLordEffect layout");
static_assert(offsetof(VampireLordEffect, effect) == 0x48, "VampireLordEffect layout");
static_assert(offsetof(VampireLordEffect, target) == 0x50, "VampireLordEffect layout");
static_assert(offsetof(VampireLordEffect, source) == 0x58, "VampireLordEffect layout");
static_assert(offsetof(VampireLordEffect, hitEffects) == 0x60, "VampireLordEffect layout");
static_assert(offsetof(VampireLordEffect, displacementSpell) == 0x68, "VampireLordEffect layout");
static_assert(offsetof(VampireLordEffect, elapsedSeconds) == 0x70, "VampireLordEffect layout");
static_assert(offsetof(VampireLordEffect, duration) == 0x74, "VampireLordEffect layout");
static_assert(offsetof(VampireLordEffect, magnitude) == 0x78, "VampireLordEffect layout");
static_assert(offsetof(VampireLordEffect, flags) == 0x7C, "VampireLordEffect layout");
static_assert(offsetof(VampireLordEffect, conditionStatus) == 0x80, "VampireLordEffect layout");
static_assert(offsetof(VampireLordEffect, usUniqueID) == 0x84, "VampireLordEffect layout");
static_assert(offsetof(VampireLordEffect, pad86) == 0x86, "VampireLordEffect layout");
static_assert(offsetof(VampireLordEffect, castingSource) == 0x88, "VampireLordEffect layout");
static_assert(offsetof(VampireLordEffect, pad8C) == 0x8C, "VampireLordEffect layout");
