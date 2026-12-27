// BanishEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/BanishEffect.cpp;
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
struct BanishEffect;

struct BanishEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(BanishEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(BanishEffect* self, void* target);
    /* 002 */ void (*OnRemove)(BanishEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(BanishEffect* self);
    /* 004 */ void (*Update)(BanishEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(BanishEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(BanishEffect* self);
    /* 007 */ void (*SetLocation)(BanishEffect* self, void* location);
    /* 008 */ void (*SaveGame)(BanishEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(BanishEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(BanishEffect* self, void* buf);
    /* 00B */ void (*Revert)(BanishEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(BanishEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(BanishEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(BanishEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(BanishEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(BanishEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(BanishEffect* self);
    /* 012 */ void (*ClearTargetImpl)(BanishEffect* self);
    /* 013 */ void* (*__vecDelDtor)(BanishEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(BanishEffect* self);
    /* 015 */ void (*Finish)(BanishEffect* self);
    /* 016 */ bool (*CanFinish)(BanishEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(BanishEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(BanishEffect* self, float mult);
    /* 019 */ void (*SetActorValue)(BanishEffect* self, int actorValue);
    /* 01A */ bool (*ShouldModifyOnStart)(BanishEffect* self);
    /* 01B */ void (*ModifyOnStart)(BanishEffect* self);
    /* 01C */ bool (*ShouldModifyOnUpdate)(BanishEffect* self);
    /* 01D */ void (*ModifyOnUpdate)(BanishEffect* self, float delta);
    /* 01E */ bool (*ShouldModifyOnFinish)(BanishEffect* self);
    /* 01F */ void (*ModifyOnFinish)(BanishEffect* self, Actor* caster, Actor* target, float value);
    /* 020 */ void (*ModifyActorValue)(BanishEffect* self, Actor* actor, float value, int actorValue);
    /* 021 */ float (*GetTargetValue)(BanishEffect* self);
};
static_assert(sizeof(BanishEffect_vtbl) == 0x110, "BanishEffect vtable");

struct BanishEffect : public DemoralizeEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BanishEffect();                     // slot 000
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405e5a30
    virtual SKD_METHOD void Start() override;           // slot 014  sub_1405e5770

    // flat union member was: const BanishEffect_vtbl* vtbl;                // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BanishEffect* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405e5a30
};

static_assert(sizeof(BanishEffect) == 0x98, "BanishEffect layout");
static_assert(offsetof(BanishEffect, hitEffectController) == 0x08, "BanishEffect layout");
static_assert(offsetof(BanishEffect, persistentSound) == 0x28, "BanishEffect layout");
static_assert(offsetof(BanishEffect, caster) == 0x34, "BanishEffect layout");
static_assert(offsetof(BanishEffect, sourceNode) == 0x38, "BanishEffect layout");
static_assert(offsetof(BanishEffect, spell) == 0x40, "BanishEffect layout");
static_assert(offsetof(BanishEffect, effect) == 0x48, "BanishEffect layout");
static_assert(offsetof(BanishEffect, target) == 0x50, "BanishEffect layout");
static_assert(offsetof(BanishEffect, source) == 0x58, "BanishEffect layout");
static_assert(offsetof(BanishEffect, hitEffects) == 0x60, "BanishEffect layout");
static_assert(offsetof(BanishEffect, displacementSpell) == 0x68, "BanishEffect layout");
static_assert(offsetof(BanishEffect, elapsedSeconds) == 0x70, "BanishEffect layout");
static_assert(offsetof(BanishEffect, duration) == 0x74, "BanishEffect layout");
static_assert(offsetof(BanishEffect, magnitude) == 0x78, "BanishEffect layout");
static_assert(offsetof(BanishEffect, flags) == 0x7C, "BanishEffect layout");
static_assert(offsetof(BanishEffect, conditionStatus) == 0x80, "BanishEffect layout");
static_assert(offsetof(BanishEffect, usUniqueID) == 0x84, "BanishEffect layout");
static_assert(offsetof(BanishEffect, pad86) == 0x86, "BanishEffect layout");
static_assert(offsetof(BanishEffect, castingSource) == 0x88, "BanishEffect layout");
static_assert(offsetof(BanishEffect, pad8C) == 0x8C, "BanishEffect layout");
static_assert(offsetof(BanishEffect, actorValue) == 0x90, "BanishEffect layout");
static_assert(offsetof(BanishEffect, value) == 0x94, "BanishEffect layout");
