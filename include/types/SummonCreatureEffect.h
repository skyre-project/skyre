// SummonCreatureEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/SummonCreatureEffect/SummonCreatureEffect.cpp, src/game/magic/SummonCreatureEffect/SummonCreatureEffect_p2.cpp, src/game/magic/SummonCreatureEffect/SummonCreatureEffect_p3.cpp;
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
struct SummonPlacementEffect;
struct TESBoundObject;
struct TESObjectREFR;
struct SummonCreatureEffect;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct SummonCreatureEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(SummonCreatureEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(SummonCreatureEffect* self, void* target);
    /* 002 */ void (*OnRemove)(SummonCreatureEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(SummonCreatureEffect* self);
    /* 004 */ void (*Update)(SummonCreatureEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(SummonCreatureEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(SummonCreatureEffect* self);
    /* 007 */ void (*SetLocation)(SummonCreatureEffect* self, void* location);
    /* 008 */ void (*SaveGame)(SummonCreatureEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(SummonCreatureEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(SummonCreatureEffect* self, void* buf);
    /* 00B */ void (*Revert)(SummonCreatureEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(SummonCreatureEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(SummonCreatureEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(SummonCreatureEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(SummonCreatureEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(SummonCreatureEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(SummonCreatureEffect* self);
    /* 012 */ void (*ClearTargetImpl)(SummonCreatureEffect* self);
    /* 013 */ void* (*__vecDelDtor)(SummonCreatureEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(SummonCreatureEffect* self);
    /* 015 */ void (*Finish)(SummonCreatureEffect* self);
    /* 016 */ bool (*CanFinish)(SummonCreatureEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(SummonCreatureEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(SummonCreatureEffect* self, float mult);
};
static_assert(sizeof(SummonCreatureEffect_vtbl) == 0xC8, "SummonCreatureEffect vtable");

struct Struct_1405baa30;  // classhdr: method type
struct SummonCreatureEffect : public ActiveEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SummonCreatureEffect();             // slot 000
    virtual void Update(float delta) override;          // slot 004  retail: sub_1405e3740
    virtual void SetLocation(void* location) override;  // slot 007  retail: sub_1405e5360
    virtual void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) override; // slot 008  retail: sub_1405e41d0
    virtual void LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (high) */) override; // slot 009  retail: sub_1405e4330
    virtual unsigned long long FinishLoadGame(BGSLoadGameBuffer* buf /* src: COMMONLIB (high) */) override; // slot 00A  retail: sub_1405e4540
    virtual void HandleEvent(void* eventName) override; // slot 00D  retail: sub_1405e4680
    virtual SKD_METHOD void ClearTargetImpl() override; // slot 012  sub_1405e3000
    virtual void* vecDelDtor_13(unsigned int flags) override; // slot 013  retail: sub_1405e5280
    virtual SKD_METHOD void Start() override;           // slot 014  sub_1405e31c0
    virtual void Finish() override;                     // slot 015  retail: sub_1405e3540

    // flat union member was: const SummonCreatureEffect_vtbl* vtbl;        // classhdr: vtable access

    clib::NiPoint3 location;                  // 90  NiPoint3
    clib::NiPoint3 rotation;                  // 9C  NiPoint3
    uint32_t commandedActor;                  // A8  ActorHandle
    uint32_t unkAC;                           // AC  std::uint32_t
    SummonPlacementEffect* summonPlacementEffect; // B0
    bool placement;                           // B8  // src: FO4_PDB +0xB8 (old: unkB8)
    bool summonStarted;                       // B9  // src: FO4_PDB +0xB9 (old: unkB9)
    uint8_t summonVisualPlaced;               // BA  std::uint8_t  // src: FO4_PDB +0xBA (old: unkBA)
    unsigned char _pad_BB[0x1];
    uint32_t padBC;                           // BC  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SummonCreatureEffect* Construct(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */);           // sub_1405e2ee0
    SKD_METHOD void Destruct();                         // sub_1405e2fa0
    SKD_METHOD int Finish_1405e3540();                  // sub_1405e3540
    SKD_METHOD void DoSummon();                         // sub_1405e3a50
    SKD_METHOD long long SaveGame_1405e41d0(BGSSaveGameBuffer* buf /* src: GUESS (high) */); // sub_1405e41d0
    SKD_METHOD unsigned LoadGame_1405e4330(BGSLoadGameBuffer* buf /* src: GUESS (high) */); // sub_1405e4330
    SKD_METHOD int FinishLoadGame_1405e4540(BGSLoadGameBuffer* buf /* src: GUESS (high) */); // sub_1405e4540
    SKD_METHOD SummonCreatureEffect* DeletingDtor(unsigned int deleteSelf /* src: GUESS (medium) */);       // sub_1405e5280
    SKD_METHOD void Update();                           // sub_1405e3740
    SKD_METHOD unsigned char GetBestSummonLocation(Actor* caster, float* out); // sub_1405e3c70
    static SKD_METHOD SummonCreatureEffect* Instantiate(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, Struct_1405baa30* apEffect /* name src: FO4_PDB */); // sub_1405e3050
    static SKD_METHOD float computeDesirability(void* self__p, void* place__p); // sub_1405e3f80
};

static_assert(sizeof(SummonCreatureEffect) == 0xC0, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, hitEffectController) == 0x08, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, persistentSound) == 0x28, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, caster) == 0x34, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, sourceNode) == 0x38, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, spell) == 0x40, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, effect) == 0x48, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, target) == 0x50, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, source) == 0x58, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, hitEffects) == 0x60, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, displacementSpell) == 0x68, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, elapsedSeconds) == 0x70, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, duration) == 0x74, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, magnitude) == 0x78, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, flags) == 0x7C, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, conditionStatus) == 0x80, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, usUniqueID) == 0x84, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, pad86) == 0x86, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, castingSource) == 0x88, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, pad8C) == 0x8C, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, location) == 0x90, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, rotation) == 0x9C, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, commandedActor) == 0xA8, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, unkAC) == 0xAC, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, summonPlacementEffect) == 0xB0, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, placement) == 0xB8, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, summonStarted) == 0xB9, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, summonVisualPlaced) == 0xBA, "SummonCreatureEffect layout");
static_assert(offsetof(SummonCreatureEffect, padBC) == 0xBC, "SummonCreatureEffect layout");
