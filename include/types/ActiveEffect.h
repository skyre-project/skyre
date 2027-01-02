// ActiveEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/ActiveEffect/ActiveEffect.cpp, src/game/magic/ActiveEffect/ActiveEffect_p2.cpp, src/game/magic/ActiveEffect/ActiveEffect_p3.cpp, src/game/magic/ActiveEffect/ActiveEffect_p4.cpp, src/game/magic/ActiveEffect/ActiveEffect_p5.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Actor;
struct Effect;
struct MagicItem;
struct MagicTarget;
struct NiNode;
struct ReferenceEffect;
struct TESBoundObject;
struct TESObjectREFR;
struct ActiveEffect;

struct TESObjectARMO;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct ActiveEffect_vtbl {
    /* 000 */ void (*AdjustForPerks)(ActiveEffect* self, Actor* caster, void* target);
    /* 001 */ void (*OnAdd)(ActiveEffect* self, void* target);
    /* 002 */ void (*OnRemove)(ActiveEffect* self);
    /* 003 */ TESObjectREFR* (*GetVisualsTarget)(ActiveEffect* self);
    /* 004 */ void (*Update)(ActiveEffect* self, float delta);
    /* 005 */ void (*EvaluateConditions)(ActiveEffect* self, float delta, bool forceUpdate);
    /* 006 */ bool (*IsCausingHealthDamage)(ActiveEffect* self);
    /* 007 */ void (*SetLocation)(ActiveEffect* self, void* location);
    /* 008 */ void (*SaveGame)(ActiveEffect* self, void* buf);
    /* 009 */ void (*LoadGame)(ActiveEffect* self, void* buf);
    /* 00A */ void (*FinishLoadGame)(ActiveEffect* self, void* buf);
    /* 00B */ void (*Revert)(ActiveEffect* self, void* buf);
    /* 00C */ int32_t (*Compare)(ActiveEffect* self, ActiveEffect* otherEffect);
    /* 00D */ void (*HandleEvent)(ActiveEffect* self, void* eventName);
    /* 00E */ void (*SwitchAttachedRoot)(ActiveEffect* self, NiNode* root, NiNode* attachRoot);
    /* 00F */ void (*HandleQueuedStart)(ActiveEffect* self);
    /* 010 */ bool (*ShouldDispelOnDeath)(ActiveEffect* self);
    /* 011 */ bool (*GetAllowMultipleCastingSourceStacking)(ActiveEffect* self);
    /* 012 */ void (*ClearTargetImpl)(ActiveEffect* self);
    /* 013 */ void* (*__vecDelDtor)(ActiveEffect* self, unsigned int flags);
    /* 014 */ void (*Start)(ActiveEffect* self);
    /* 015 */ void (*Finish)(ActiveEffect* self);
    /* 016 */ bool (*CanFinish)(ActiveEffect* self);
    /* 017 */ bool (*CheckCustomSkillUseConditions)(ActiveEffect* self);
    /* 018 */ float (*GetCustomSkillUseMagnitudeMultiplier)(ActiveEffect* self, float mult);
};
static_assert(sizeof(ActiveEffect_vtbl) == 0xC8, "ActiveEffect vtable");

struct Struct_1405bc790;  // classhdr: method type
struct ActiveEffect {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ActiveEffect();                     // slot 000
    virtual void OnAdd(MagicTarget* target);            // slot 001  signature: slot_sigs.csv (sigunify)
    virtual void OnRemove();                            // slot 002
    virtual TESObjectREFR* GetVisualsTarget();          // slot 003
    virtual void Update(float delta);                   // slot 004
    virtual SKD_METHOD unsigned int EvaluateConditions(float delta, char forceUpdate); // slot 005  sub_1405bb6c0
    virtual bool IsCausingHealthDamage();               // slot 006
    virtual void SetLocation(void* location);           // slot 007
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // slot 008  sub_1405bb9d0
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (high) */); // slot 009  sub_1405bbc00
    virtual SKD_METHOD unsigned long long FinishLoadGame(BGSLoadGameBuffer* buf /* src: COMMONLIB (high) */); // slot 00A  sub_1405bc030
    virtual void Revert(BGSLoadGameBuffer* buf);        // slot 00B  signature: slot_sigs.csv (sigunify)
    virtual SKD_METHOD int Compare(ActiveEffect* apCompare /* name src: FO4_PDB */); // slot 00C  sub_1405bc8a0
    virtual void HandleEvent(void* eventName);          // slot 00D
    virtual void SwitchAttachedRoot(NiNode* root, NiNode* attachRoot); // slot 00E
    virtual void HandleQueuedStart();                   // slot 00F
    virtual bool ShouldDispelOnDeath();                 // slot 010
    virtual bool GetAllowMultipleCastingSourceStacking(); // slot 011
    virtual void ClearTargetImpl();                     // slot 012
    virtual void* vecDelDtor_13(unsigned int flags);    // slot 013
    virtual void Start();                               // slot 014
    virtual void Finish();                              // slot 015
    virtual SKD_METHOD bool CanFinish();                // slot 016  sub_1405bcda0
    virtual bool CheckCustomSkillUseConditions();       // slot 017
    virtual float GetCustomSkillUseMagnitudeMultiplier(float mult); // slot 018

    // flat union member was: const ActiveEffect_vtbl* vtbl;                // classhdr: vtable access

    clib::ActiveEffectReferenceEffectController hitEffectController; // 08  ActiveEffectReferenceEffectController
    clib::BSSoundHandle persistentSound;      // 28  BSSoundHandle
    uint32_t caster;                          // 34  ActorHandle
    NiNode* sourceNode;                       // 38  NiPointer<NiNode>
    MagicItem* spell;                         // 40
    Effect* effect;                           // 48
    MagicTarget* target;                      // 50
    TESBoundObject* source;                   // 58
    clib::BSSimpleList<ReferenceEffect*>* hitEffects; // 60  BSSimpleList<ReferenceEffect*>*
    MagicItem* displacementSpell;             // 68
    float elapsedSeconds;                     // 70
    float duration;                           // 74
    float magnitude;                          // 78
    uint32_t flags;                           // 7C  REX::TEnumSet<Flag, std::uint32_t>
    uint32_t conditionStatus;                 // 80  REX::TEnumSet<ConditionStatus, std::uint32_t>
    uint16_t usUniqueID;                      // 84  std::uint16_t
    uint16_t pad86;                           // 86  std::uint16_t
    uint32_t castingSource;                   // 88  MagicSystem::CastingSource
    uint32_t pad8C;                           // 8C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) ActiveEffect* Construct(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, void* source /* src: GUESS (medium) */);           // sub_1405baa30
    SKD_METHOD void StopHitEffects();                   // sub_1405bac30
    SKD_METHOD unsigned SetSourceAndFlag100(TESObjectARMO* source /* src: GUESS (medium) */, char enable /* src: GUESS (medium) */); // sub_1405bb320
    SKD_METHOD void Destruct_1405bccd0() noexcept;      // sub_1405bccd0
    SKD_METHOD void StartSound();                       // sub_1405bd510
    SKD_METHOD __int64 InRange();                       // sub_1405bd6b0
    SKD_METHOD ActiveEffect* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405beac0
    SKD_METHOD float GetMagnitude();                    // sub_1405bb0a0
    SKD_METHOD void Dispel(char force /* src: GUESS (medium) */); // sub_1405bb3b0
    SKD_METHOD void Adjust(float scale /* src: GUESS (medium) */, bool gate /* src: GUESS (low) */);                    // sub_1405bada0
    SKD_METHOD void Restart();                          // sub_1405bb120
    __declspec(noinline) char CheckDisplacementSpellOnTarget();   // sub_1405bb350
    SKD_METHOD bool ShouldUpdate();                     // sub_1405bb750
    SKD_METHOD void InstantiateHitEffects();            // sub_1405bb7f0
    SKD_METHOD void* ForEachHitEffect(void* visitor);     // sub_1405bca00
    SKD_METHOD bool InRange(float* otherRec /* src: GUESS (low) */);             // sub_1405bca60
    SKD_METHOD void GetDescription(void* outStr__p, void* ctxA /* src: GUESS (low) */, void* ctxB /* src: GUESS (low) */); // sub_1405bcc20
    __declspec(noinline) bool IsCaster(Actor* x);                 // sub_1405bc830
    __declspec(noinline) void ClearTarget();                      // sub_1405bcbc0
    static SKD_METHOD bool CheckTargetActorsOnly(Actor** arArgs /* name src: FO4_PDB */); // sub_1405bad70
    SKD_METHOD uint64_t GetVisualsTarget_1405bb070();   // sub_1405bb070
    SKD_METHOD void EvaluateConditions_1405bb470(float delta /* src: GUESS (medium) */, char force /* src: GUESS (medium) */); // sub_1405bb470
    SKD_METHOD void Revert_1405bc0b0();                 // sub_1405bc0b0
    static SKD_METHOD void SaveActiveEffect(BGSSaveGameBuffer* saveBuffer /* src: GUESS (high) */, ActiveEffect* effect /* src: GUESS (high) */); // sub_1405bc0d0
    static SKD_METHOD void SaveActiveEffectList(BGSSaveGameBuffer* self /* src: GUESS (medium) */, void* itemList__p); // sub_1405bc2d0
    static SKD_METHOD long long FinishLoadActiveEffectList(BGSLoadGameBuffer* self /* src: GUESS (low) */, void* list__p); // sub_1405bc750
    static SKD_METHOD void RevertActiveEffectList(BGSLoadGameBuffer* self /* src: GUESS (low) */, Struct_1405bc790* listHead /* src: GUESS (medium) */); // sub_1405bc790
    SKD_METHOD uint16_t FindNextUniqueID();             // sub_1405bdc20
    SKD_METHOD void UpdateEffect(float delta /* src: GUESS (high) */); // sub_1405bcde0
    SKD_METHOD bool CheckSkillUseConditions();          // sub_1405bdb00
    SKD_METHOD unsigned int EnableAudioVisuals(char* b); // sub_1405bb950
};

static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect layout");
static_assert(offsetof(ActiveEffect, hitEffectController) == 0x08, "ActiveEffect layout");
static_assert(offsetof(ActiveEffect, persistentSound) == 0x28, "ActiveEffect layout");
static_assert(offsetof(ActiveEffect, caster) == 0x34, "ActiveEffect layout");
static_assert(offsetof(ActiveEffect, sourceNode) == 0x38, "ActiveEffect layout");
static_assert(offsetof(ActiveEffect, spell) == 0x40, "ActiveEffect layout");
static_assert(offsetof(ActiveEffect, effect) == 0x48, "ActiveEffect layout");
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect layout");
static_assert(offsetof(ActiveEffect, source) == 0x58, "ActiveEffect layout");
static_assert(offsetof(ActiveEffect, hitEffects) == 0x60, "ActiveEffect layout");
static_assert(offsetof(ActiveEffect, displacementSpell) == 0x68, "ActiveEffect layout");
static_assert(offsetof(ActiveEffect, elapsedSeconds) == 0x70, "ActiveEffect layout");
static_assert(offsetof(ActiveEffect, duration) == 0x74, "ActiveEffect layout");
static_assert(offsetof(ActiveEffect, magnitude) == 0x78, "ActiveEffect layout");
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "ActiveEffect layout");
static_assert(offsetof(ActiveEffect, conditionStatus) == 0x80, "ActiveEffect layout");
static_assert(offsetof(ActiveEffect, usUniqueID) == 0x84, "ActiveEffect layout");
static_assert(offsetof(ActiveEffect, pad86) == 0x86, "ActiveEffect layout");
static_assert(offsetof(ActiveEffect, castingSource) == 0x88, "ActiveEffect layout");
static_assert(offsetof(ActiveEffect, pad8C) == 0x8C, "ActiveEffect layout");
