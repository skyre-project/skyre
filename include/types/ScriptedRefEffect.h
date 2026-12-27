// ScriptedRefEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/ScriptedRefEffect.cpp;
// keep it in step with the class file.
// REAL BASES: ScriptEffect at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ScriptEffect=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ScriptEffect.h"

struct ActiveEffect;
struct Actor;
struct Effect;
struct MagicItem;
struct MagicTarget;
struct NiNode;
struct ReferenceEffect;
struct Script;
struct ScriptLocals;
struct TESBoundObject;
struct TESObjectREFR;
struct ScriptedRefEffect;

struct ScriptedRefEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(ScriptedRefEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(ScriptedRefEffect* self, void* target);
    /* 002 */ void (*OnRemove)(ScriptedRefEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(ScriptedRefEffect* self);
    /* 004 */ void (*Update)(ScriptedRefEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(ScriptedRefEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(ScriptedRefEffect* self);
    /* 007 */ void (*SetLocation)(ScriptedRefEffect* self, void* location);
    /* 008 */ void (*SaveGame)(ScriptedRefEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(ScriptedRefEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(ScriptedRefEffect* self, void* buf);
    /* 00B */ void (*Revert)(ScriptedRefEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(ScriptedRefEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(ScriptedRefEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(ScriptedRefEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(ScriptedRefEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(ScriptedRefEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(ScriptedRefEffect* self);
    /* 012 */ void (*ClearTargetImpl)(ScriptedRefEffect* self);
    /* 013 */ void* (*__vecDelDtor)(ScriptedRefEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(ScriptedRefEffect* self);
    /* 015 */ void (*Finish)(ScriptedRefEffect* self);
    /* 016 */ bool (*CanFinish)(ScriptedRefEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(ScriptedRefEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(ScriptedRefEffect* self, float mult);
};
static_assert(sizeof(ScriptedRefEffect_vtbl) == 0xC8, "ScriptedRefEffect vtable");

struct ScriptedRefEffect : public ScriptEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ScriptedRefEffect();                // slot 000
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405dd710

    // flat union member was: const ScriptedRefEffect_vtbl* vtbl;           // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ScriptedRefEffect* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_1405dd710
    static SKD_METHOD bool CheckTarget(void* self__p);  // sub_1405ddae0
    static SKD_METHOD ScriptedRefEffect* Instantiate_1405dddc0(TESObjectREFR* initArg /* src: GUESS (low) */, MagicItem* owner /* src: GUESS (low) */, Effect* extra /* src: GUESS (low) */); // sub_1405dddc0
};

static_assert(sizeof(ScriptedRefEffect) == 0xA0, "ScriptedRefEffect layout");
static_assert(offsetof(ScriptedRefEffect, hitEffectController) == 0x08, "ScriptedRefEffect layout");
static_assert(offsetof(ScriptedRefEffect, persistentSound) == 0x28, "ScriptedRefEffect layout");
static_assert(offsetof(ScriptedRefEffect, caster) == 0x34, "ScriptedRefEffect layout");
static_assert(offsetof(ScriptedRefEffect, sourceNode) == 0x38, "ScriptedRefEffect layout");
static_assert(offsetof(ScriptedRefEffect, spell) == 0x40, "ScriptedRefEffect layout");
static_assert(offsetof(ScriptedRefEffect, effect) == 0x48, "ScriptedRefEffect layout");
static_assert(offsetof(ScriptedRefEffect, target) == 0x50, "ScriptedRefEffect layout");
static_assert(offsetof(ScriptedRefEffect, source) == 0x58, "ScriptedRefEffect layout");
static_assert(offsetof(ScriptedRefEffect, hitEffects) == 0x60, "ScriptedRefEffect layout");
static_assert(offsetof(ScriptedRefEffect, displacementSpell) == 0x68, "ScriptedRefEffect layout");
static_assert(offsetof(ScriptedRefEffect, elapsedSeconds) == 0x70, "ScriptedRefEffect layout");
static_assert(offsetof(ScriptedRefEffect, duration) == 0x74, "ScriptedRefEffect layout");
static_assert(offsetof(ScriptedRefEffect, magnitude) == 0x78, "ScriptedRefEffect layout");
static_assert(offsetof(ScriptedRefEffect, flags) == 0x7C, "ScriptedRefEffect layout");
static_assert(offsetof(ScriptedRefEffect, conditionStatus) == 0x80, "ScriptedRefEffect layout");
static_assert(offsetof(ScriptedRefEffect, usUniqueID) == 0x84, "ScriptedRefEffect layout");
static_assert(offsetof(ScriptedRefEffect, pad86) == 0x86, "ScriptedRefEffect layout");
static_assert(offsetof(ScriptedRefEffect, castingSource) == 0x88, "ScriptedRefEffect layout");
static_assert(offsetof(ScriptedRefEffect, pad8C) == 0x8C, "ScriptedRefEffect layout");
static_assert(offsetof(ScriptedRefEffect, script) == 0x90, "ScriptedRefEffect layout");
static_assert(offsetof(ScriptedRefEffect, effectLocals) == 0x98, "ScriptedRefEffect layout");
