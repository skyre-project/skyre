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
    float projectileSpeed;                    // 50  // src: FO4_PDB +0x50 (old: unk50)
    float projectileRadius;                   // 54  // src: FO4_PDB +0x54 (old: unk54)
    float projectileDelay;                    // 58  // src: FO4_PDB +0x58 (old: unk58)
    float unk5C;                              // 5C
    float unk60;                              // 60
    float unk64;                              // 64
    float unk68;                              // 68
    float unk6C;                              // 6C
    float unk70;                              // 70
    float anticipatedFireLocationX;           // 74  // src: FO4_PDB +0x74 (old: unk74)
    float anticipatedFireLocationY;           // 78  // src: FO4_PDB +0x78 (old: unk78)
    float anticipatedFireLocationZ;           // 7C  // src: FO4_PDB +0x7C (old: unk7C)
    float unk80;                              // 80
    float unk84;                              // 84
    float unk88;                              // 88
    float targetLocationOffsetX;              // 8C  // src: FO4_PDB +0x8C (old: unk8C)
    float targetLocationOffsetY;              // 90  // src: FO4_PDB +0x90 (old: unk90)
    float targetLocationOffsetZ;              // 94  // src: FO4_PDB +0x94 (old: unk94)
    float aimOffsetX;                         // 98  // src: FO4_PDB +0x98 (old: unk98)
    float aimOffsetY;                         // 9C  // src: FO4_PDB +0x9C (old: unk9C)
    uint32_t unkA0;                           // A0  std::uint32_t
    unsigned char _pad_A4[0x4];
    void* fireNode;                           // A8  // src: FO4_PDB +0xA8 (old: unkA8)
    float blockedTimeStamp;                   // B0  // src: FO4_PDB (confidence: medium) CombatProjectileAimController::fBlockedTimeStamp (old: unkB0)
    float unkB4;                              // B4
    float unkB8;                              // B8
    float unkBC;                              // BC
    float unkC0;                              // C0
    unsigned char _pad_C4[0x4];
    clib::BSFixedString fireNodeName;         // C8  BSFixedString  // src: FO4_PDB +0xC8 (old: unkC8)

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
    SKD_METHOD CombatProjectileAimController* Destruct_14080d5e0(char freeFlags /* src: GUESS (medium) */); // sub_14080d5e0
    SKD_METHOD bool CheckProjectileAim(Actor* sourceRef /* src: GUESS (low) */, Actor* ignoreActor /* src: GUESS (medium) */, float* rayOrigin /* src: GUESS (medium) */, Opaque_14080c040_collisionFilter* collisionFilter /* src: GUESS (low) */, float* targetPos /* src: GUESS (medium) */); // sub_14080c040
    SKD_METHOD bool CalculateReleaseOffset(float* outVec /* src: GUESS (high) */); // sub_14080d1d0
    SKD_METHOD unsigned int CheckAim_14080bdc0(float* a2, float* a3); // sub_14080bdc0
    SKD_METHOD void CalculateReleaseLocation(const float* inPos /* src: GUESS (medium) */, float angle /* src: GUESS (medium) */, float* outPos /* src: GUESS (medium) */); // sub_14080d060
    SKD_METHOD unsigned GetObjectType_14080db80();      // sub_14080db80
    SKD_METHOD void UpdateAimPoint();                   // sub_14080c230
};

static_assert(sizeof(CombatProjectileAimController) == 0xD0, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, _refCount) == 0x08, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, unk0C) == 0x0C, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, unk10) == 0x10, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, targetLocationX) == 0x18, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, targetLocationY) == 0x1C, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, targetLocationZ) == 0x20, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, combatController) == 0x28, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, targetHandle) == 0x30, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, priority) == 0x34, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, currentPriority) == 0x38, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, ownerID) == 0x3C, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, unk40) == 0x40, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, combatAimTrackTargetUpdateTime) == 0x44, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, projectile) == 0x48, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, projectileSpeed) == 0x50, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, projectileRadius) == 0x54, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, projectileDelay) == 0x58, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, unk5C) == 0x5C, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, unk60) == 0x60, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, unk64) == 0x64, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, unk68) == 0x68, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, unk6C) == 0x6C, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, unk70) == 0x70, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, anticipatedFireLocationX) == 0x74, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, anticipatedFireLocationY) == 0x78, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, anticipatedFireLocationZ) == 0x7C, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, unk80) == 0x80, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, unk84) == 0x84, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, unk88) == 0x88, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, targetLocationOffsetX) == 0x8C, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, targetLocationOffsetY) == 0x90, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, targetLocationOffsetZ) == 0x94, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, aimOffsetX) == 0x98, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, aimOffsetY) == 0x9C, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, unkA0) == 0xA0, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, fireNode) == 0xA8, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, blockedTimeStamp) == 0xB0, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, unkB4) == 0xB4, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, unkB8) == 0xB8, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, unkBC) == 0xBC, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, unkC0) == 0xC0, "CombatProjectileAimController layout");
static_assert(offsetof(CombatProjectileAimController, fireNodeName) == 0xC8, "CombatProjectileAimController layout");
