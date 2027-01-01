// LightEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/LightEffect/LightEffect.cpp, src/game/magic/LightEffect/LightEffect_p2.cpp;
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
struct NiPointLight;
struct ReferenceEffect;
struct TESBoundObject;
struct TESObjectREFR;
struct LightEffect;

struct BGSLoadGameBuffer;  // classhdr: method type
struct LightEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(LightEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(LightEffect* self, void* target);
    /* 002 */ void (*OnRemove)(LightEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(LightEffect* self);
    /* 004 */ void (*Update)(LightEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(LightEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(LightEffect* self);
    /* 007 */ void (*SetLocation)(LightEffect* self, void* location);
    /* 008 */ void (*SaveGame)(LightEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(LightEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(LightEffect* self, void* buf);
    /* 00B */ void (*Revert)(LightEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(LightEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(LightEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(LightEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(LightEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(LightEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(LightEffect* self);
    /* 012 */ void (*ClearTargetImpl)(LightEffect* self);
    /* 013 */ void* (*__vecDelDtor)(LightEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(LightEffect* self);
    /* 015 */ void (*Finish)(LightEffect* self);
    /* 016 */ bool (*CanFinish)(LightEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(LightEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(LightEffect* self, float mult);
};
static_assert(sizeof(LightEffect_vtbl) == 0xC8, "LightEffect vtable");

struct LightEffect : public ActiveEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LightEffect();                      // slot 000
    virtual void Update(float delta) override;          // slot 004  retail: sub_1405c9560
    virtual SKD_METHOD unsigned long long FinishLoadGame(BGSLoadGameBuffer* buf /* src: COMMONLIB (vtable slot 0xA FinishLoadGame param) */) override; // slot 00A  sub_1405c9940
    virtual SKD_METHOD void Revert(BGSLoadGameBuffer* buf) override; // slot 00B  sub_1405c9970
    virtual SKD_METHOD void SwitchAttachedRoot(NiNode* root, NiNode* attachRoot) override; // slot 00E  sub_1405c93e0
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405c9c40
    virtual void Start() override;                      // slot 014  retail: sub_1405c95e0
    virtual SKD_METHOD void Finish() override;          // slot 015  sub_1405c95f0

    // flat union member was: const LightEffect_vtbl* vtbl;                 // classhdr: vtable access

    NiPointLight* light;                      // 90  NiPointer<NiPointLight>

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) LightEffect* Construct(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */) noexcept;           // sub_1405c92b0
    SKD_METHOD void Update();                           // sub_1405c9560
    __declspec(noinline) LightEffect* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1405c9c40
    SKD_METHOD void DetachLight();                      // sub_1405c9750
    static SKD_METHOD LightEffect* Instantiate(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */); // sub_1405c92f0
    SKD_METHOD void AttachLight();                      // sub_1405c9650
    static SKD_METHOD void AttachBestLightEffect(MagicTarget* effect /* src: GUESS (medium) */); // sub_1405c9810
};

static_assert(sizeof(LightEffect) == 0x98, "LightEffect layout");
static_assert(offsetof(LightEffect, hitEffectController) == 0x08, "LightEffect layout");
static_assert(offsetof(LightEffect, persistentSound) == 0x28, "LightEffect layout");
static_assert(offsetof(LightEffect, caster) == 0x34, "LightEffect layout");
static_assert(offsetof(LightEffect, sourceNode) == 0x38, "LightEffect layout");
static_assert(offsetof(LightEffect, spell) == 0x40, "LightEffect layout");
static_assert(offsetof(LightEffect, effect) == 0x48, "LightEffect layout");
static_assert(offsetof(LightEffect, target) == 0x50, "LightEffect layout");
static_assert(offsetof(LightEffect, source) == 0x58, "LightEffect layout");
static_assert(offsetof(LightEffect, hitEffects) == 0x60, "LightEffect layout");
static_assert(offsetof(LightEffect, displacementSpell) == 0x68, "LightEffect layout");
static_assert(offsetof(LightEffect, elapsedSeconds) == 0x70, "LightEffect layout");
static_assert(offsetof(LightEffect, duration) == 0x74, "LightEffect layout");
static_assert(offsetof(LightEffect, magnitude) == 0x78, "LightEffect layout");
static_assert(offsetof(LightEffect, flags) == 0x7C, "LightEffect layout");
static_assert(offsetof(LightEffect, conditionStatus) == 0x80, "LightEffect layout");
static_assert(offsetof(LightEffect, usUniqueID) == 0x84, "LightEffect layout");
static_assert(offsetof(LightEffect, pad86) == 0x86, "LightEffect layout");
static_assert(offsetof(LightEffect, castingSource) == 0x88, "LightEffect layout");
static_assert(offsetof(LightEffect, pad8C) == 0x8C, "LightEffect layout");
static_assert(offsetof(LightEffect, light) == 0x90, "LightEffect layout");
