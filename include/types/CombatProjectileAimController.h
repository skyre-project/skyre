// CombatProjectileAimController -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatProjectileAimController/CombatProjectileAimController.cpp, src/game/ai/combat/CombatProjectileAimController/CombatProjectileAimController_p2.cpp;
// keep it in step with the class file.
// REAL BASES: CombatAimController at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatAimController=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatAimController.h"

struct NiAVObject;
struct BGSLoadGameBuffer;
struct BGSProjectile;
struct BGSSaveGameBuffer;
struct CombatProjectileAimController;

struct SpellItem;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct Actor;  // classhdr: method type
struct Opaque_14080c040_collisionFilter;  // classhdr: method type
struct CombatProjectileAimController_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatProjectileAimController* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatProjectileAimController* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatProjectileAimController* self);
    /* 003 */ void (*SaveGame)(CombatProjectileAimController* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatProjectileAimController* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* CheckAim;  // src: LE_MAP
    /* 006 */ void* CheckAim_6;  // src: LE_MAP
    /* 007 */ void* CheckAim_7;  // src: LE_MAP
    /* 008 */ void* Update;  // src: LE_MAP
    /* 009 */ void* Clone;  // src: LE_MAP
    /* 00A */ void* FinishLoadGame;  // src: LE_MAP
};
static_assert(sizeof(CombatProjectileAimController_vtbl) == 0x58, "CombatProjectileAimController vtable");

struct CombatProjectileAimController : public CombatAimController {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatProjectileAimController();    // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_14080c970
    virtual void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) override; // slot 003  retail: sub_14080c4c0
    virtual void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) override; // slot 004  retail: sub_14080c670
    virtual bool CheckAim(void* a2, void* a3) override; // slot 005  retail: sub_14080bdc0
    virtual void CheckAim_6() override;                 // slot 006  retail: sub_14080bd60
    virtual bool CheckAim_7(float a2) override;         // slot 007  retail: sub_14080bad0
    virtual void Update() override;                     // slot 008  retail: sub_14080b950
    virtual void Clone() override;                      // slot 009  retail: sub_14080c290
    virtual void FinishLoadGame() override;             // slot 00A  retail: sub_14080c820

    // flat union member was: const CombatProjectileAimController_vtbl* vtbl; // classhdr: vtable access

    BGSProjectile* projectile;                // 48  (retail code: BGSProjectile)  // src: FO4_PDB (confidence: high) CombatProjectileAimController::pProjectile
    float projectileSpeed;                    // 50  // src: FO4_PDB +0x50
    float projectileRadius;                   // 54  // src: FO4_PDB +0x54
    float anticipatedHeading;                 // 58  // src: GUESS (confidence: high) (Gets the shooter heading result; used as angle for release location and firing arc) (old: projectileDelay)
    float anticipatedLocationX;               // 5C  // src: FO4_PDB (confidence: high) CombatProjectileAimController::AnticipatedLocation.x (first 12 byte vector loaded after the radius run in LoadGame)
    float unk60;                              // 60
    float unk64;                              // 64
    float anticipatedFireLocationX;           // 68  // src: FO4_PDB (confidence: high) CombatProjectileAimController::AnticipatedFireLocation.x (release point computed from the anticipated shooter location)
    float unk6C;                              // 6C
    float unk70;                              // 70
    clib::NiPoint3 anticipatedTargetLocation; // 74  NiPoint3  // src: GUESS (confidence: high) (x: Set to where the aimed part of the moving target will be; passed as the target position; y: Y of the anticipated target point stored by CalculateAimLocation; z: Z of the anticipated target point stored by CalculateAimLocation) (old: anticipatedFireLocationX, anticipatedFireLocationY, anticipatedFireLocationZ)
    clib::NiPoint3 targetPartOffset;          // 80  NiPoint3  // src: GUESS (confidence: medium) (x: aimed body part location minus the target's own location; y: y of the aimed part's offset from the target's location; z: z of the aimed part's offset from the target's location)
    clib::NiPoint3 targetLocationOffset;      // 8C  NiPoint3  // src: FO4_PDB +0x8C
    float releaseTime;                        // 98  // src: GUESS (confidence: high) (Added to flight time and used to anticipate the shooter; shouts store a release time here) (old: aimOffsetX)
    float rangeMaxRange;                      // 9C  // src: FO4_PDB (confidence: high) CombatProjectileAimController::Range.fMaxRange (set from the maximum range and saved just before the blocked time stamp)
    uint32_t aimVariance;                     // A0  std::uint32_t  // src: FO4_PDB (confidence: high) CombatProjectileAimController::fAimVariance (4 bytes saved right after the offset vectors in SaveGame and LoadGame)
    unsigned char _pad_A4[0x4];
    NiAVObject* fireNode;                     // A8  // src: FO4_PDB +0xA8  // type src: FO4_PDB
    float blockedTimeStamp;                   // B0  // src: FO4_PDB (confidence: medium) CombatProjectileAimController::fBlockedTimeStamp
    clib::NiPoint3 releaseOffset;             // B4  NiPoint3  // src: GUESS (confidence: high) (x: x of the offset CalculateReleaseOffset computes, caches and returns; y: y of the offset CalculateReleaseOffset computes, caches and returns; z: z of the offset CalculateReleaseOffset computes, caches and returns)
    float releaseOffsetTime;                  // C0  // src: GUESS (confidence: high) (AI timer value when the offset was cached; recomputed when it differs)
    unsigned char _pad_C4[0x4];
    clib::BSFixedString fireNodeName;         // C8  BSFixedString  // src: FO4_PDB +0xC8

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatProjectileAimController* Construct(void* ctxArg /* src: GUESS (low) */, BGSProjectile* target /* src: GUESS (medium) */, SpellItem* scaleSource /* src: GUESS (low) */, void* sharedRef__p, float maxRange /* src: GUESS (low) */, int ctorFlag /* src: GUESS (low) */);           // sub_14080b650
    SKD_METHOD int UpdateAimTarget();                   // sub_14080b950
    SKD_METHOD unsigned int CheckAim(float deltaTime /* src: GUESS (low) */);               // sub_14080bad0
    SKD_METHOD __int64 CheckAim(__int64 unkArg /* src: GUESS (low) (passed through to vslot 0x28) */);        // sub_14080bd60
    SKD_METHOD void* Clone_14080c290();                 // sub_14080c290
    SKD_METHOD void* Save(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_14080c4c0
    SKD_METHOD void Load(BGSLoadGameBuffer* buf /* src: GUESS (medium) */); // sub_14080c670
    SKD_METHOD char RefreshCachedTarget();              // sub_14080c820
    SKD_METHOD void CalculateAimLocation(TESObjectREFR* target); // sub_14080c980
    __declspec(noinline) CombatProjectileAimController* Destruct_14080d5e0(char freeFlags /* src: GUESS (medium) */); // sub_14080d5e0
    SKD_METHOD bool CheckProjectileAim(Actor* sourceRef /* src: GUESS (low) */, Actor* ignoreActor /* src: GUESS (medium) */, float* rayOrigin /* src: GUESS (medium) */, Opaque_14080c040_collisionFilter* collisionFilter /* src: GUESS (low) */, float* targetPos /* src: GUESS (medium) */); // sub_14080c040
    SKD_METHOD bool CalculateReleaseOffset(float* outVec /* src: GUESS (high) */); // sub_14080d1d0
    SKD_METHOD unsigned int CheckAim_14080bdc0(float* fromPos /* src: GUESS (medium) */, float* toPos /* src: GUESS (medium) */); // sub_14080bdc0
    SKD_METHOD void CalculateReleaseLocation(const float* inPos /* src: GUESS (medium) */, float angle /* src: GUESS (medium) */, float* outPos /* src: GUESS (medium) */); // sub_14080d060
    __declspec(noinline) unsigned GetObjectType_14080db80();      // sub_14080db80
    SKD_METHOD void UpdateAimPoint();                   // sub_14080c230
};

static_assert(sizeof(CombatProjectileAimController) == 0xD0, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, _refCount) == 0x08, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, unk0C) == 0x0C, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, unk10) == 0x10, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, targetLocation.x) == 0x18, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, targetLocation.y) == 0x1C, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, targetLocation.z) == 0x20, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, combatController) == 0x28, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, targetHandle) == 0x30, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, priority) == 0x34, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, currentPriority) == 0x38, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, ownerID) == 0x3C, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, updateTimer.startTime) == 0x40, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, updateTimer.targetTime) == 0x44, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, projectile) == 0x48, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, projectileSpeed) == 0x50, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, projectileRadius) == 0x54, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, anticipatedHeading) == 0x58, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, anticipatedLocationX) == 0x5C, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, unk60) == 0x60, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, unk64) == 0x64, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, anticipatedFireLocationX) == 0x68, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, unk6C) == 0x6C, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, unk70) == 0x70, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, anticipatedTargetLocation) == 0x74, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, targetPartOffset) == 0x80, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, targetLocationOffset) == 0x8C, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, releaseTime) == 0x98, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, rangeMaxRange) == 0x9C, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, aimVariance) == 0xA0, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, fireNode) == 0xA8, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, blockedTimeStamp) == 0xB0, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, releaseOffset) == 0xB4, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, releaseOffsetTime) == 0xC0, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, fireNodeName) == 0xC8, "CombatProjectileAimController layout");
