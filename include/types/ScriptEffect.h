// ScriptEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/ScriptEffect/ScriptEffect.cpp;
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
struct Script;
struct ScriptLocals;
struct TESBoundObject;
struct TESObjectREFR;
struct ScriptEffect;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct ScriptEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(ScriptEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(ScriptEffect* self, void* target);
    /* 002 */ void (*OnRemove)(ScriptEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(ScriptEffect* self);
    /* 004 */ void (*Update)(ScriptEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(ScriptEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(ScriptEffect* self);
    /* 007 */ void (*SetLocation)(ScriptEffect* self, void* location);
    /* 008 */ void (*SaveGame)(ScriptEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(ScriptEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(ScriptEffect* self, void* buf);
    /* 00B */ void (*Revert)(ScriptEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(ScriptEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(ScriptEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(ScriptEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(ScriptEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(ScriptEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(ScriptEffect* self);
    /* 012 */ void (*ClearTargetImpl)(ScriptEffect* self);
    /* 013 */ void* (*__vecDelDtor)(ScriptEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(ScriptEffect* self);
    /* 015 */ void (*Finish)(ScriptEffect* self);
    /* 016 */ bool (*CanFinish)(ScriptEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(ScriptEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(ScriptEffect* self, float mult);
};
static_assert(sizeof(ScriptEffect_vtbl) == 0xC8, "ScriptEffect vtable");

struct SpellItem;  // classhdr: method type
struct ScriptEffect : public ActiveEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ScriptEffect();                     // slot 000
    virtual SKD_METHOD void Update(float delta /* src: GUESS (high) */) override; // slot 004  sub_1405dd590
    virtual void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) override; // slot 008  retail: sub_1405dd5f0
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) override; // slot 009  sub_1405dd660
    virtual SKD_METHOD void ClearTargetImpl() override; // slot 012  sub_1405dd360
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405dda80
    virtual SKD_METHOD void Start() override;           // slot 014  sub_1405dd4b0
    virtual SKD_METHOD void Finish() override;          // slot 015  sub_1405dd510

    // flat union member was: const ScriptEffect_vtbl* vtbl;                // classhdr: vtable access

    Script* script;                           // 90
    ScriptLocals* effectLocals;               // 98

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct(long long apCaster /* name src: FO4_PDB */, char* apSpell /* name src: FO4_PDB */, void* apEffect /* name src: FO4_PDB */);           // sub_1405dd2c0
    __declspec(noinline) void Destruct() noexcept;      // sub_1405dd320
    SKD_METHOD long long SaveGame_1405dd5f0(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_1405dd5f0
    SKD_METHOD ScriptEffect* DeletingDtor(unsigned int flags /* src: GUESS (medium) (bit 1 = free memory) */) noexcept;       // sub_1405dda80
    static SKD_METHOD ScriptEffect* Instantiate(Actor* apCaster /* name src: FO4_PDB */, SpellItem* apSpell /* name src: FO4_PDB */, Effect* apEffect /* name src: FO4_PDB */); // sub_1405dd3b0
};

static_assert(sizeof(ScriptEffect) == 0xA0, "ScriptEffect layout");
static_assert(offsetof(ScriptEffect, hitEffectController) == 0x08, "ScriptEffect layout");
static_assert(offsetof(ScriptEffect, persistentSound) == 0x28, "ScriptEffect layout");
static_assert(offsetof(ScriptEffect, caster) == 0x34, "ScriptEffect layout");
static_assert(offsetof(ScriptEffect, sourceNode) == 0x38, "ScriptEffect layout");
static_assert(offsetof(ScriptEffect, spell) == 0x40, "ScriptEffect layout");
static_assert(offsetof(ScriptEffect, effect) == 0x48, "ScriptEffect layout");
static_assert(offsetof(ScriptEffect, target) == 0x50, "ScriptEffect layout");
static_assert(offsetof(ScriptEffect, source) == 0x58, "ScriptEffect layout");
static_assert(offsetof(ScriptEffect, hitEffects) == 0x60, "ScriptEffect layout");
static_assert(offsetof(ScriptEffect, displacementSpell) == 0x68, "ScriptEffect layout");
static_assert(offsetof(ScriptEffect, elapsedSeconds) == 0x70, "ScriptEffect layout");
static_assert(offsetof(ScriptEffect, duration) == 0x74, "ScriptEffect layout");
static_assert(offsetof(ScriptEffect, magnitude) == 0x78, "ScriptEffect layout");
static_assert(offsetof(ScriptEffect, flags) == 0x7C, "ScriptEffect layout");
static_assert(offsetof(ScriptEffect, conditionStatus) == 0x80, "ScriptEffect layout");
static_assert(offsetof(ScriptEffect, usUniqueID) == 0x84, "ScriptEffect layout");
static_assert(offsetof(ScriptEffect, pad86) == 0x86, "ScriptEffect layout");
static_assert(offsetof(ScriptEffect, castingSource) == 0x88, "ScriptEffect layout");
static_assert(offsetof(ScriptEffect, pad8C) == 0x8C, "ScriptEffect layout");
static_assert(offsetof(ScriptEffect, script) == 0x90, "ScriptEffect layout");
static_assert(offsetof(ScriptEffect, effectLocals) == 0x98, "ScriptEffect layout");
