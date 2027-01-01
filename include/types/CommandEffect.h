// CommandEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/CommandEffect/CommandEffect.cpp;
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
struct CommandEffect;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CommandEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(CommandEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(CommandEffect* self, void* target);
    /* 002 */ void (*OnRemove)(CommandEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(CommandEffect* self);
    /* 004 */ void (*Update)(CommandEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(CommandEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(CommandEffect* self);
    /* 007 */ void (*SetLocation)(CommandEffect* self, void* location);
    /* 008 */ void (*SaveGame)(CommandEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(CommandEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(CommandEffect* self, void* buf);
    /* 00B */ void (*Revert)(CommandEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(CommandEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(CommandEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(CommandEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(CommandEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(CommandEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(CommandEffect* self);
    /* 012 */ void (*ClearTargetImpl)(CommandEffect* self);
    /* 013 */ void* (*__vecDelDtor)(CommandEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(CommandEffect* self);
    /* 015 */ void (*Finish)(CommandEffect* self);
    /* 016 */ bool (*CanFinish)(CommandEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(CommandEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(CommandEffect* self, float mult);
};
static_assert(sizeof(CommandEffect_vtbl) == 0xC8, "CommandEffect vtable");

struct CommandEffect : public ActiveEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CommandEffect();                    // slot 000
    virtual void OnAdd(MagicTarget* target) override;   // slot 001  retail: sub_1405c48a0
    virtual __declspec(noinline) TESObjectREFR* GetVisualsTarget() override; // slot 003  sub_1405c4900
    virtual void Update(float delta) override;          // slot 004  retail: sub_1405c4970
    virtual __declspec(noinline) void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 008  sub_1405c4a70
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 009  sub_1405c4b10
    virtual SKD_METHOD unsigned long long FinishLoadGame(BGSLoadGameBuffer* buf /* src: COMMONLIB (vtable slot 0xa: BGSLoadFormBuffer* a_buf) */) override; // slot 00A  sub_1405c4bb0
    virtual SKD_METHOD void ClearTargetImpl() override; // slot 012  sub_1405c47a0
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405c4e40
    virtual void Start() override;                      // slot 014  retail: sub_1405c4c90
    virtual void Finish() override;                     // slot 015  retail: sub_1405c4d80

    // flat union member was: const CommandEffect_vtbl* vtbl;               // classhdr: vtable access

    uint32_t commandedActor;                  // 90  ActorHandle
    uint32_t pad94;                           // 94  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CommandEffect* Construct(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */);           // sub_1405c4720
    __declspec(noinline) void Destruct() noexcept;                         // sub_1405c4760
    SKD_METHOD unsigned int OnAdd_1405c48a0(MagicTarget* apOriginalTarget /* name src: FO4_PDB */); // sub_1405c48a0
    SKD_METHOD void Update();                           // sub_1405c4970
    __declspec(noinline) char Start_1405c4c90();                  // sub_1405c4c90
    SKD_METHOD char Finish_1405c4d80();                 // sub_1405c4d80
    __declspec(noinline) CommandEffect* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1405c4e40
};

static_assert(sizeof(CommandEffect) == 0x98, "CommandEffect layout");
static_assert(offsetof(CommandEffect, hitEffectController) == 0x08, "CommandEffect layout");
static_assert(offsetof(CommandEffect, persistentSound) == 0x28, "CommandEffect layout");
static_assert(offsetof(CommandEffect, caster) == 0x34, "CommandEffect layout");
static_assert(offsetof(CommandEffect, sourceNode) == 0x38, "CommandEffect layout");
static_assert(offsetof(CommandEffect, spell) == 0x40, "CommandEffect layout");
static_assert(offsetof(CommandEffect, effect) == 0x48, "CommandEffect layout");
static_assert(offsetof(CommandEffect, target) == 0x50, "CommandEffect layout");
static_assert(offsetof(CommandEffect, source) == 0x58, "CommandEffect layout");
static_assert(offsetof(CommandEffect, hitEffects) == 0x60, "CommandEffect layout");
static_assert(offsetof(CommandEffect, displacementSpell) == 0x68, "CommandEffect layout");
static_assert(offsetof(CommandEffect, elapsedSeconds) == 0x70, "CommandEffect layout");
static_assert(offsetof(CommandEffect, duration) == 0x74, "CommandEffect layout");
static_assert(offsetof(CommandEffect, magnitude) == 0x78, "CommandEffect layout");
static_assert(offsetof(CommandEffect, flags) == 0x7C, "CommandEffect layout");
static_assert(offsetof(CommandEffect, conditionStatus) == 0x80, "CommandEffect layout");
static_assert(offsetof(CommandEffect, usUniqueID) == 0x84, "CommandEffect layout");
static_assert(offsetof(CommandEffect, pad86) == 0x86, "CommandEffect layout");
static_assert(offsetof(CommandEffect, castingSource) == 0x88, "CommandEffect layout");
static_assert(offsetof(CommandEffect, pad8C) == 0x8C, "CommandEffect layout");
static_assert(offsetof(CommandEffect, commandedActor) == 0x90, "CommandEffect layout");
static_assert(offsetof(CommandEffect, pad94) == 0x94, "CommandEffect layout");
