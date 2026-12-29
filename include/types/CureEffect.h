// CureEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/CureEffect.cpp;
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
struct CureEffect;

struct CureEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(CureEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(CureEffect* self, void* target);
    /* 002 */ void (*OnRemove)(CureEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(CureEffect* self);
    /* 004 */ void (*Update)(CureEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(CureEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(CureEffect* self);
    /* 007 */ void (*SetLocation)(CureEffect* self, void* location);
    /* 008 */ void (*SaveGame)(CureEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(CureEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(CureEffect* self, void* buf);
    /* 00B */ void (*Revert)(CureEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(CureEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(CureEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(CureEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(CureEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(CureEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(CureEffect* self);
    /* 012 */ void (*ClearTargetImpl)(CureEffect* self);
    /* 013 */ void* (*__vecDelDtor)(CureEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(CureEffect* self);
    /* 015 */ void (*Finish)(CureEffect* self);
    /* 016 */ bool (*CanFinish)(CureEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(CureEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(CureEffect* self, float mult);
};
static_assert(sizeof(CureEffect_vtbl) == 0xC8, "CureEffect vtable");

struct CureEffect : public ActiveEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CureEffect();                       // slot 000
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405c55b0
    virtual SKD_METHOD void Start() override;           // slot 014  sub_1405c5580

    // flat union member was: const CureEffect_vtbl* vtbl;                  // classhdr: vtable access

    uint32_t spellType;                       // 90  MagicSystem::SpellType
    uint32_t archetypeID;                     // 94  EffectArchetype

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CureEffect* Construct_1405c5140(TESObjectREFR* baseArg2 /* src: GUESS (low) */, MagicItem* baseArg3 /* src: GUESS (low) */, long long baseArg4 /* src: GUESS (low) */, int value /* src: GUESS (low) */); // sub_1405c5140
    SKD_METHOD CureEffect* Construct_1405c5180(TESObjectREFR* caster /* src: GUESS (low) */, MagicItem* spell /* src: GUESS (low) */, long long effectItem /* src: GUESS (low) */, int value /* src: GUESS (low) */); // sub_1405c5180
    SKD_METHOD CureEffect* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1405c55b0
};

static_assert(sizeof(CureEffect) == 0x98, "CureEffect layout");
static_assert(offsetof(CureEffect, hitEffectController) == 0x08, "CureEffect layout");
static_assert(offsetof(CureEffect, persistentSound) == 0x28, "CureEffect layout");
static_assert(offsetof(CureEffect, caster) == 0x34, "CureEffect layout");
static_assert(offsetof(CureEffect, sourceNode) == 0x38, "CureEffect layout");
static_assert(offsetof(CureEffect, spell) == 0x40, "CureEffect layout");
static_assert(offsetof(CureEffect, effect) == 0x48, "CureEffect layout");
static_assert(offsetof(CureEffect, target) == 0x50, "CureEffect layout");
static_assert(offsetof(CureEffect, source) == 0x58, "CureEffect layout");
static_assert(offsetof(CureEffect, hitEffects) == 0x60, "CureEffect layout");
static_assert(offsetof(CureEffect, displacementSpell) == 0x68, "CureEffect layout");
static_assert(offsetof(CureEffect, elapsedSeconds) == 0x70, "CureEffect layout");
static_assert(offsetof(CureEffect, duration) == 0x74, "CureEffect layout");
static_assert(offsetof(CureEffect, magnitude) == 0x78, "CureEffect layout");
static_assert(offsetof(CureEffect, flags) == 0x7C, "CureEffect layout");
static_assert(offsetof(CureEffect, conditionStatus) == 0x80, "CureEffect layout");
static_assert(offsetof(CureEffect, usUniqueID) == 0x84, "CureEffect layout");
static_assert(offsetof(CureEffect, pad86) == 0x86, "CureEffect layout");
static_assert(offsetof(CureEffect, castingSource) == 0x88, "CureEffect layout");
static_assert(offsetof(CureEffect, pad8C) == 0x8C, "CureEffect layout");
static_assert(offsetof(CureEffect, spellType) == 0x90, "CureEffect layout");
static_assert(offsetof(CureEffect, archetypeID) == 0x94, "CureEffect layout");
