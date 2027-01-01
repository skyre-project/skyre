// DisguiseEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/DisguiseEffect/DisguiseEffect.cpp;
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
struct DisguiseEffect;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct DisguiseEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(DisguiseEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(DisguiseEffect* self, void* target);
    /* 002 */ void (*OnRemove)(DisguiseEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(DisguiseEffect* self);
    /* 004 */ void (*Update)(DisguiseEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(DisguiseEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(DisguiseEffect* self);
    /* 007 */ void (*SetLocation)(DisguiseEffect* self, void* location);
    /* 008 */ void (*SaveGame)(DisguiseEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(DisguiseEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(DisguiseEffect* self, void* buf);
    /* 00B */ void (*Revert)(DisguiseEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(DisguiseEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(DisguiseEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(DisguiseEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(DisguiseEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(DisguiseEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(DisguiseEffect* self);
    /* 012 */ void (*ClearTargetImpl)(DisguiseEffect* self);
    /* 013 */ void* (*__vecDelDtor)(DisguiseEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(DisguiseEffect* self);
    /* 015 */ void (*Finish)(DisguiseEffect* self);
    /* 016 */ bool (*CanFinish)(DisguiseEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(DisguiseEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(DisguiseEffect* self, float mult);
};
static_assert(sizeof(DisguiseEffect_vtbl) == 0xC8, "DisguiseEffect vtable");

struct DisguiseEffect : public ActiveEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DisguiseEffect();                   // slot 000
    virtual SKD_METHOD unsigned int EvaluateConditions(float delta, char forceUpdate) override; // slot 005  sub_1405c5c60
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 008  sub_1405c5cb0
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 009  sub_1405c5d00
    virtual SKD_METHOD unsigned long long FinishLoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 00A  sub_1405c5d40
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405c64a0
    virtual SKD_METHOD void Start() override;           // slot 014  sub_1405c6380
    virtual SKD_METHOD void Finish() override;          // slot 015  sub_1405c63f0

    // flat union member was: const DisguiseEffect_vtbl* vtbl;              // classhdr: vtable access

    unsigned char state[0x8];                         // 90  DisguiseEffect::State

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long InitiateDetectionCheck();      // sub_1405c5d70
    SKD_METHOD DisguiseEffect* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1405c64a0
    static __declspec(noinline) DisguiseEffect* Instantiate(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */); // sub_1405c5f80
    static SKD_METHOD unsigned int CheckTarget(void* arArgs__p); // sub_1405c6070
};

static_assert(sizeof(DisguiseEffect) == 0x98, "DisguiseEffect layout");
static_assert(offsetof(DisguiseEffect, hitEffectController) == 0x08, "DisguiseEffect layout");
static_assert(offsetof(DisguiseEffect, persistentSound) == 0x28, "DisguiseEffect layout");
static_assert(offsetof(DisguiseEffect, caster) == 0x34, "DisguiseEffect layout");
static_assert(offsetof(DisguiseEffect, sourceNode) == 0x38, "DisguiseEffect layout");
static_assert(offsetof(DisguiseEffect, spell) == 0x40, "DisguiseEffect layout");
static_assert(offsetof(DisguiseEffect, effect) == 0x48, "DisguiseEffect layout");
static_assert(offsetof(DisguiseEffect, target) == 0x50, "DisguiseEffect layout");
static_assert(offsetof(DisguiseEffect, source) == 0x58, "DisguiseEffect layout");
static_assert(offsetof(DisguiseEffect, hitEffects) == 0x60, "DisguiseEffect layout");
static_assert(offsetof(DisguiseEffect, displacementSpell) == 0x68, "DisguiseEffect layout");
static_assert(offsetof(DisguiseEffect, elapsedSeconds) == 0x70, "DisguiseEffect layout");
static_assert(offsetof(DisguiseEffect, duration) == 0x74, "DisguiseEffect layout");
static_assert(offsetof(DisguiseEffect, magnitude) == 0x78, "DisguiseEffect layout");
static_assert(offsetof(DisguiseEffect, flags) == 0x7C, "DisguiseEffect layout");
static_assert(offsetof(DisguiseEffect, conditionStatus) == 0x80, "DisguiseEffect layout");
static_assert(offsetof(DisguiseEffect, usUniqueID) == 0x84, "DisguiseEffect layout");
static_assert(offsetof(DisguiseEffect, pad86) == 0x86, "DisguiseEffect layout");
static_assert(offsetof(DisguiseEffect, castingSource) == 0x88, "DisguiseEffect layout");
static_assert(offsetof(DisguiseEffect, pad8C) == 0x8C, "DisguiseEffect layout");
static_assert(offsetof(DisguiseEffect, state) == 0x90, "DisguiseEffect layout");
