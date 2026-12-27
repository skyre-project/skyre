// PeakValueModifierEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/PeakValueModifierEffect/PeakValueModifierEffect.cpp, src/game/magic/PeakValueModifierEffect/PeakValueModifierEffect_p2.cpp;
// keep it in step with the class file.
// REAL BASES: ValueModifierEffect at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ValueModifierEffect=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ValueModifierEffect.h"

struct ActiveEffect;
struct Actor;
struct Effect;
struct MagicItem;
struct MagicTarget;
struct NiNode;
struct ReferenceEffect;
struct TESBoundObject;
struct TESObjectREFR;
struct PeakValueModifierEffect;

struct BGSLoadGameBuffer;  // classhdr: method type
struct PeakValueModifierEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(PeakValueModifierEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(PeakValueModifierEffect* self, void* target);
    /* 002 */ void (*OnRemove)(PeakValueModifierEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(PeakValueModifierEffect* self);
    /* 004 */ void (*Update)(PeakValueModifierEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(PeakValueModifierEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(PeakValueModifierEffect* self);
    /* 007 */ void (*SetLocation)(PeakValueModifierEffect* self, void* location);
    /* 008 */ void (*SaveGame)(PeakValueModifierEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(PeakValueModifierEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(PeakValueModifierEffect* self, void* buf);
    /* 00B */ void (*Revert)(PeakValueModifierEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(PeakValueModifierEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(PeakValueModifierEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(PeakValueModifierEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(PeakValueModifierEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(PeakValueModifierEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(PeakValueModifierEffect* self);
    /* 012 */ void (*ClearTargetImpl)(PeakValueModifierEffect* self);
    /* 013 */ void* (*__vecDelDtor)(PeakValueModifierEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(PeakValueModifierEffect* self);
    /* 015 */ void (*Finish)(PeakValueModifierEffect* self);
    /* 016 */ bool (*CanFinish)(PeakValueModifierEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(PeakValueModifierEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(PeakValueModifierEffect* self, float mult);
    /* 019 */ void (*SetActorValue)(PeakValueModifierEffect* self, int actorValue);
    /* 01A */ bool (*ShouldModifyOnStart)(PeakValueModifierEffect* self);
    /* 01B */ void (*ModifyOnStart)(PeakValueModifierEffect* self);
    /* 01C */ bool (*ShouldModifyOnUpdate)(PeakValueModifierEffect* self);
    /* 01D */ void (*ModifyOnUpdate)(PeakValueModifierEffect* self, float delta);
    /* 01E */ bool (*ShouldModifyOnFinish)(PeakValueModifierEffect* self);
    /* 01F */ void (*ModifyOnFinish)(PeakValueModifierEffect* self, Actor* caster, Actor* target, float value);
    /* 020 */ void (*ModifyActorValue)(PeakValueModifierEffect* self, Actor* actor, float value, int actorValue);
};
static_assert(sizeof(PeakValueModifierEffect_vtbl) == 0x108, "PeakValueModifierEffect vtable");

struct Struct_1405baa30;  // classhdr: method type
struct PeakValueModifierEffect : public ValueModifierEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PeakValueModifierEffect();          // slot 000
    virtual SKD_METHOD void OnAdd(MagicTarget* apOriginalTarget /* name src: FO4_PDB */) override; // slot 001  sub_1405da050
    virtual SKD_METHOD void OnRemove() override;        // slot 002  sub_1405da080
    virtual unsigned int EvaluateConditions(float delta, char forceUpdate) override; // slot 005  retail: sub_1405da260
    virtual SKD_METHOD unsigned long long FinishLoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 00A  sub_1405da1b0
    virtual SKD_METHOD int Compare(ActiveEffect* otherEffect) override; // slot 00C  sub_1405da1e0
    virtual void ClearTargetImpl() override;            // slot 012  retail: sub_1405d9ec0
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405da550

    // flat union member was: const PeakValueModifierEffect_vtbl* vtbl;     // classhdr: vtable access

    ActiveEffect* next;                       // 98  BSTSmartPointer<ActiveEffect>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PeakValueModifierEffect* Construct_1405d9e40(Actor* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, void* apEffect /* name src: FO4_PDB */);           // sub_1405d9e40
    SKD_METHOD void Destruct();                         // sub_1405d9e80
    SKD_METHOD long long ClearTargetImpl_1405d9ec0();   // sub_1405d9ec0
    SKD_METHOD void EvaluateConditions_1405da260(float afTimeDelta /* name src: FO4_PDB */, char abForceUpdate /* name src: FO4_PDB */); // sub_1405da260
    SKD_METHOD PeakValueModifierEffect* DeletingDtor(unsigned int flag /* src: GUESS (high) */);       // sub_1405da550
    SKD_METHOD bool IsPeakValueMatch(PeakValueModifierEffect* apEffect /* name src: FO4_PDB */); // sub_1405da3a0
    SKD_METHOD void FindAndLinkPeakEffect();            // sub_1405da420
    static SKD_METHOD PeakValueModifierEffect* Instantiate_1405d9f60(Actor* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, Struct_1405baa30* apEffect /* name src: FO4_PDB */); // sub_1405d9f60
};

static_assert(sizeof(PeakValueModifierEffect) == 0xA0, "PeakValueModifierEffect layout");
static_assert(offsetof(PeakValueModifierEffect, hitEffectController) == 0x08, "PeakValueModifierEffect layout");
static_assert(offsetof(PeakValueModifierEffect, persistentSound) == 0x28, "PeakValueModifierEffect layout");
static_assert(offsetof(PeakValueModifierEffect, caster) == 0x34, "PeakValueModifierEffect layout");
static_assert(offsetof(PeakValueModifierEffect, sourceNode) == 0x38, "PeakValueModifierEffect layout");
static_assert(offsetof(PeakValueModifierEffect, spell) == 0x40, "PeakValueModifierEffect layout");
static_assert(offsetof(PeakValueModifierEffect, effect) == 0x48, "PeakValueModifierEffect layout");
static_assert(offsetof(PeakValueModifierEffect, target) == 0x50, "PeakValueModifierEffect layout");
static_assert(offsetof(PeakValueModifierEffect, source) == 0x58, "PeakValueModifierEffect layout");
static_assert(offsetof(PeakValueModifierEffect, hitEffects) == 0x60, "PeakValueModifierEffect layout");
static_assert(offsetof(PeakValueModifierEffect, displacementSpell) == 0x68, "PeakValueModifierEffect layout");
static_assert(offsetof(PeakValueModifierEffect, elapsedSeconds) == 0x70, "PeakValueModifierEffect layout");
static_assert(offsetof(PeakValueModifierEffect, duration) == 0x74, "PeakValueModifierEffect layout");
static_assert(offsetof(PeakValueModifierEffect, magnitude) == 0x78, "PeakValueModifierEffect layout");
static_assert(offsetof(PeakValueModifierEffect, flags) == 0x7C, "PeakValueModifierEffect layout");
static_assert(offsetof(PeakValueModifierEffect, conditionStatus) == 0x80, "PeakValueModifierEffect layout");
static_assert(offsetof(PeakValueModifierEffect, usUniqueID) == 0x84, "PeakValueModifierEffect layout");
static_assert(offsetof(PeakValueModifierEffect, pad86) == 0x86, "PeakValueModifierEffect layout");
static_assert(offsetof(PeakValueModifierEffect, castingSource) == 0x88, "PeakValueModifierEffect layout");
static_assert(offsetof(PeakValueModifierEffect, pad8C) == 0x8C, "PeakValueModifierEffect layout");
static_assert(offsetof(PeakValueModifierEffect, actorValue) == 0x90, "PeakValueModifierEffect layout");
static_assert(offsetof(PeakValueModifierEffect, value) == 0x94, "PeakValueModifierEffect layout");
static_assert(offsetof(PeakValueModifierEffect, next) == 0x98, "PeakValueModifierEffect layout");
