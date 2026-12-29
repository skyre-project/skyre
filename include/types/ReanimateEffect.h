// ReanimateEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/ReanimateEffect.cpp;
// keep it in step with the class file.
// REAL BASES: CommandEffect at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CommandEffect=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CommandEffect.h"

struct ActiveEffect;
struct Actor;
struct Effect;
struct MagicItem;
struct MagicTarget;
struct NiNode;
struct ReferenceEffect;
struct TESBoundObject;
struct TESObjectREFR;
struct ReanimateEffect;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct ReanimateEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(ReanimateEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(ReanimateEffect* self, void* target);
    /* 002 */ void (*OnRemove)(ReanimateEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(ReanimateEffect* self);
    /* 004 */ void (*Update)(ReanimateEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(ReanimateEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(ReanimateEffect* self);
    /* 007 */ void (*SetLocation)(ReanimateEffect* self, void* location);
    /* 008 */ void (*SaveGame)(ReanimateEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(ReanimateEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(ReanimateEffect* self, void* buf);
    /* 00B */ void (*Revert)(ReanimateEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(ReanimateEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(ReanimateEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(ReanimateEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(ReanimateEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(ReanimateEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(ReanimateEffect* self);
    /* 012 */ void (*ClearTargetImpl)(ReanimateEffect* self);
    /* 013 */ void* (*__vecDelDtor)(ReanimateEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(ReanimateEffect* self);
    /* 015 */ void (*Finish)(ReanimateEffect* self);
    /* 016 */ bool (*CanFinish)(ReanimateEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(ReanimateEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(ReanimateEffect* self, float mult);
};
static_assert(sizeof(ReanimateEffect_vtbl) == 0xC8, "ReanimateEffect vtable");

struct MagicTargetRefHandle;  // classhdr: method type
struct Struct_1405baa30;  // classhdr: method type
struct ReanimateEffect : public CommandEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ReanimateEffect();                  // slot 000
    virtual SKD_METHOD void Update(float delta /* src: GUESS (medium) */) override; // slot 004  sub_1405da5b0
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) override; // slot 008  sub_1405da670
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 009  sub_1405da6c0
    virtual SKD_METHOD bool ShouldDispelOnDeath() override; // slot 010  sub_1405da700
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405dabf0
    virtual SKD_METHOD void Start() override;           // slot 014  sub_1405da730
    virtual void Finish() override;                     // slot 015  retail: sub_1405daa70

    // flat union member was: const ReanimateEffect_vtbl* vtbl;             // classhdr: vtable access

    bool gettingUp;                           // 98  // src: FO4_PDB +0x98 (old: unk98)
    uint8_t pad99;                            // 99  std::uint8_t
    uint16_t pad9A;                           // 9A  std::uint16_t
    uint32_t pad9C;                           // 9C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char Finish_1405daa70();                 // sub_1405daa70
    SKD_METHOD ReanimateEffect* DeletingDtor(unsigned int flags);       // sub_1405dabf0
    static SKD_METHOD bool CheckTarget(MagicTargetRefHandle* handle /* src: GUESS (low) */); // sub_1405dada0
    SKD_METHOD ReanimateEffect* Construct_1405dae00(MagicItem* spell /* src: GUESS (low) */, Struct_1405baa30* effectItem /* src: GUESS (low) */); // sub_1405dae00
};

static_assert(sizeof(ReanimateEffect) == 0xA0, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, hitEffectController) == 0x08, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, persistentSound) == 0x28, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, caster) == 0x34, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, sourceNode) == 0x38, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, spell) == 0x40, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, effect) == 0x48, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, target) == 0x50, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, source) == 0x58, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, hitEffects) == 0x60, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, displacementSpell) == 0x68, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, elapsedSeconds) == 0x70, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, duration) == 0x74, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, magnitude) == 0x78, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, flags) == 0x7C, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, conditionStatus) == 0x80, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, usUniqueID) == 0x84, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, pad86) == 0x86, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, castingSource) == 0x88, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, pad8C) == 0x8C, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, commandedActor) == 0x90, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, pad94) == 0x94, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, gettingUp) == 0x98, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, pad99) == 0x99, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, pad9A) == 0x9A, "ReanimateEffect layout");
static_assert(offsetof(ReanimateEffect, pad9C) == 0x9C, "ReanimateEffect layout");
