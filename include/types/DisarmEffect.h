// DisarmEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/DisarmEffect.cpp;
// keep it in step with the class file.
// REAL BASES: StaggerEffect at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at StaggerEffect=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/StaggerEffect.h"

struct ActiveEffect;
struct Actor;
struct Effect;
struct MagicItem;
struct MagicTarget;
struct NiNode;
struct ReferenceEffect;
struct TESBoundObject;
struct TESObjectREFR;
struct DisarmEffect;

struct DisarmEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(DisarmEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(DisarmEffect* self, void* target);
    /* 002 */ void (*OnRemove)(DisarmEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(DisarmEffect* self);
    /* 004 */ void (*Update)(DisarmEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(DisarmEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(DisarmEffect* self);
    /* 007 */ void (*SetLocation)(DisarmEffect* self, void* location);
    /* 008 */ void (*SaveGame)(DisarmEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(DisarmEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(DisarmEffect* self, void* buf);
    /* 00B */ void (*Revert)(DisarmEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(DisarmEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(DisarmEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(DisarmEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(DisarmEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(DisarmEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(DisarmEffect* self);
    /* 012 */ void (*ClearTargetImpl)(DisarmEffect* self);
    /* 013 */ void* (*__vecDelDtor)(DisarmEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(DisarmEffect* self);
    /* 015 */ void (*Finish)(DisarmEffect* self);
    /* 016 */ bool (*CanFinish)(DisarmEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(DisarmEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(DisarmEffect* self, float mult);
};
static_assert(sizeof(DisarmEffect_vtbl) == 0xC8, "DisarmEffect vtable");

struct MagicTargetRefHandle;  // classhdr: method type
struct Struct_1405baa30;  // classhdr: method type
struct DisarmEffect : public StaggerEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DisarmEffect();                     // slot 000
    virtual void Update(float delta) override;          // slot 004  retail: sub_1405c5a60
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405c5ad0
    virtual SKD_METHOD void Start() override;           // slot 014  sub_1405c5a10

    // flat union member was: const DisarmEffect_vtbl* vtbl;                // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Update();                          // sub_1405c5a60
    SKD_METHOD DisarmEffect* DeletingDtor(unsigned int flags);       // sub_1405c5ad0
    static SKD_METHOD bool CheckTarget_1405c5b10(MagicTargetRefHandle* holder /* src: GUESS (low) */); // sub_1405c5b10
    static SKD_METHOD DisarmEffect* Instantiate_1405c5b90(TESObjectREFR* ctorArg1 /* src: GUESS (low) */, MagicItem* ctorArg2 /* src: GUESS (low) */, Struct_1405baa30* ctorArg3 /* src: GUESS (low) */); // sub_1405c5b90
};

static_assert(sizeof(DisarmEffect) == 0x90, "DisarmEffect layout");
static_assert(offsetof(DisarmEffect, hitEffectController) == 0x08, "DisarmEffect layout");
static_assert(offsetof(DisarmEffect, persistentSound) == 0x28, "DisarmEffect layout");
static_assert(offsetof(DisarmEffect, caster) == 0x34, "DisarmEffect layout");
static_assert(offsetof(DisarmEffect, sourceNode) == 0x38, "DisarmEffect layout");
static_assert(offsetof(DisarmEffect, spell) == 0x40, "DisarmEffect layout");
static_assert(offsetof(DisarmEffect, effect) == 0x48, "DisarmEffect layout");
static_assert(offsetof(DisarmEffect, target) == 0x50, "DisarmEffect layout");
static_assert(offsetof(DisarmEffect, source) == 0x58, "DisarmEffect layout");
static_assert(offsetof(DisarmEffect, hitEffects) == 0x60, "DisarmEffect layout");
static_assert(offsetof(DisarmEffect, displacementSpell) == 0x68, "DisarmEffect layout");
static_assert(offsetof(DisarmEffect, elapsedSeconds) == 0x70, "DisarmEffect layout");
static_assert(offsetof(DisarmEffect, duration) == 0x74, "DisarmEffect layout");
static_assert(offsetof(DisarmEffect, magnitude) == 0x78, "DisarmEffect layout");
static_assert(offsetof(DisarmEffect, flags) == 0x7C, "DisarmEffect layout");
static_assert(offsetof(DisarmEffect, conditionStatus) == 0x80, "DisarmEffect layout");
static_assert(offsetof(DisarmEffect, usUniqueID) == 0x84, "DisarmEffect layout");
static_assert(offsetof(DisarmEffect, pad86) == 0x86, "DisarmEffect layout");
static_assert(offsetof(DisarmEffect, castingSource) == 0x88, "DisarmEffect layout");
static_assert(offsetof(DisarmEffect, pad8C) == 0x8C, "DisarmEffect layout");
