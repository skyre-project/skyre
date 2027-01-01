// DetectLifeEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/DetectLifeEffect.cpp;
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
struct DetectLifeEffect;

struct DetectLifeEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(DetectLifeEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(DetectLifeEffect* self, void* target);
    /* 002 */ void (*OnRemove)(DetectLifeEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(DetectLifeEffect* self);
    /* 004 */ void (*Update)(DetectLifeEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(DetectLifeEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(DetectLifeEffect* self);
    /* 007 */ void (*SetLocation)(DetectLifeEffect* self, void* location);
    /* 008 */ void (*SaveGame)(DetectLifeEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(DetectLifeEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(DetectLifeEffect* self, void* buf);
    /* 00B */ void (*Revert)(DetectLifeEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(DetectLifeEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(DetectLifeEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(DetectLifeEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(DetectLifeEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(DetectLifeEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(DetectLifeEffect* self);
    /* 012 */ void (*ClearTargetImpl)(DetectLifeEffect* self);
    /* 013 */ void* (*__vecDelDtor)(DetectLifeEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(DetectLifeEffect* self);
    /* 015 */ void (*Finish)(DetectLifeEffect* self);
    /* 016 */ bool (*CanFinish)(DetectLifeEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(DetectLifeEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(DetectLifeEffect* self, float mult);
};
static_assert(sizeof(DetectLifeEffect_vtbl) == 0xC8, "DetectLifeEffect vtable");

struct DetectLifeEffect : public ActiveEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DetectLifeEffect();                 // slot 000
    virtual void Update(float delta) override;          // slot 004  retail: sub_1405c5890
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405c58c0
    virtual SKD_METHOD bool CheckCustomSkillUseConditions() override; // slot 017  sub_1405c58a0

    // flat union member was: const DetectLifeEffect_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD DetectLifeEffect* DeletingDtor(unsigned int flags);       // sub_1405c58c0
    SKD_METHOD void Update_1405bd8f0(float afSecondsElapsed /* name src: FO4_PDB */); // sub_1405bd8f0
    static SKD_METHOD bool CheckTarget(void* arArgs__p); // sub_1405c5900
    static __declspec(noinline) DetectLifeEffect* Instantiate(TESObjectREFR* ctxA /* src: GUESS (low) */, MagicItem* ctxB /* src: GUESS (low) */, long long ctxC /* src: GUESS (low) */); // sub_1405c5940
};

static_assert(sizeof(DetectLifeEffect) == 0x90, "DetectLifeEffect layout");
static_assert(offsetof(DetectLifeEffect, hitEffectController) == 0x08, "DetectLifeEffect layout");
static_assert(offsetof(DetectLifeEffect, persistentSound) == 0x28, "DetectLifeEffect layout");
static_assert(offsetof(DetectLifeEffect, caster) == 0x34, "DetectLifeEffect layout");
static_assert(offsetof(DetectLifeEffect, sourceNode) == 0x38, "DetectLifeEffect layout");
static_assert(offsetof(DetectLifeEffect, spell) == 0x40, "DetectLifeEffect layout");
static_assert(offsetof(DetectLifeEffect, effect) == 0x48, "DetectLifeEffect layout");
static_assert(offsetof(DetectLifeEffect, target) == 0x50, "DetectLifeEffect layout");
static_assert(offsetof(DetectLifeEffect, source) == 0x58, "DetectLifeEffect layout");
static_assert(offsetof(DetectLifeEffect, hitEffects) == 0x60, "DetectLifeEffect layout");
static_assert(offsetof(DetectLifeEffect, displacementSpell) == 0x68, "DetectLifeEffect layout");
static_assert(offsetof(DetectLifeEffect, elapsedSeconds) == 0x70, "DetectLifeEffect layout");
static_assert(offsetof(DetectLifeEffect, duration) == 0x74, "DetectLifeEffect layout");
static_assert(offsetof(DetectLifeEffect, magnitude) == 0x78, "DetectLifeEffect layout");
static_assert(offsetof(DetectLifeEffect, flags) == 0x7C, "DetectLifeEffect layout");
static_assert(offsetof(DetectLifeEffect, conditionStatus) == 0x80, "DetectLifeEffect layout");
static_assert(offsetof(DetectLifeEffect, usUniqueID) == 0x84, "DetectLifeEffect layout");
static_assert(offsetof(DetectLifeEffect, pad86) == 0x86, "DetectLifeEffect layout");
static_assert(offsetof(DetectLifeEffect, castingSource) == 0x88, "DetectLifeEffect layout");
static_assert(offsetof(DetectLifeEffect, pad8C) == 0x8C, "DetectLifeEffect layout");
