// TelekinesisEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/TelekinesisEffect.cpp, src/game/magic/TelekinesisEffect_p2.cpp;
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
struct TelekinesisEffect;

struct TESForm;  // classhdr: method type
struct TelekinesisEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(TelekinesisEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(TelekinesisEffect* self, void* target);
    /* 002 */ void (*OnRemove)(TelekinesisEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(TelekinesisEffect* self);
    /* 004 */ void (*Update)(TelekinesisEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(TelekinesisEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(TelekinesisEffect* self);
    /* 007 */ void (*SetLocation)(TelekinesisEffect* self, void* location);
    /* 008 */ void (*SaveGame)(TelekinesisEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(TelekinesisEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(TelekinesisEffect* self, void* buf);
    /* 00B */ void (*Revert)(TelekinesisEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(TelekinesisEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(TelekinesisEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(TelekinesisEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(TelekinesisEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(TelekinesisEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(TelekinesisEffect* self);
    /* 012 */ void (*ClearTargetImpl)(TelekinesisEffect* self);
    /* 013 */ void* (*__vecDelDtor)(TelekinesisEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(TelekinesisEffect* self);
    /* 015 */ void (*Finish)(TelekinesisEffect* self);
    /* 016 */ bool (*CanFinish)(TelekinesisEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(TelekinesisEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(TelekinesisEffect* self, float mult);
};
static_assert(sizeof(TelekinesisEffect_vtbl) == 0xC8, "TelekinesisEffect vtable");

struct bhkMouseSpringAction;  // classhdr: method type
struct TelekinesisEffect : public ActiveEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TelekinesisEffect();                // slot 000
    virtual SKD_METHOD void Update(float a2) override;  // slot 004  sub_1405e5cb0
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405e6050
    virtual void Start() override;                      // slot 014  retail: sub_1405e5c30
    virtual SKD_METHOD void Finish() override;          // slot 015  sub_1405e5fc0

    // flat union member was: const TelekinesisEffect_vtbl* vtbl;           // classhdr: vtable access

    void* unk90;                              // 90
    float moveVelocity;                       // 98
    float throwVelocity;                      // 9C
    uint32_t grabbedObject;                   // A0  ObjectRefHandle
    uint32_t state;                           // A4  STATE
    bool throwObject;                         // A8
    bool firstUpdate;                         // A9
    uint8_t unkAA;                            // AA  std::uint8_t
    uint8_t unkAB;                            // AB  std::uint8_t
    uint32_t unkAC;                           // AC  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESForm* Start_1405e5c30();              // sub_1405e5c30
    __declspec(noinline) TelekinesisEffect* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1405e6050
    SKD_METHOD unsigned char TryGrabTarget();           // sub_1405e6450
    SKD_METHOD int ThrowObject(const bhkMouseSpringAction* spring /* src: GUESS (high) */); // sub_1405e6120
};

static_assert(sizeof(TelekinesisEffect) == 0xB0, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, hitEffectController) == 0x08, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, persistentSound) == 0x28, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, caster) == 0x34, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, sourceNode) == 0x38, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, spell) == 0x40, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, effect) == 0x48, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, target) == 0x50, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, source) == 0x58, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, hitEffects) == 0x60, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, displacementSpell) == 0x68, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, elapsedSeconds) == 0x70, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, duration) == 0x74, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, magnitude) == 0x78, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, flags) == 0x7C, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, conditionStatus) == 0x80, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, usUniqueID) == 0x84, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, pad86) == 0x86, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, castingSource) == 0x88, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, pad8C) == 0x8C, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, unk90) == 0x90, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, moveVelocity) == 0x98, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, throwVelocity) == 0x9C, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, grabbedObject) == 0xA0, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, state) == 0xA4, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, throwObject) == 0xA8, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, firstUpdate) == 0xA9, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, unkAA) == 0xAA, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, unkAB) == 0xAB, "TelekinesisEffect layout");
static_assert(offsetof(TelekinesisEffect, unkAC) == 0xAC, "TelekinesisEffect layout");
