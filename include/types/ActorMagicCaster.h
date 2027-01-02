// ActorMagicCaster -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/actors/ActorMagicCaster/ActorMagicCaster.cpp, src/game/actors/ActorMagicCaster/ActorMagicCaster_p2.cpp, src/game/actors/ActorMagicCaster/ActorMagicCaster_p3.cpp, src/game/actors/ActorMagicCaster/ActorMagicCaster_p4.cpp, src/game/actors/ActorMagicCaster/ActorMagicCaster_p5.cpp;
// keep it in step with the class file.
// REAL BASES: MagicCaster at 00, SimpleAnimationGraphManagerHolder at 48 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicCaster=0, SimpleAnimationGraphManagerHolder=48
// inherit.py: was __vftable_SimpleAnimationGraphManagerHolder_ -> the vtable pointer of base SimpleAnimationGraphManagerHolder at 48
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicCaster.h"
#include "types/SimpleAnimationGraphManagerHolder.h"

struct ActiveEffect;
struct Actor;
struct BGSArtObject;
struct BGSArtObjectCloneTask;
struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct BSAnimationGraphManager;
struct BSLight;
struct MagicItem;
struct NiNode;
struct ReferenceEffectController;
struct SimpleAnimationGraphManagerLoadingTask;
struct TESObjectREFR;
struct ActorMagicCaster;

struct BSAnimationGraphEvent;  // classhdr: method type
struct ShadowSceneNode;  // classhdr: method type
struct Opaque_1405c1e50_animGraphChannels__p;  // classhdr: method type
struct Opaque_1405c2100_dest;  // classhdr: method type
struct ActorMagicCaster_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ActorMagicCaster* self, unsigned int flags);
    /* 001 */ void (*CastSpellImmediate)(ActorMagicCaster* self, MagicItem* spell, bool noHitEffectArt, TESObjectREFR* target, float effectiveness, bool hostileEffectivenessOnly, float magnitudeOverride, Actor* blameActor);
    /* 002 */ void (*FindTouchTarget)(ActorMagicCaster* self);
    /* 003 */ void (*RequestCastImpl)(ActorMagicCaster* self);
    /* 004 */ bool (*StartChargeImpl)(ActorMagicCaster* self);
    /* 005 */ void (*StartReadyImpl)(ActorMagicCaster* self);
    /* 006 */ void (*StartCastImpl)(ActorMagicCaster* self);
    /* 007 */ void (*FinishCastImpl)(ActorMagicCaster* self);
    /* 008 */ void (*InterruptCastImpl)(ActorMagicCaster* self, bool depleteEnergy);
    /* 009 */ void (*SpellCast)(ActorMagicCaster* self, bool doCast, uint32_t arg2, MagicItem* spell);
    /* 00A */ bool (*CheckCast)(ActorMagicCaster* self, MagicItem* spell, bool dualCast, void* effectStrength, void* reason, bool useBaseValueForCost);
    /* 00B */ TESObjectREFR* (*GetCasterStatsObject)(ActorMagicCaster* self);
    /* 00C */ Actor* (*GetCasterAsActor)(ActorMagicCaster* self);
    /* 00D */ TESObjectREFR* (*GetCasterObjectReference)(ActorMagicCaster* self, void* outCaster);
    /* 00E */ NiNode* (*GetMagicNode)(ActorMagicCaster* self);
    /* 00F */ void (*ClearMagicNode)(ActorMagicCaster* self);
    /* 010 */ void (*SetCurrentSpellImpl)(ActorMagicCaster* self, MagicItem* spell);
    /* 011 */ void (*SelectSpellImpl)(ActorMagicCaster* self);
    /* 012 */ void (*DeselectSpellImpl)(ActorMagicCaster* self);
    /* 013 */ void (*SetSkipCheckCast)(ActorMagicCaster* self);
    /* 014 */ void (*SetCastingTimerForCharge)(ActorMagicCaster* self);
    /* 015 */ void* GetCastingSource;
    /* 016 */ bool (*GetIsDualCasting)(ActorMagicCaster* self);
    /* 017 */ void (*SetDualCasting)(ActorMagicCaster* self, bool set);
    /* 018 */ void (*SaveGame)(ActorMagicCaster* self, BGSSaveGameBuffer* buf);
    /* 019 */ void (*LoadGame)(ActorMagicCaster* self, BGSLoadGameBuffer* buf);
    /* 01A */ void (*FinishLoadGame)(ActorMagicCaster* self, BGSLoadGameBuffer* buf);
    /* 01B */ void* PrepareSound;
    /* 01C */ void (*AdjustActiveEffect)(ActorMagicCaster* self, ActiveEffect* activeEffect, float power, bool arg3);
    /* 01D */ void (*Update)(ActorMagicCaster* self, float delta);
};
static_assert(sizeof(ActorMagicCaster_vtbl) == 0xF0, "ActorMagicCaster vtable");

struct ActorMagicCaster : public MagicCaster, public SimpleAnimationGraphManagerHolder {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ActorMagicCaster();                 // slot 000
    virtual void RequestCastImpl() override;            // slot 003  retail: sub_1405bf370
    virtual SKD_METHOD char StartChargeImpl() override; // slot 004  sub_1405bf420
    virtual long long StartReadyImpl() override;        // slot 005  retail: sub_1405bf500
    virtual void StartCastImpl() override;              // slot 006  retail: sub_1405bf5c0
    virtual SKD_METHOD void FinishCastImpl() override;  // slot 007  sub_1405bf7b0
    virtual SKD_METHOD void InterruptCastImpl(bool a_depleteEnergy /* src: GUESS (high) */) override; // slot 008  sub_1405bf6a0
    virtual SKD_METHOD void SpellCast(bool abSuccess /* name src: FO4_PDB */, uint32_t auiTargetCount /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */) override; // slot 009  sub_1405bfdd0
    virtual bool CheckCast(MagicItem* spell, bool dualCast, void* effectStrength, void* reason, bool useBaseValueForCost) override; // slot 00A  retail: sub_1405c0150
    virtual TESObjectREFR* GetCasterStatsObject() override; // slot 00B  retail: sub_1405c1b10
    virtual SKD_METHOD Actor* GetCasterAsActor() override; // slot 00C  sub_1405c2cb0
    virtual NiNode* GetMagicNode() override;            // slot 00E  retail: sub_1405bf800
    virtual SKD_METHOD void ClearMagicNode() override;  // slot 00F  sub_1405c2b80
    virtual SKD_METHOD void SetCurrentSpellImpl(MagicItem* spell) override; // slot 010  sub_1405c1120
    virtual void SelectSpellImpl() override;            // slot 011  retail: sub_1405c1060
    virtual SKD_METHOD void DeselectSpellImpl() override; // slot 012  sub_1405c10c0
    virtual void SetSkipCheckCast() override;           // slot 013  retail: sub_1405c1260
    virtual void SetCastingTimerForCharge() override;   // slot 014  retail: sub_1405c0700
    virtual void GetCastingSource() override;           // slot 015  retail: sub_1405c0850
    virtual SKD_METHOD bool GetIsDualCasting() override; // slot 016  sub_1405c2d00
    virtual void SetDualCasting(bool set) override;     // slot 017  retail: sub_1405c3110
    virtual SKD_METHOD __int64 SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) override; // slot 018  sub_1405c1380
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf) override; // slot 019  sub_1405bf800
    virtual long long FinishLoadGame() override;        // slot 01A  retail: sub_1405c15e0
    virtual SKD_METHOD void PrepareSound(unsigned int a2, MagicItem* spell) override; // slot 01B  sub_1405c1800
    virtual void AdjustActiveEffect(ActiveEffect* activeEffect, float power /* src: GUESS (high) */, unsigned char arg3 /* src: GUESS (medium) */) override; // slot 01C  retail: sub_1405c1a70
    virtual SKD_METHOD void Update(float delta /* src: GUESS (high) */); // slot 01D  sub_1405bf8d0

    // flat union member was: const ActorMagicCaster_vtbl* vtbl;            // classhdr: vtable access

    void* __vftable_BSTEventSink_;            // 60
    clib::RefAttachTechniqueInput castingArtData; // 68  RefAttachTechniqueInput
    BGSArtObjectCloneTask* cloneTask;         // B0  NiPointer<BGSArtObjectCloneTask>
    Actor* actor;                             // B8
    NiNode* magicNode;                        // C0
    BSLight* light;                           // C8  NiPointer<BSLight>
    void* interruptHandler;                   // D0  InterruptHandler_t*
    clib::BGSLoadGameSubBuffer loadGameSubBuffer; // D8  BGSLoadGameSubBuffer
    BGSArtObject* castingArt;                 // E0
    ReferenceEffectController* weaponEnchantmentController; // E8
    float costCharged;                        // F0
    uint32_t castingSource;                   // F4  MagicSystem::CastingSource
    uint32_t flags;                           // F8  REX::TEnumSet<Flags, std::uint32_t>
    unsigned char _pad_FC[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ActorMagicCaster* Construct(Actor* apCasterActor /* name src: FO4_PDB */, unsigned aeCastingSource /* name src: FO4_PDB */);           // sub_1405bf120
    SKD_METHOD long long RequestCastImpl_1405bf370();   // sub_1405bf370
    SKD_METHOD int StartReadyImpl_1405bf500();          // sub_1405bf500
    SKD_METHOD long long StartCastImpl_1405bf5c0();     // sub_1405bf5c0
    SKD_METHOD int SetCastingTimerForCharge_1405c0700(); // sub_1405c0700
    SKD_METHOD long long AdjustLight(float* offset /* src: GUESS (medium) */);                     // sub_1405c0c70
    SKD_METHOD void FinishLoadGame_1405c15e0();         // sub_1405c15e0
    SKD_METHOD long long AdjustActiveEffect(ActiveEffect* activeEffect /* src: GUESS (high) */, float power /* src: GUESS (medium) */, char adjustFlag /* src: GUESS (medium) */);           // sub_1405c1a70
    __declspec(noinline) void ModifyInitialAnimationState_1405c1b20(); // sub_1405c1b20
    SKD_METHOD void PostChangeAnimationManager(char* prevGraph /* src: GUESS (medium) */, char* nextGraph /* src: GUESS (medium) */);           // sub_1405c1c60
    __declspec(noinline) bool InitializeAnimationGraphVariables(char** aspNewGraph /* name src: FO4_PDB */); // sub_1405c1d00
    SKD_METHOD char SetupAnimEventSinks(long long* a_animGraph /* src: COMMONLIB */);           // sub_1405c1fa0
    SKD_METHOD BSEventNotifyControl ProcessEvent(BSAnimationGraphEvent* event /* src: GUESS (medium) */); // sub_1405c1fe0
    SKD_METHOD void CheckAttachCastingArt();            // sub_1405c2190
    SKD_METHOD ActorMagicCaster* DeletingDtor_1405c28e0(unsigned int flags /* src: GUESS (medium) */); // sub_1405c28e0
    SKD_METHOD long long ShowLOD(ShadowSceneNode* target /* src: GUESS (low) */); // sub_140516b80
    SKD_METHOD bool CreateAnimationChannels(Opaque_1405c1e50_animGraphChannels__p* animGraphChannels__p);           // sub_1405c1e50
    SKD_METHOD void DeletingDtor_1405bf230(bool deleteThis /* src: GUESS (low) */); // sub_1405bf230
    SKD_METHOD unsigned int CheckCast(MagicItem* spell /* src: GUESS (high) */, bool dualCast /* src: GUESS (high) */, float* effectStrength /* src: GUESS (high) */, int* reason /* src: GUESS (high) */, bool useBaseValueForCost /* src: GUESS (high) */);           // sub_1405c0150
    SKD_METHOD long long SelectSpellImpl_1405c1060();   // sub_1405c1060
    SKD_METHOD bool IsCastingShout();                   // sub_1405c0860
    SKD_METHOD long long InterruptCastingAnimation();   // sub_1405c1830
    SKD_METHOD long long AttachLight();                 // sub_1405c18f0
    SKD_METHOD void FailCast(int failReason /* src: GUESS (low) */);          // sub_1405c0760
    SKD_METHOD void Activate();                         // sub_1405c08e0
    SKD_METHOD void AttachEnchantmentVisuals();         // sub_1405c0cd0
    SKD_METHOD void DetachEnchantmentVisuals();           // sub_1405c0ea0
    SKD_METHOD char StartCastingAnimations();           // sub_1405c1880
    SKD_METHOD long long DetachLight();                 // sub_1405c19f0
    SKD_METHOD char GetCastingString(Opaque_1405c2100_dest* dest /* src: GUESS (low) */);         // sub_1405c2100
    SKD_METHOD void DetachCastingArt(bool reset /* src: GUESS (medium) reset sound and effect chain */); // sub_1405c0a40
    SKD_METHOD void ResetMagicNode();                   // sub_1405c0fc0
    SKD_METHOD unsigned int GetCastingSource_1405c0850(); // sub_1405c0850
    SKD_METHOD Actor* GetCasterStatsObject_1405c1b10(); // sub_1405c1b10
    SKD_METHOD void AttachCastingArt(BGSArtObject* val); // sub_1405c08b0
};

static_assert(sizeof(ActorMagicCaster) == 0x100, "ActorMagicCaster layout");
static_assert(offsetof(ActorMagicCaster, sounds) == 0x08, "ActorMagicCaster layout");
static_assert(offsetof(ActorMagicCaster, desiredTarget) == 0x20, "ActorMagicCaster layout");
static_assert(offsetof(ActorMagicCaster, pad24) == 0x24, "ActorMagicCaster layout");
static_assert(offsetof(ActorMagicCaster, currentSpell) == 0x28, "ActorMagicCaster layout");
static_assert(offsetof(ActorMagicCaster, state) == 0x30, "ActorMagicCaster layout");
static_assert(offsetof(ActorMagicCaster, castingTimer) == 0x34, "ActorMagicCaster layout");
static_assert(offsetof(ActorMagicCaster, currentSpellCost) == 0x38, "ActorMagicCaster layout");
static_assert(offsetof(ActorMagicCaster, magnitudeOverride) == 0x3C, "ActorMagicCaster layout");
static_assert(offsetof(ActorMagicCaster, nextTargetUpdate) == 0x40, "ActorMagicCaster layout");
static_assert(offsetof(ActorMagicCaster, projectileTimer) == 0x44, "ActorMagicCaster layout");
// inherit.py: base SimpleAnimationGraphManagerHolder at 0x48 (was offsetof(ActorMagicCaster, __vftable_SimpleAnimationGraphManagerHolder_); `inherit.py verify` checks it)
static_assert(offsetof(ActorMagicCaster, animationGraphManager) == 0x50, "ActorMagicCaster layout");
static_assert(offsetof(ActorMagicCaster, loadingTask) == 0x58, "ActorMagicCaster layout");
static_assert(offsetof(ActorMagicCaster, __vftable_BSTEventSink_) == 0x60, "ActorMagicCaster layout");
static_assert(offsetof(ActorMagicCaster, castingArtData) == 0x68, "ActorMagicCaster layout");
static_assert(offsetof(ActorMagicCaster, cloneTask) == 0xB0, "ActorMagicCaster layout");
static_assert(offsetof(ActorMagicCaster, actor) == 0xB8, "ActorMagicCaster layout");
static_assert(offsetof(ActorMagicCaster, magicNode) == 0xC0, "ActorMagicCaster layout");
static_assert(offsetof(ActorMagicCaster, light) == 0xC8, "ActorMagicCaster layout");
static_assert(offsetof(ActorMagicCaster, interruptHandler) == 0xD0, "ActorMagicCaster layout");
static_assert(offsetof(ActorMagicCaster, loadGameSubBuffer) == 0xD8, "ActorMagicCaster layout");
static_assert(offsetof(ActorMagicCaster, castingArt) == 0xE0, "ActorMagicCaster layout");
static_assert(offsetof(ActorMagicCaster, weaponEnchantmentController) == 0xE8, "ActorMagicCaster layout");
static_assert(offsetof(ActorMagicCaster, costCharged) == 0xF0, "ActorMagicCaster layout");
static_assert(offsetof(ActorMagicCaster, castingSource) == 0xF4, "ActorMagicCaster layout");
static_assert(offsetof(ActorMagicCaster, flags) == 0xF8, "ActorMagicCaster layout");
