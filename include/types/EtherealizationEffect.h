// EtherealizationEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/EtherealizationEffect.cpp;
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
struct EtherealizationEffect;

struct EtherealizationEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(EtherealizationEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(EtherealizationEffect* self, void* target);
    /* 002 */ void (*OnRemove)(EtherealizationEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(EtherealizationEffect* self);
    /* 004 */ void (*Update)(EtherealizationEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(EtherealizationEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(EtherealizationEffect* self);
    /* 007 */ void (*SetLocation)(EtherealizationEffect* self, void* location);
    /* 008 */ void (*SaveGame)(EtherealizationEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(EtherealizationEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(EtherealizationEffect* self, void* buf);
    /* 00B */ void (*Revert)(EtherealizationEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(EtherealizationEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(EtherealizationEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(EtherealizationEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(EtherealizationEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(EtherealizationEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(EtherealizationEffect* self);
    /* 012 */ void (*ClearTargetImpl)(EtherealizationEffect* self);
    /* 013 */ void* (*__vecDelDtor)(EtherealizationEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(EtherealizationEffect* self);
    /* 015 */ void (*Finish)(EtherealizationEffect* self);
    /* 016 */ bool (*CanFinish)(EtherealizationEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(EtherealizationEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(EtherealizationEffect* self, float mult);
};
static_assert(sizeof(EtherealizationEffect_vtbl) == 0xC8, "EtherealizationEffect vtable");

struct Struct_1405baa30;  // classhdr: method type
struct EtherealizationEffect : public ActiveEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~EtherealizationEffect();            // slot 000
    virtual void Update(float delta) override;          // slot 004  retail: sub_1405c6df0
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405c6e60
    virtual SKD_METHOD void Start() override;           // slot 014  sub_1405c6e00
    virtual SKD_METHOD void Finish() override;          // slot 015  sub_1405c6e30

    // flat union member was: const EtherealizationEffect_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD EtherealizationEffect* Construct(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */);           // sub_1405c6ce0
    SKD_METHOD EtherealizationEffect* DeletingDtor(unsigned int flags);       // sub_1405c6e60
    static SKD_METHOD EtherealizationEffect* Instantiate(TESObjectREFR* param1 /* src: GUESS (low) */, MagicItem* param2 /* src: GUESS (low) */, Struct_1405baa30* param3 /* src: GUESS (low) */); // sub_1405c6d10
};

static_assert(sizeof(EtherealizationEffect) == 0x90, "EtherealizationEffect layout");
static_assert(offsetof(EtherealizationEffect, hitEffectController) == 0x08, "EtherealizationEffect layout");
static_assert(offsetof(EtherealizationEffect, persistentSound) == 0x28, "EtherealizationEffect layout");
static_assert(offsetof(EtherealizationEffect, caster) == 0x34, "EtherealizationEffect layout");
static_assert(offsetof(EtherealizationEffect, sourceNode) == 0x38, "EtherealizationEffect layout");
static_assert(offsetof(EtherealizationEffect, spell) == 0x40, "EtherealizationEffect layout");
static_assert(offsetof(EtherealizationEffect, effect) == 0x48, "EtherealizationEffect layout");
static_assert(offsetof(EtherealizationEffect, target) == 0x50, "EtherealizationEffect layout");
static_assert(offsetof(EtherealizationEffect, source) == 0x58, "EtherealizationEffect layout");
static_assert(offsetof(EtherealizationEffect, hitEffects) == 0x60, "EtherealizationEffect layout");
static_assert(offsetof(EtherealizationEffect, displacementSpell) == 0x68, "EtherealizationEffect layout");
static_assert(offsetof(EtherealizationEffect, elapsedSeconds) == 0x70, "EtherealizationEffect layout");
static_assert(offsetof(EtherealizationEffect, duration) == 0x74, "EtherealizationEffect layout");
static_assert(offsetof(EtherealizationEffect, magnitude) == 0x78, "EtherealizationEffect layout");
static_assert(offsetof(EtherealizationEffect, flags) == 0x7C, "EtherealizationEffect layout");
static_assert(offsetof(EtherealizationEffect, conditionStatus) == 0x80, "EtherealizationEffect layout");
static_assert(offsetof(EtherealizationEffect, usUniqueID) == 0x84, "EtherealizationEffect layout");
static_assert(offsetof(EtherealizationEffect, pad86) == 0x86, "EtherealizationEffect layout");
static_assert(offsetof(EtherealizationEffect, castingSource) == 0x88, "EtherealizationEffect layout");
static_assert(offsetof(EtherealizationEffect, pad8C) == 0x8C, "EtherealizationEffect layout");
