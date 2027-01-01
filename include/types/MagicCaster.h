// MagicCaster -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/MagicCaster/MagicCaster.cpp, src/game/magic/MagicCaster/MagicCaster_p2.cpp, src/game/magic/MagicCaster/MagicCaster_p3.cpp, src/game/magic/MagicCaster/MagicCaster_p4.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ActiveEffect;
struct Actor;
struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct MagicItem;
struct NiNode;
struct TESObjectREFR;
struct MagicCaster;

struct TESObjectCELL;  // classhdr: method type
struct SpellItem;  // classhdr: method type
struct PickRayRequest;  // classhdr: method type
struct Projectile;  // classhdr: method type
struct Effect;  // classhdr: method type
struct TESObjectARMO;  // classhdr: method type
struct TESBoundObject;  // classhdr: method type
struct MagicProjectileSource;  // classhdr: method type
struct BGSProjectile;  // classhdr: method type
struct CombatController;  // classhdr: method type
struct MagicCaster_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MagicCaster* self, unsigned int flags);
    /* 001 */ void (*CastSpellImmediate)(MagicCaster* self, MagicItem* spell, bool noHitEffectArt, TESObjectREFR* target, float effectiveness, bool hostileEffectivenessOnly, float magnitudeOverride, Actor* blameActor);
    /* 002 */ void (*FindTouchTarget)(MagicCaster* self);
    /* 003 */ void (*RequestCastImpl)(MagicCaster* self);
    /* 004 */ bool (*StartChargeImpl)(MagicCaster* self);
    /* 005 */ void (*StartReadyImpl)(MagicCaster* self);
    /* 006 */ void (*StartCastImpl)(MagicCaster* self);
    /* 007 */ void (*FinishCastImpl)(MagicCaster* self);
    /* 008 */ void (*InterruptCastImpl)(MagicCaster* self, bool depleteEnergy);
    /* 009 */ void (*SpellCast)(MagicCaster* self, bool doCast, uint32_t arg2, MagicItem* spell);
    /* 00A */ bool (*CheckCast)(MagicCaster* self, MagicItem* spell, bool dualCast, void* effectStrength, void* reason, bool useBaseValueForCost);
    /* 00B */ TESObjectREFR* (*GetCasterStatsObject)(MagicCaster* self);
    /* 00C */ Actor* (*GetCasterAsActor)(MagicCaster* self);
    /* 00D */ TESObjectREFR* (*GetCasterObjectReference)(MagicCaster* self, void* outCaster);
    /* 00E */ NiNode* (*GetMagicNode)(MagicCaster* self);
    /* 00F */ void (*ClearMagicNode)(MagicCaster* self);
    /* 010 */ void (*SetCurrentSpellImpl)(MagicCaster* self, MagicItem* spell);
    /* 011 */ void (*SelectSpellImpl)(MagicCaster* self);
    /* 012 */ void (*DeselectSpellImpl)(MagicCaster* self);
    /* 013 */ void (*SetSkipCheckCast)(MagicCaster* self);
    /* 014 */ void (*SetCastingTimerForCharge)(MagicCaster* self);
    /* 015 */ void* GetCastingSource;
    /* 016 */ bool (*GetIsDualCasting)(MagicCaster* self);
    /* 017 */ void (*SetDualCasting)(MagicCaster* self, bool set);
    /* 018 */ void (*SaveGame)(MagicCaster* self, BGSSaveGameBuffer* buf);
    /* 019 */ void (*LoadGame)(MagicCaster* self, BGSLoadGameBuffer* buf);
    /* 01A */ void (*FinishLoadGame)(MagicCaster* self, BGSLoadGameBuffer* buf);
    /* 01B */ void* PrepareSound;
    /* 01C */ void (*AdjustActiveEffect)(MagicCaster* self, ActiveEffect* activeEffect, float power, bool arg3);
};
static_assert(sizeof(MagicCaster_vtbl) == 0xE8, "MagicCaster vtable");

struct TESForm;  // classhdr: method type
struct MagicCaster {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MagicCaster();                      // slot 000
    virtual SKD_METHOD long long CastSpellImmediate(MagicItem* spell, char a3, TESObjectREFR* target, float a5, char a6, float a7); // slot 001  sub_1405ca500
    virtual SKD_METHOD long long FindTouchTarget();     // slot 002  sub_1405ca670
    virtual SKD_METHOD void RequestCastImpl();          // slot 003  sub_1405d06a0
    virtual SKD_METHOD char StartChargeImpl();          // slot 004  sub_1405d07b0
    virtual SKD_METHOD long long StartReadyImpl();      // slot 005  sub_1405d07f0
    virtual void StartCastImpl();                       // slot 006
    virtual void FinishCastImpl();                      // slot 007
    virtual void InterruptCastImpl(bool depleteEnergy); // slot 008
    virtual void SpellCast(bool doCast, uint32_t arg2, MagicItem* spell); // slot 009
    virtual bool CheckCast(MagicItem* spell, bool dualCast, void* effectStrength, void* reason, bool useBaseValueForCost); // slot 00A
    virtual TESObjectREFR* GetCasterStatsObject();      // slot 00B
    virtual Actor* GetCasterAsActor();                  // slot 00C
    virtual SKD_METHOD long long GetCasterObjectReference(Actor** appCasterActor /* name src: FO4_PDB */); // slot 00D  sub_1405cd110
    virtual NiNode* GetMagicNode();                     // slot 00E
    virtual void ClearMagicNode();                      // slot 00F
    virtual void SetCurrentSpellImpl(MagicItem* spell); // slot 010
    virtual void SelectSpellImpl();                     // slot 011
    virtual void DeselectSpellImpl();                   // slot 012
    virtual void SetSkipCheckCast();                    // slot 013
    virtual SKD_METHOD void SetCastingTimerForCharge(); // slot 014  sub_1405cd380
    virtual void GetCastingSource();                    // slot 015  signature unknown
    virtual bool GetIsDualCasting();                    // slot 016
    virtual void SetDualCasting(bool set);              // slot 017
    virtual SKD_METHOD __int64 SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */); // slot 018  sub_1405cd440
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf); // slot 019  sub_1405cd540
    virtual SKD_METHOD long long FinishLoadGame();      // slot 01A  sub_1405cd660
    virtual SKD_METHOD void PrepareSound(unsigned int aeID /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */); // slot 01B  sub_1405cd990
    virtual SKD_METHOD void AdjustActiveEffect(ActiveEffect* activeEffect, float power /* src: GUESS (high) */, unsigned char arg3 /* src: GUESS (medium) */); // slot 01C  sub_1405cee80

    // flat union member was: const MagicCaster_vtbl* vtbl;                 // classhdr: vtable access

    clib::BSTArray<clib::BSSoundHandle> sounds; // 08  BSTArray<BSSoundHandle>
    uint32_t desiredTarget;                   // 20  ObjectRefHandle
    uint32_t pad24;                           // 24  std::uint32_t
    MagicItem* currentSpell;                  // 28
    uint32_t state;                           // 30  REX::TEnumSet<State, std::uint32_t>
    float castingTimer;                       // 34
    float currentSpellCost;                   // 38
    float magnitudeOverride;                  // 3C
    float nextTargetUpdate;                   // 40
    float projectileTimer;                    // 44

    // ---- class methods (classhdr.py) ----
    SKD_METHOD float GetCurrentSpellCost();             // sub_1405c2cc0
    SKD_METHOD MagicCaster* Construct();                // sub_1405c9f50
    SKD_METHOD void Destruct();                         // sub_1405ca050
    SKD_METHOD void Update(float deltaTime /* src: GUESS (medium) */);     // sub_1405ca100
    SKD_METHOD void InterruptCast(bool depleteEnergy);  // sub_1405caae0
    SKD_METHOD long long ProcessQuickRelease(long long* spell /* src: GUESS (medium) */, long long* sourceRef /* src: GUESS (medium) */, void* context /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */); // sub_1405cab50
    SKD_METHOD void DoExplosion(float* origin /* src: GUESS (medium) */, TESObjectCELL* sourceRef /* src: GUESS (medium) */, char* ownerNode /* src: GUESS (low) */, char* explosionCtx /* src: GUESS (medium) */, char* hitList__p /* src: GUESS (medium) */);      // sub_1405cc430
    SKD_METHOD void SetCurrentSpell(SpellItem* target /* src: GUESS (medium) */); // sub_1405cd200
    SKD_METHOD void FinishCast();                       // sub_1405cd6b0
    SKD_METHOD void SendCastingDetectionEvent(SpellItem* target /* src: GUESS (medium) */); // sub_1405cdf50
    SKD_METHOD long long FindPickTarget(long long outPos /* src: GUESS (medium) */, void* outCell /* src: GUESS (medium) */, void* rayInput /* src: GUESS (medium) */); // sub_1405cef10
    SKD_METHOD long long FindPickTarget(bool useCrosshair /* src: GUESS (medium) */, float rangeScale /* src: GUESS (medium) */, float* outPos /* src: GUESS (high) */, char** outCell /* src: GUESS (high) */, PickRayRequest* rayInput /* src: GUESS (high) */); // sub_1405cefc0
    SKD_METHOD MagicCaster* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405d0240
    SKD_METHOD void* FindTargets(TESObjectREFR* sourceObj /* src: GUESS (low) */, Projectile* projectile /* src: GUESS (medium) */);                // sub_1405cbd40
    SKD_METHOD void ExplodeActor(void** avOwner /* src: GUESS (low) */, float* offset /* src: GUESS (low) */, Effect* source /* src: GUESS (low) */);                 // sub_1405ccbf0
    SKD_METHOD void ApplyKnockbackImpulse(void* obj__p, float* pt, Effect* effect /* src: GUESS (low) */, float strength /* src: GUESS (low) */); // sub_1405cccf0
    SKD_METHOD bool CheckWillKill(Actor* node, SpellItem* other);             // sub_1405ccf00
    static SKD_METHOD void* GetMagicCasterByNumericID(unsigned key /* src: GUESS (medium) */); // sub_1405cd1b0
    static SKD_METHOD bool RunExplosionLOSPick(float* arLocation /* name src: FO4_PDB */, TESObjectREFR* apTarget /* name src: FO4_PDB */); // sub_1405cdc40
    __declspec(noinline) void FindExplosionTargets(void* buffer__p, void* target /* src: GUESS (medium) */, float radius /* src: GUESS (low) */, bool scaleRadius /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */); // sub_1405cf7d0
    SKD_METHOD bool FindTargets(float eff, unsigned* outCount, char* extra, char a5, char a6); // sub_1405caca0
    SKD_METHOD bool CastSpell(MagicItem* spell /* src: GUESS (medium) */, Actor* target /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (medium) */);   // sub_1405ca260
    SKD_METHOD void CastWornEnchantment(MagicItem* spell /* src: GUESS (medium) */, TESObjectARMO* findArg3 /* src: GUESS (low) */, unsigned char findArg4 /* src: GUESS (low) */);       // sub_1405ca5e0
    SKD_METHOD bool ReleaseCast(TESBoundObject* a, char b);  // sub_1405ca880
    SKD_METHOD void FindTargets(float* targetPos /* src: GUESS (low) */, Projectile* projectile /* src: GUESS (medium) */, TESObjectREFR* targetRef /* src: GUESS (medium) */, float powerIn /* src: GUESS (low) */, float areaIn /* src: GUESS (low) */, char scaleAreaIn /* src: GUESS (low) */, char extraFlagIn /* src: GUESS (low) */);           // sub_1405cbd90
    SKD_METHOD long long GetMagicCasterFormID();        // sub_1405cd180
    SKD_METHOD void SetDesiredTarget(TESObjectREFR* apDesiredTarget /* name src: FO4_PDB */); // sub_1405cd270
    SKD_METHOD void DeselectSpell();                    // sub_1405cd2f0
    SKD_METHOD void SetNextTargetUpdate();              // sub_1405cd3f0
    SKD_METHOD bool StopCastingSounds();                // sub_1405cd950
    SKD_METHOD bool ReleaseSound(unsigned int aeID /* name src: FO4_PDB */);       // sub_1405cdb10
    SKD_METHOD void StartCharge();                      // sub_1405cdb80
    SKD_METHOD long long StartReady();                  // sub_1405cdbc0
    SKD_METHOD void StartCast();                        // sub_1405cdc00
    SKD_METHOD MagicProjectileSource* FireProjectileFromSource(); // sub_1405ce170
    SKD_METHOD bool FireProjectile(Effect* spell /* src: GUESS (low) */, char* outReason /* src: GUESS (low) */, void* target__p); // sub_1405ce750
    SKD_METHOD bool FireProjectile(BGSProjectile* projBase /* src: GUESS (medium) */, TESObjectREFR* shooter /* src: GUESS (medium) */, CombatController* combatCtrl /* src: GUESS (medium) */, float* origin /* src: GUESS (medium) */, float angleZ /* src: GUESS (medium) */, float angleX /* src: GUESS (medium) */, int area /* src: GUESS (medium) */, char* contactInfo /* src: GUESS (low) */);   // sub_1405ce8b0
    SKD_METHOD void PlayReleaseSound(MagicItem* apSpell /* name src: FO4_PDB */);    // sub_1405ceea0
    SKD_METHOD void CheckPotentialTouchTarget(Actor* candidate /* src: GUESS (medium) */, char** bestCandidate /* src: GUESS (medium) */, float* bestScore /* src: GUESS (medium) */); // sub_1405cf6d0
    SKD_METHOD void CastAbility(TESForm* handle /* src: GUESS (low) */, unsigned char flags /* src: GUESS (medium) */); // sub_1405ca480
    SKD_METHOD void CastAddiction(TESForm* unused /* src: GUESS (low) */, unsigned char flags /* src: GUESS (medium) */); // sub_1405ca4c0
    SKD_METHOD unsigned int CheckCast_1405cd0d0(MagicItem* spell, void* target__p, uint32_t* out /* src: GUESS (medium) */, uint32_t* reason /* src: GUESS (medium) */); // sub_1405cd0d0
    SKD_METHOD void PrepareCastingSounds(MagicItem* apSpell /* name src: FO4_PDB */); // sub_1405cd900
    static SKD_METHOD bool TestProjectilePlacement(void* a1__p, void* object__p); // sub_1405cee30
    SKD_METHOD bool StartCastImpl_1405d07a0();          // sub_1405d07a0
    SKD_METHOD void PlaySound(size_t aeID /* name src: FO4_PDB */); // sub_1405cda50
};

static_assert(sizeof(MagicCaster) == 0x48, "MagicCaster layout");
static_assert(offsetof(MagicCaster, sounds) == 0x08, "MagicCaster layout");
static_assert(offsetof(MagicCaster, desiredTarget) == 0x20, "MagicCaster layout");
static_assert(offsetof(MagicCaster, pad24) == 0x24, "MagicCaster layout");
static_assert(offsetof(MagicCaster, currentSpell) == 0x28, "MagicCaster layout");
static_assert(offsetof(MagicCaster, state) == 0x30, "MagicCaster layout");
static_assert(offsetof(MagicCaster, castingTimer) == 0x34, "MagicCaster layout");
static_assert(offsetof(MagicCaster, currentSpellCost) == 0x38, "MagicCaster layout");
static_assert(offsetof(MagicCaster, magnitudeOverride) == 0x3C, "MagicCaster layout");
static_assert(offsetof(MagicCaster, nextTargetUpdate) == 0x40, "MagicCaster layout");
static_assert(offsetof(MagicCaster, projectileTimer) == 0x44, "MagicCaster layout");
