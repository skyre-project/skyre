// GuideEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/GuideEffect.cpp;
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
struct TESQuest;
struct TESQuestTarget;
struct GuideEffect;

struct GuideEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(GuideEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(GuideEffect* self, void* target);
    /* 002 */ void (*OnRemove)(GuideEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(GuideEffect* self);
    /* 004 */ void (*Update)(GuideEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(GuideEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(GuideEffect* self);
    /* 007 */ void (*SetLocation)(GuideEffect* self, void* location);
    /* 008 */ void (*SaveGame)(GuideEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(GuideEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(GuideEffect* self, void* buf);
    /* 00B */ void (*Revert)(GuideEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(GuideEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(GuideEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(GuideEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(GuideEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(GuideEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(GuideEffect* self);
    /* 012 */ void (*ClearTargetImpl)(GuideEffect* self);
    /* 013 */ void* (*__vecDelDtor)(GuideEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(GuideEffect* self);
    /* 015 */ void (*Finish)(GuideEffect* self);
    /* 016 */ bool (*CanFinish)(GuideEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(GuideEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(GuideEffect* self, float mult);
};
static_assert(sizeof(GuideEffect_vtbl) == 0xC8, "GuideEffect vtable");

struct GuideEffect : public ActiveEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GuideEffect();                      // slot 000
    virtual void Update(float delta) override;          // slot 004  retail: sub_1405c8150
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405c8210
    virtual SKD_METHOD void Start() override;           // slot 014  sub_1405c7e80
    virtual SKD_METHOD void Finish() override;          // slot 015  sub_1405c8160

    // flat union member was: const GuideEffect_vtbl* vtbl;                 // classhdr: vtable access

    TESQuest* quest;                          // 90
    TESQuestTarget* questTarget;              // 98
    clib::BSTArray<uint32_t> hazards;         // A0  BSTArray<ObjectRefHandle>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD GuideEffect* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) noexcept;  // sub_1405c8210
    SKD_METHOD bool CreateGuide(void** ctx /* src: GUESS (low) */);           // sub_1405c8580
    static SKD_METHOD bool CheckTarget(long long* arArgs /* name src: FO4_PDB */); // sub_1405c8550
    static SKD_METHOD GuideEffect* Instantiate(TESObjectREFR* sourceId /* src: GUESS (low) */, MagicItem* ownerForm /* src: GUESS (low) */, long long extraArg /* src: GUESS (low) */); // sub_1405c8d30
};

static_assert(sizeof(GuideEffect) == 0xB8, "GuideEffect layout");
static_assert(offsetof(GuideEffect, hitEffectController) == 0x08, "GuideEffect layout");
static_assert(offsetof(GuideEffect, persistentSound) == 0x28, "GuideEffect layout");
static_assert(offsetof(GuideEffect, caster) == 0x34, "GuideEffect layout");
static_assert(offsetof(GuideEffect, sourceNode) == 0x38, "GuideEffect layout");
static_assert(offsetof(GuideEffect, spell) == 0x40, "GuideEffect layout");
static_assert(offsetof(GuideEffect, effect) == 0x48, "GuideEffect layout");
static_assert(offsetof(GuideEffect, target) == 0x50, "GuideEffect layout");
static_assert(offsetof(GuideEffect, source) == 0x58, "GuideEffect layout");
static_assert(offsetof(GuideEffect, hitEffects) == 0x60, "GuideEffect layout");
static_assert(offsetof(GuideEffect, displacementSpell) == 0x68, "GuideEffect layout");
static_assert(offsetof(GuideEffect, elapsedSeconds) == 0x70, "GuideEffect layout");
static_assert(offsetof(GuideEffect, duration) == 0x74, "GuideEffect layout");
static_assert(offsetof(GuideEffect, magnitude) == 0x78, "GuideEffect layout");
static_assert(offsetof(GuideEffect, flags) == 0x7C, "GuideEffect layout");
static_assert(offsetof(GuideEffect, conditionStatus) == 0x80, "GuideEffect layout");
static_assert(offsetof(GuideEffect, usUniqueID) == 0x84, "GuideEffect layout");
static_assert(offsetof(GuideEffect, pad86) == 0x86, "GuideEffect layout");
static_assert(offsetof(GuideEffect, castingSource) == 0x88, "GuideEffect layout");
static_assert(offsetof(GuideEffect, pad8C) == 0x8C, "GuideEffect layout");
static_assert(offsetof(GuideEffect, quest) == 0x90, "GuideEffect layout");
static_assert(offsetof(GuideEffect, questTarget) == 0x98, "GuideEffect layout");
static_assert(offsetof(GuideEffect, hazards) == 0xA0, "GuideEffect layout");
