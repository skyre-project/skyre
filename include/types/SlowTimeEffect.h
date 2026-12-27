// SlowTimeEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/SlowTimeEffect.cpp;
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
struct SlowTimeEffect;

struct SlowTimeEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(SlowTimeEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(SlowTimeEffect* self, void* target);
    /* 002 */ void (*OnRemove)(SlowTimeEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(SlowTimeEffect* self);
    /* 004 */ void (*Update)(SlowTimeEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(SlowTimeEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(SlowTimeEffect* self);
    /* 007 */ void (*SetLocation)(SlowTimeEffect* self, void* location);
    /* 008 */ void (*SaveGame)(SlowTimeEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(SlowTimeEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(SlowTimeEffect* self, void* buf);
    /* 00B */ void (*Revert)(SlowTimeEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(SlowTimeEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(SlowTimeEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(SlowTimeEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(SlowTimeEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(SlowTimeEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(SlowTimeEffect* self);
    /* 012 */ void (*ClearTargetImpl)(SlowTimeEffect* self);
    /* 013 */ void* (*__vecDelDtor)(SlowTimeEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(SlowTimeEffect* self);
    /* 015 */ void (*Finish)(SlowTimeEffect* self);
    /* 016 */ bool (*CanFinish)(SlowTimeEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(SlowTimeEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(SlowTimeEffect* self, float mult);
};
static_assert(sizeof(SlowTimeEffect_vtbl) == 0xC8, "SlowTimeEffect vtable");

struct Struct_1405baa30;  // classhdr: method type
struct SlowTimeEffect : public ScriptEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SlowTimeEffect();                   // slot 000
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405e2750
    virtual SKD_METHOD void Start() override;           // slot 014  sub_1405e2600
    virtual SKD_METHOD void Finish() override;          // slot 015  sub_1405e26d0

    // flat union member was: const SlowTimeEffect_vtbl* vtbl;              // classhdr: vtable access

    clib::BSSoundHandle activeSound;          // A0  BSSoundHandle
    unsigned char _pad_AC[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SlowTimeEffect* Construct(long long baseArg2 /* src: GUESS (low) */, char* baseArg3 /* src: GUESS (low) */, void* baseArg4 /* src: GUESS (low) */);           // sub_1405e2460
    SKD_METHOD void Destruct();                         // sub_1405e24b0
    SKD_METHOD SlowTimeEffect* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405e2750
    static SKD_METHOD SlowTimeEffect* Instantiate_1405e2500(void* initA__p, void* initB__p, Struct_1405baa30* initC /* src: GUESS (low) */); // sub_1405e2500
};

static_assert(sizeof(SlowTimeEffect) == 0xB0, "SlowTimeEffect layout");
static_assert(offsetof(SlowTimeEffect, hitEffectController) == 0x08, "SlowTimeEffect layout");
static_assert(offsetof(SlowTimeEffect, persistentSound) == 0x28, "SlowTimeEffect layout");
static_assert(offsetof(SlowTimeEffect, caster) == 0x34, "SlowTimeEffect layout");
static_assert(offsetof(SlowTimeEffect, sourceNode) == 0x38, "SlowTimeEffect layout");
static_assert(offsetof(SlowTimeEffect, spell) == 0x40, "SlowTimeEffect layout");
static_assert(offsetof(SlowTimeEffect, effect) == 0x48, "SlowTimeEffect layout");
static_assert(offsetof(SlowTimeEffect, target) == 0x50, "SlowTimeEffect layout");
static_assert(offsetof(SlowTimeEffect, source) == 0x58, "SlowTimeEffect layout");
static_assert(offsetof(SlowTimeEffect, hitEffects) == 0x60, "SlowTimeEffect layout");
static_assert(offsetof(SlowTimeEffect, displacementSpell) == 0x68, "SlowTimeEffect layout");
static_assert(offsetof(SlowTimeEffect, elapsedSeconds) == 0x70, "SlowTimeEffect layout");
static_assert(offsetof(SlowTimeEffect, duration) == 0x74, "SlowTimeEffect layout");
static_assert(offsetof(SlowTimeEffect, magnitude) == 0x78, "SlowTimeEffect layout");
static_assert(offsetof(SlowTimeEffect, flags) == 0x7C, "SlowTimeEffect layout");
static_assert(offsetof(SlowTimeEffect, conditionStatus) == 0x80, "SlowTimeEffect layout");
static_assert(offsetof(SlowTimeEffect, usUniqueID) == 0x84, "SlowTimeEffect layout");
static_assert(offsetof(SlowTimeEffect, pad86) == 0x86, "SlowTimeEffect layout");
static_assert(offsetof(SlowTimeEffect, castingSource) == 0x88, "SlowTimeEffect layout");
static_assert(offsetof(SlowTimeEffect, pad8C) == 0x8C, "SlowTimeEffect layout");
static_assert(offsetof(SlowTimeEffect, script) == 0x90, "SlowTimeEffect layout");
static_assert(offsetof(SlowTimeEffect, effectLocals) == 0x98, "SlowTimeEffect layout");
static_assert(offsetof(SlowTimeEffect, activeSound) == 0xA0, "SlowTimeEffect layout");
