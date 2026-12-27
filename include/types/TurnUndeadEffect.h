// TurnUndeadEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/TurnUndeadEffect.cpp;
// keep it in step with the class file.
// REAL BASES: DemoralizeEffect at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at DemoralizeEffect=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/DemoralizeEffect.h"

struct ActiveEffect;
struct Actor;
struct Effect;
struct MagicItem;
struct MagicTarget;
struct NiNode;
struct ReferenceEffect;
struct TESBoundObject;
struct TESObjectREFR;
struct TurnUndeadEffect;

struct TurnUndeadEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(TurnUndeadEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(TurnUndeadEffect* self, void* target);
    /* 002 */ void (*OnRemove)(TurnUndeadEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(TurnUndeadEffect* self);
    /* 004 */ void (*Update)(TurnUndeadEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(TurnUndeadEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(TurnUndeadEffect* self);
    /* 007 */ void (*SetLocation)(TurnUndeadEffect* self, void* location);
    /* 008 */ void (*SaveGame)(TurnUndeadEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(TurnUndeadEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(TurnUndeadEffect* self, void* buf);
    /* 00B */ void (*Revert)(TurnUndeadEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(TurnUndeadEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(TurnUndeadEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(TurnUndeadEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(TurnUndeadEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(TurnUndeadEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(TurnUndeadEffect* self);
    /* 012 */ void (*ClearTargetImpl)(TurnUndeadEffect* self);
    /* 013 */ void* (*__vecDelDtor)(TurnUndeadEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(TurnUndeadEffect* self);
    /* 015 */ void (*Finish)(TurnUndeadEffect* self);
    /* 016 */ bool (*CanFinish)(TurnUndeadEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(TurnUndeadEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(TurnUndeadEffect* self, float mult);
    /* 019 */ void (*SetActorValue)(TurnUndeadEffect* self, int actorValue);
    /* 01A */ bool (*ShouldModifyOnStart)(TurnUndeadEffect* self);
    /* 01B */ void (*ModifyOnStart)(TurnUndeadEffect* self);
    /* 01C */ bool (*ShouldModifyOnUpdate)(TurnUndeadEffect* self);
    /* 01D */ void (*ModifyOnUpdate)(TurnUndeadEffect* self, float delta);
    /* 01E */ bool (*ShouldModifyOnFinish)(TurnUndeadEffect* self);
    /* 01F */ void (*ModifyOnFinish)(TurnUndeadEffect* self, Actor* caster, Actor* target, float value);
    /* 020 */ void (*ModifyActorValue)(TurnUndeadEffect* self, Actor* actor, float value, int actorValue);
    /* 021 */ float (*GetTargetValue)(TurnUndeadEffect* self);
};
static_assert(sizeof(TurnUndeadEffect_vtbl) == 0x110, "TurnUndeadEffect vtable");

struct MagicTargetRefHandle;  // classhdr: method type
struct TurnUndeadEffect : public DemoralizeEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TurnUndeadEffect();                 // slot 000
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405e5bb0

    // flat union member was: const TurnUndeadEffect_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TurnUndeadEffect* DeletingDtor(unsigned int flags /* src: GUESS (medium) delete flag bit 0 */);       // sub_1405e5bb0
    static SKD_METHOD bool CheckTarget_1405e5720(MagicTargetRefHandle* arArgs /* name src: FO4_PDB */); // sub_1405e5720
};

static_assert(sizeof(TurnUndeadEffect) == 0x98, "TurnUndeadEffect layout");
static_assert(offsetof(TurnUndeadEffect, hitEffectController) == 0x08, "TurnUndeadEffect layout");
static_assert(offsetof(TurnUndeadEffect, persistentSound) == 0x28, "TurnUndeadEffect layout");
static_assert(offsetof(TurnUndeadEffect, caster) == 0x34, "TurnUndeadEffect layout");
static_assert(offsetof(TurnUndeadEffect, sourceNode) == 0x38, "TurnUndeadEffect layout");
static_assert(offsetof(TurnUndeadEffect, spell) == 0x40, "TurnUndeadEffect layout");
static_assert(offsetof(TurnUndeadEffect, effect) == 0x48, "TurnUndeadEffect layout");
static_assert(offsetof(TurnUndeadEffect, target) == 0x50, "TurnUndeadEffect layout");
static_assert(offsetof(TurnUndeadEffect, source) == 0x58, "TurnUndeadEffect layout");
static_assert(offsetof(TurnUndeadEffect, hitEffects) == 0x60, "TurnUndeadEffect layout");
static_assert(offsetof(TurnUndeadEffect, displacementSpell) == 0x68, "TurnUndeadEffect layout");
static_assert(offsetof(TurnUndeadEffect, elapsedSeconds) == 0x70, "TurnUndeadEffect layout");
static_assert(offsetof(TurnUndeadEffect, duration) == 0x74, "TurnUndeadEffect layout");
static_assert(offsetof(TurnUndeadEffect, magnitude) == 0x78, "TurnUndeadEffect layout");
static_assert(offsetof(TurnUndeadEffect, flags) == 0x7C, "TurnUndeadEffect layout");
static_assert(offsetof(TurnUndeadEffect, conditionStatus) == 0x80, "TurnUndeadEffect layout");
static_assert(offsetof(TurnUndeadEffect, usUniqueID) == 0x84, "TurnUndeadEffect layout");
static_assert(offsetof(TurnUndeadEffect, pad86) == 0x86, "TurnUndeadEffect layout");
static_assert(offsetof(TurnUndeadEffect, castingSource) == 0x88, "TurnUndeadEffect layout");
static_assert(offsetof(TurnUndeadEffect, pad8C) == 0x8C, "TurnUndeadEffect layout");
static_assert(offsetof(TurnUndeadEffect, actorValue) == 0x90, "TurnUndeadEffect layout");
static_assert(offsetof(TurnUndeadEffect, value) == 0x94, "TurnUndeadEffect layout");
