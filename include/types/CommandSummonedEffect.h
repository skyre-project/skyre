// CommandSummonedEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/CommandSummonedEffect.cpp;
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
struct CommandSummonedEffect;

struct CommandSummonedEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(CommandSummonedEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(CommandSummonedEffect* self, void* target);
    /* 002 */ void (*OnRemove)(CommandSummonedEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(CommandSummonedEffect* self);
    /* 004 */ void (*Update)(CommandSummonedEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(CommandSummonedEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(CommandSummonedEffect* self);
    /* 007 */ void (*SetLocation)(CommandSummonedEffect* self, void* location);
    /* 008 */ void (*SaveGame)(CommandSummonedEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(CommandSummonedEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(CommandSummonedEffect* self, void* buf);
    /* 00B */ void (*Revert)(CommandSummonedEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(CommandSummonedEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(CommandSummonedEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(CommandSummonedEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(CommandSummonedEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(CommandSummonedEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(CommandSummonedEffect* self);
    /* 012 */ void (*ClearTargetImpl)(CommandSummonedEffect* self);
    /* 013 */ void* (*__vecDelDtor)(CommandSummonedEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(CommandSummonedEffect* self);
    /* 015 */ void (*Finish)(CommandSummonedEffect* self);
    /* 016 */ bool (*CanFinish)(CommandSummonedEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(CommandSummonedEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(CommandSummonedEffect* self, float mult);
};
static_assert(sizeof(CommandSummonedEffect_vtbl) == 0xC8, "CommandSummonedEffect vtable");

struct CommandSummonedEffect : public ActiveEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CommandSummonedEffect();            // slot 000
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405c5100
    virtual __declspec(noinline) void Start() override;           // slot 014  sub_1405c4fb0

    // flat union member was: const CommandSummonedEffect_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CommandSummonedEffect* Construct(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */);           // sub_1405c4ea0
    SKD_METHOD CommandSummonedEffect* DeletingDtor(unsigned int flags);       // sub_1405c5100
    static __declspec(noinline) CommandSummonedEffect* Instantiate(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */); // sub_1405c4ed0
};

static_assert(sizeof(CommandSummonedEffect) == 0x90, "CommandSummonedEffect layout");
static_assert(offsetof(CommandSummonedEffect, hitEffectController) == 0x08, "CommandSummonedEffect layout");
static_assert(offsetof(CommandSummonedEffect, persistentSound) == 0x28, "CommandSummonedEffect layout");
static_assert(offsetof(CommandSummonedEffect, caster) == 0x34, "CommandSummonedEffect layout");
static_assert(offsetof(CommandSummonedEffect, sourceNode) == 0x38, "CommandSummonedEffect layout");
static_assert(offsetof(CommandSummonedEffect, spell) == 0x40, "CommandSummonedEffect layout");
static_assert(offsetof(CommandSummonedEffect, effect) == 0x48, "CommandSummonedEffect layout");
static_assert(offsetof(CommandSummonedEffect, target) == 0x50, "CommandSummonedEffect layout");
static_assert(offsetof(CommandSummonedEffect, source) == 0x58, "CommandSummonedEffect layout");
static_assert(offsetof(CommandSummonedEffect, hitEffects) == 0x60, "CommandSummonedEffect layout");
static_assert(offsetof(CommandSummonedEffect, displacementSpell) == 0x68, "CommandSummonedEffect layout");
static_assert(offsetof(CommandSummonedEffect, elapsedSeconds) == 0x70, "CommandSummonedEffect layout");
static_assert(offsetof(CommandSummonedEffect, duration) == 0x74, "CommandSummonedEffect layout");
static_assert(offsetof(CommandSummonedEffect, magnitude) == 0x78, "CommandSummonedEffect layout");
static_assert(offsetof(CommandSummonedEffect, flags) == 0x7C, "CommandSummonedEffect layout");
static_assert(offsetof(CommandSummonedEffect, conditionStatus) == 0x80, "CommandSummonedEffect layout");
static_assert(offsetof(CommandSummonedEffect, usUniqueID) == 0x84, "CommandSummonedEffect layout");
static_assert(offsetof(CommandSummonedEffect, pad86) == 0x86, "CommandSummonedEffect layout");
static_assert(offsetof(CommandSummonedEffect, castingSource) == 0x88, "CommandSummonedEffect layout");
static_assert(offsetof(CommandSummonedEffect, pad8C) == 0x8C, "CommandSummonedEffect layout");
