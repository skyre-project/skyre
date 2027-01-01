// CloakEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/CloakEffect.cpp;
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
struct CloakEffect;

struct CloakEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(CloakEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(CloakEffect* self, void* target);
    /* 002 */ void (*OnRemove)(CloakEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(CloakEffect* self);
    /* 004 */ void (*Update)(CloakEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(CloakEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(CloakEffect* self);
    /* 007 */ void (*SetLocation)(CloakEffect* self, void* location);
    /* 008 */ void (*SaveGame)(CloakEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(CloakEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(CloakEffect* self, void* buf);
    /* 00B */ void (*Revert)(CloakEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(CloakEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(CloakEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(CloakEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(CloakEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(CloakEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(CloakEffect* self);
    /* 012 */ void (*ClearTargetImpl)(CloakEffect* self);
    /* 013 */ void* (*__vecDelDtor)(CloakEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(CloakEffect* self);
    /* 015 */ void (*Finish)(CloakEffect* self);
    /* 016 */ bool (*CanFinish)(CloakEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(CloakEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(CloakEffect* self, float mult);
};
static_assert(sizeof(CloakEffect_vtbl) == 0xC8, "CloakEffect vtable");

struct CloakEffect : public ActiveEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CloakEffect();                      // slot 000
    virtual SKD_METHOD void Update(float a_delta /* src: GUESS (high) */) override; // slot 004  sub_1405c4170
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405c4620
    virtual void Start() override;                      // slot 014  retail: sub_1405c4160

    // flat union member was: const CloakEffect_vtbl* vtbl;                 // classhdr: vtable access

    uint64_t nextTargetCheck;                 // 90  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CloakEffect* Construct(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */);           // sub_1405c4030
    SKD_METHOD void ApplyAreaEffects(float afSecondsElapsed /* name src: FO4_PDB */); // sub_1405c41b0
    SKD_METHOD CloakEffect* DeletingDtor(unsigned int flags);       // sub_1405c4620
    static __declspec(noinline) CloakEffect* Instantiate(TESObjectREFR* initArg1 /* src: GUESS (low) */, MagicItem* initArg2 /* src: GUESS (low) */, long long initArg3 /* src: GUESS (low) */); // sub_1405c4070
};

static_assert(sizeof(CloakEffect) == 0x98, "CloakEffect layout");
static_assert(offsetof(CloakEffect, hitEffectController) == 0x08, "CloakEffect layout");
static_assert(offsetof(CloakEffect, persistentSound) == 0x28, "CloakEffect layout");
static_assert(offsetof(CloakEffect, caster) == 0x34, "CloakEffect layout");
static_assert(offsetof(CloakEffect, sourceNode) == 0x38, "CloakEffect layout");
static_assert(offsetof(CloakEffect, spell) == 0x40, "CloakEffect layout");
static_assert(offsetof(CloakEffect, effect) == 0x48, "CloakEffect layout");
static_assert(offsetof(CloakEffect, target) == 0x50, "CloakEffect layout");
static_assert(offsetof(CloakEffect, source) == 0x58, "CloakEffect layout");
static_assert(offsetof(CloakEffect, hitEffects) == 0x60, "CloakEffect layout");
static_assert(offsetof(CloakEffect, displacementSpell) == 0x68, "CloakEffect layout");
static_assert(offsetof(CloakEffect, elapsedSeconds) == 0x70, "CloakEffect layout");
static_assert(offsetof(CloakEffect, duration) == 0x74, "CloakEffect layout");
static_assert(offsetof(CloakEffect, magnitude) == 0x78, "CloakEffect layout");
static_assert(offsetof(CloakEffect, flags) == 0x7C, "CloakEffect layout");
static_assert(offsetof(CloakEffect, conditionStatus) == 0x80, "CloakEffect layout");
static_assert(offsetof(CloakEffect, usUniqueID) == 0x84, "CloakEffect layout");
static_assert(offsetof(CloakEffect, pad86) == 0x86, "CloakEffect layout");
static_assert(offsetof(CloakEffect, castingSource) == 0x88, "CloakEffect layout");
static_assert(offsetof(CloakEffect, pad8C) == 0x8C, "CloakEffect layout");
static_assert(offsetof(CloakEffect, nextTargetCheck) == 0x90, "CloakEffect layout");
