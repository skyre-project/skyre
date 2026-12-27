// ValueModifierEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/ValueModifierEffect.cpp, src/game/magic/alueModifierEffect/ValueModifierEffect.cpp, src/game/magic/alueModifierEffect/ValueModifierEffect_p2.cpp;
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
struct ValueModifierEffect;

struct ValueModifierEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(ValueModifierEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(ValueModifierEffect* self, void* target);
    /* 002 */ void (*OnRemove)(ValueModifierEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(ValueModifierEffect* self);
    /* 004 */ void (*Update)(ValueModifierEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(ValueModifierEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(ValueModifierEffect* self);
    /* 007 */ void (*SetLocation)(ValueModifierEffect* self, void* location);
    /* 008 */ void (*SaveGame)(ValueModifierEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(ValueModifierEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(ValueModifierEffect* self, void* buf);
    /* 00B */ void (*Revert)(ValueModifierEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(ValueModifierEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(ValueModifierEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(ValueModifierEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(ValueModifierEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(ValueModifierEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(ValueModifierEffect* self);
    /* 012 */ void (*ClearTargetImpl)(ValueModifierEffect* self);
    /* 013 */ void* (*__vecDelDtor)(ValueModifierEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(ValueModifierEffect* self);
    /* 015 */ void (*Finish)(ValueModifierEffect* self);
    /* 016 */ bool (*CanFinish)(ValueModifierEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(ValueModifierEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(ValueModifierEffect* self, float mult);
    /* 019 */ void (*SetActorValue)(ValueModifierEffect* self, int actorValue);
    /* 01A */ bool (*ShouldModifyOnStart)(ValueModifierEffect* self);
    /* 01B */ void (*ModifyOnStart)(ValueModifierEffect* self);
    /* 01C */ bool (*ShouldModifyOnUpdate)(ValueModifierEffect* self);
    /* 01D */ void (*ModifyOnUpdate)(ValueModifierEffect* self, float delta);
    /* 01E */ bool (*ShouldModifyOnFinish)(ValueModifierEffect* self);
    /* 01F */ void (*ModifyOnFinish)(ValueModifierEffect* self, Actor* caster, Actor* target, float value);
    /* 020 */ void (*ModifyActorValue)(ValueModifierEffect* self, Actor* actor, float value, int actorValue);
};
static_assert(sizeof(ValueModifierEffect_vtbl) == 0x108, "ValueModifierEffect vtable");

struct SpellItem;  // classhdr: method type
struct MagicTargetRefHandle;  // classhdr: method type
struct ValueModifierEffect : public ActiveEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ValueModifierEffect();              // slot 000
    virtual void OnAdd(MagicTarget* target) override;   // slot 001  retail: sub_1405e7050
    virtual SKD_METHOD void Update(float a2) override;  // slot 004  sub_1405e73c0
    virtual SKD_METHOD bool IsCausingHealthDamage() override; // slot 006  sub_1405e7000
    virtual bool GetAllowMultipleCastingSourceStacking() override; // slot 011  retail: sub_1405e7140
    virtual SKD_METHOD void ClearTargetImpl() override; // slot 012  sub_1405e6e50
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405e7b40
    virtual void Start() override;                      // slot 014  retail: sub_1405e72b0
    virtual SKD_METHOD void Finish() override;          // slot 015  sub_1405e7570
    virtual SKD_METHOD bool CheckCustomSkillUseConditions() override; // slot 017  sub_1405e7980
    virtual float GetCustomSkillUseMagnitudeMultiplier(float mult) override; // slot 018  retail: sub_1405e79e0
    virtual void SetActorValue(int actorValue);         // slot 019
    virtual SKD_METHOD bool ShouldModifyOnStart();      // slot 01A  sub_1405e7170
    virtual SKD_METHOD void ModifyOnStart();            // slot 01B  sub_1405e71d0
    virtual SKD_METHOD bool ShouldModifyOnUpdate();     // slot 01C  sub_1405e72f0
    virtual SKD_METHOD void* ModifyOnUpdate(float delta /* src: GUESS (high) */); // slot 01D  sub_1405e7340
    virtual bool ShouldModifyOnFinish();                // slot 01E
    virtual SKD_METHOD void ModifyOnFinish(Actor* caster, Actor* target, float value /* src: GUESS (medium) */); // slot 01F  sub_1405e7430
    virtual SKD_METHOD void ModifyActorValue(Actor* actor /* src: GUESS (medium) */, float value /* src: GUESS (medium) */, int avArg /* src: GUESS (medium) */); // slot 020  sub_1405e7630

    // flat union member was: const ValueModifierEffect_vtbl* vtbl;         // classhdr: vtable access

    uint32_t actorValue;                      // 90  ActorValue
    float value;                              // 94

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ValueModifierEffect* Construct(Actor* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */);           // sub_1405e6dd0
    SKD_METHOD bool Start_1405e72b0();                  // sub_1405e72b0
    SKD_METHOD ValueModifierEffect* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405e7b40
    SKD_METHOD float CheckAdjustNoNegativeMagnitude(float delta /* src: GUESS (medium) */, Actor* actor /* src: GUESS (medium) */); // sub_1405e7ab0
    SKD_METHOD void SetActorValue_1405ba090(unsigned int b); // sub_1405ba090
    static SKD_METHOD ValueModifierEffect* Instantiate(Actor* apCaster /* name src: FO4_PDB */, SpellItem* apSpell /* name src: FO4_PDB */, Effect* apEffect /* name src: FO4_PDB */); // sub_1405e6ea0
    static SKD_METHOD bool CheckTarget(MagicTargetRefHandle* arArgs /* name src: FO4_PDB */); // sub_1405e6fc0
    SKD_METHOD bool IsZeroDurationException();          // sub_1405e70e0
    SKD_METHOD unsigned int ShouldModifyOnFinish_1405e7410(); // sub_1405e7410
    SKD_METHOD float GetCustomSkillUseMagnitudeMultiplier_1405e79e0(float scale); // sub_1405e79e0
};

static_assert(sizeof(ValueModifierEffect) == 0x98, "ValueModifierEffect layout");
static_assert(offsetof(ValueModifierEffect, hitEffectController) == 0x08, "ValueModifierEffect layout");
static_assert(offsetof(ValueModifierEffect, persistentSound) == 0x28, "ValueModifierEffect layout");
static_assert(offsetof(ValueModifierEffect, caster) == 0x34, "ValueModifierEffect layout");
static_assert(offsetof(ValueModifierEffect, sourceNode) == 0x38, "ValueModifierEffect layout");
static_assert(offsetof(ValueModifierEffect, spell) == 0x40, "ValueModifierEffect layout");
static_assert(offsetof(ValueModifierEffect, effect) == 0x48, "ValueModifierEffect layout");
static_assert(offsetof(ValueModifierEffect, target) == 0x50, "ValueModifierEffect layout");
static_assert(offsetof(ValueModifierEffect, source) == 0x58, "ValueModifierEffect layout");
static_assert(offsetof(ValueModifierEffect, hitEffects) == 0x60, "ValueModifierEffect layout");
static_assert(offsetof(ValueModifierEffect, displacementSpell) == 0x68, "ValueModifierEffect layout");
static_assert(offsetof(ValueModifierEffect, elapsedSeconds) == 0x70, "ValueModifierEffect layout");
static_assert(offsetof(ValueModifierEffect, duration) == 0x74, "ValueModifierEffect layout");
static_assert(offsetof(ValueModifierEffect, magnitude) == 0x78, "ValueModifierEffect layout");
static_assert(offsetof(ValueModifierEffect, flags) == 0x7C, "ValueModifierEffect layout");
static_assert(offsetof(ValueModifierEffect, conditionStatus) == 0x80, "ValueModifierEffect layout");
static_assert(offsetof(ValueModifierEffect, usUniqueID) == 0x84, "ValueModifierEffect layout");
static_assert(offsetof(ValueModifierEffect, pad86) == 0x86, "ValueModifierEffect layout");
static_assert(offsetof(ValueModifierEffect, castingSource) == 0x88, "ValueModifierEffect layout");
static_assert(offsetof(ValueModifierEffect, pad8C) == 0x8C, "ValueModifierEffect layout");
static_assert(offsetof(ValueModifierEffect, actorValue) == 0x90, "ValueModifierEffect layout");
static_assert(offsetof(ValueModifierEffect, value) == 0x94, "ValueModifierEffect layout");
