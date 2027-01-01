// OpenEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/OpenEffect.cpp;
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
struct OpenEffect;

struct OpenEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(OpenEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(OpenEffect* self, void* target);
    /* 002 */ void (*OnRemove)(OpenEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(OpenEffect* self);
    /* 004 */ void (*Update)(OpenEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(OpenEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(OpenEffect* self);
    /* 007 */ void (*SetLocation)(OpenEffect* self, void* location);
    /* 008 */ void (*SaveGame)(OpenEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(OpenEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(OpenEffect* self, void* buf);
    /* 00B */ void (*Revert)(OpenEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(OpenEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(OpenEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(OpenEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(OpenEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(OpenEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(OpenEffect* self);
    /* 012 */ void (*ClearTargetImpl)(OpenEffect* self);
    /* 013 */ void* (*__vecDelDtor)(OpenEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(OpenEffect* self);
    /* 015 */ void (*Finish)(OpenEffect* self);
    /* 016 */ bool (*CanFinish)(OpenEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(OpenEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(OpenEffect* self, float mult);
};
static_assert(sizeof(OpenEffect_vtbl) == 0xC8, "OpenEffect vtable");

struct OpenEffect : public ActiveEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~OpenEffect();                       // slot 000
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405d9b10
    virtual void Start() override;                      // slot 014  retail: sub_1405d9a20

    // flat union member was: const OpenEffect_vtbl* vtbl;                  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD OpenEffect* Construct(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */);           // sub_1405d9910
    SKD_METHOD long long Start_1405d9a20();             // sub_1405d9a20
    SKD_METHOD OpenEffect* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405d9b10
    static __declspec(noinline) OpenEffect* Instantiate(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */); // sub_1405d9940
};

static_assert(sizeof(OpenEffect) == 0x90, "OpenEffect layout");
static_assert(offsetof(OpenEffect, hitEffectController) == 0x08, "OpenEffect layout");
static_assert(offsetof(OpenEffect, persistentSound) == 0x28, "OpenEffect layout");
static_assert(offsetof(OpenEffect, caster) == 0x34, "OpenEffect layout");
static_assert(offsetof(OpenEffect, sourceNode) == 0x38, "OpenEffect layout");
static_assert(offsetof(OpenEffect, spell) == 0x40, "OpenEffect layout");
static_assert(offsetof(OpenEffect, effect) == 0x48, "OpenEffect layout");
static_assert(offsetof(OpenEffect, target) == 0x50, "OpenEffect layout");
static_assert(offsetof(OpenEffect, source) == 0x58, "OpenEffect layout");
static_assert(offsetof(OpenEffect, hitEffects) == 0x60, "OpenEffect layout");
static_assert(offsetof(OpenEffect, displacementSpell) == 0x68, "OpenEffect layout");
static_assert(offsetof(OpenEffect, elapsedSeconds) == 0x70, "OpenEffect layout");
static_assert(offsetof(OpenEffect, duration) == 0x74, "OpenEffect layout");
static_assert(offsetof(OpenEffect, magnitude) == 0x78, "OpenEffect layout");
static_assert(offsetof(OpenEffect, flags) == 0x7C, "OpenEffect layout");
static_assert(offsetof(OpenEffect, conditionStatus) == 0x80, "OpenEffect layout");
static_assert(offsetof(OpenEffect, usUniqueID) == 0x84, "OpenEffect layout");
static_assert(offsetof(OpenEffect, pad86) == 0x86, "OpenEffect layout");
static_assert(offsetof(OpenEffect, castingSource) == 0x88, "OpenEffect layout");
static_assert(offsetof(OpenEffect, pad8C) == 0x8C, "OpenEffect layout");
