// SpawnHazardEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/SpawnHazardEffect.cpp, src/game/magic/SpawnHazardEffect_p2.cpp;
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
struct ActorCause;
struct Effect;
struct MagicItem;
struct MagicTarget;
struct NiNode;
struct ReferenceEffect;
struct TESBoundObject;
struct TESObjectREFR;
struct SpawnHazardEffect;

struct SpawnHazardEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(SpawnHazardEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(SpawnHazardEffect* self, void* target);
    /* 002 */ void (*OnRemove)(SpawnHazardEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(SpawnHazardEffect* self);
    /* 004 */ void (*Update)(SpawnHazardEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(SpawnHazardEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(SpawnHazardEffect* self);
    /* 007 */ void (*SetLocation)(SpawnHazardEffect* self, void* location);
    /* 008 */ void (*SaveGame)(SpawnHazardEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(SpawnHazardEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(SpawnHazardEffect* self, void* buf);
    /* 00B */ void (*Revert)(SpawnHazardEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(SpawnHazardEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(SpawnHazardEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(SpawnHazardEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(SpawnHazardEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(SpawnHazardEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(SpawnHazardEffect* self);
    /* 012 */ void (*ClearTargetImpl)(SpawnHazardEffect* self);
    /* 013 */ void* (*__vecDelDtor)(SpawnHazardEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(SpawnHazardEffect* self);
    /* 015 */ void (*Finish)(SpawnHazardEffect* self);
    /* 016 */ bool (*CanFinish)(SpawnHazardEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(SpawnHazardEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(SpawnHazardEffect* self, float mult);
};
static_assert(sizeof(SpawnHazardEffect_vtbl) == 0xC8, "SpawnHazardEffect vtable");

struct SpawnHazardEffect : public ActiveEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SpawnHazardEffect();                // slot 000
    virtual void HandleQueuedStart() override;          // slot 00F  retail: sub_140666bf0
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_140666c80
    virtual SKD_METHOD void Start() override;           // slot 014  sub_140666b70
    virtual void Finish() override;                     // slot 015  retail: sub_140666c00

    // flat union member was: const SpawnHazardEffect_vtbl* vtbl;           // classhdr: vtable access

    ActorCause* actorCause;                   // 90  NiPointer<ActorCause>
    uint32_t hazard;                          // 98  ObjectRefHandle
    unsigned char _pad_9C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Finish_140666c00();            // sub_140666c00
    __declspec(noinline) SpawnHazardEffect* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140666c80
    SKD_METHOD long long SpawnHazard();                 // sub_140666ed0
    SKD_METHOD SpawnHazardEffect* Construct_140666d30(MagicItem* spell /* src: GUESS (low) */, long long effectItem /* src: GUESS (low) */); // sub_140666d30
};

static_assert(sizeof(SpawnHazardEffect) == 0xA0, "SpawnHazardEffect layout");
static_assert(offsetof(SpawnHazardEffect, hitEffectController) == 0x08, "SpawnHazardEffect layout");
static_assert(offsetof(SpawnHazardEffect, persistentSound) == 0x28, "SpawnHazardEffect layout");
static_assert(offsetof(SpawnHazardEffect, caster) == 0x34, "SpawnHazardEffect layout");
static_assert(offsetof(SpawnHazardEffect, sourceNode) == 0x38, "SpawnHazardEffect layout");
static_assert(offsetof(SpawnHazardEffect, spell) == 0x40, "SpawnHazardEffect layout");
static_assert(offsetof(SpawnHazardEffect, effect) == 0x48, "SpawnHazardEffect layout");
static_assert(offsetof(SpawnHazardEffect, target) == 0x50, "SpawnHazardEffect layout");
static_assert(offsetof(SpawnHazardEffect, source) == 0x58, "SpawnHazardEffect layout");
static_assert(offsetof(SpawnHazardEffect, hitEffects) == 0x60, "SpawnHazardEffect layout");
static_assert(offsetof(SpawnHazardEffect, displacementSpell) == 0x68, "SpawnHazardEffect layout");
static_assert(offsetof(SpawnHazardEffect, elapsedSeconds) == 0x70, "SpawnHazardEffect layout");
static_assert(offsetof(SpawnHazardEffect, duration) == 0x74, "SpawnHazardEffect layout");
static_assert(offsetof(SpawnHazardEffect, magnitude) == 0x78, "SpawnHazardEffect layout");
static_assert(offsetof(SpawnHazardEffect, flags) == 0x7C, "SpawnHazardEffect layout");
static_assert(offsetof(SpawnHazardEffect, conditionStatus) == 0x80, "SpawnHazardEffect layout");
static_assert(offsetof(SpawnHazardEffect, usUniqueID) == 0x84, "SpawnHazardEffect layout");
static_assert(offsetof(SpawnHazardEffect, pad86) == 0x86, "SpawnHazardEffect layout");
static_assert(offsetof(SpawnHazardEffect, castingSource) == 0x88, "SpawnHazardEffect layout");
static_assert(offsetof(SpawnHazardEffect, pad8C) == 0x8C, "SpawnHazardEffect layout");
static_assert(offsetof(SpawnHazardEffect, actorCause) == 0x90, "SpawnHazardEffect layout");
static_assert(offsetof(SpawnHazardEffect, hazard) == 0x98, "SpawnHazardEffect layout");
