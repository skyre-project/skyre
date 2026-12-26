// BGSProcedureUseWeaponExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureUseWeaponExecState.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureUseWeaponExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct IAIWorldLocation;
struct BGSProcedureTravelExecState;
struct TESBoundObject;
struct BGSProcedureUseWeaponExecState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct CustomActorPackageData;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSProcedureUseWeaponExecState_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
};
static_assert(sizeof(BGSProcedureUseWeaponExecState_vtbl) == 0x48, "BGSProcedureUseWeaponExecState vtable");

struct BGSProcedureUseWeaponExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureUseWeaponExecState();   // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_1404938d0
    virtual void vf2() override;                        // slot 002  retail: sub_140493980
    virtual void vf6() override;                        // slot 006  retail: sub_140493a70
    virtual void vf7() override;                        // slot 007  retail: sub_140493c80
    virtual void vf8() override;                        // slot 008  retail: sub_140493f90

    // flat union member was: const BGSProcedureUseWeaponExecState_vtbl* vtbl; // classhdr: vtable access

    IAIWorldLocation* location;               // 08  // src: FO4_PDB +0x8 (old: unk08)
    IAIWorldLocation* targetLocation;         // 10  // src: FO4_PDB +0x10 (old: unk10)
    BGSProcedureTravelExecState* travelExecState;  // 18  // src: FO4_PDB +0x18 (old: unk18)
    TESBoundObject* weaponObject;             // 20  (retail code: TESBoundObject)  // src: FO4_PDB +0x20 (old: unk20)
    uint8_t weaponType[4];                    // 28  std::uint8_t [0x4]  // src: FO4_PDB (confidence: high) BGSProcedureUseWeaponExecState::uiWeaponType (four bytes saved right after the weapon object in both games)
    uint32_t attackTargetHandle;              // 2C  std::uint32_t  // src: FO4_PDB (confidence: high) BGSProcedureUseWeaponExecState::hAttackTarget (holds the current target and is saved as a reference after the weapon type)
    uint32_t useWeaponStatus;                 // 30  std::uint32_t  // src: FO4_PDB (confidence: high) BGSProcedureUseWeaponExecState::eUseWeaponStatus (set to zero at the end of LoadGame in both games)
    uint8_t shotsToFire[2];                   // 34  std::uint8_t [0x2]  // src: FO4_PDB (confidence: high) BGSProcedureUseWeaponExecState::sShotsToFire (first two byte counter after the target in the same save order)
    uint8_t shotsFired[2];                    // 36  std::uint8_t [0x2]  // src: FO4_PDB (confidence: high) BGSProcedureUseWeaponExecState::sShotsFired (second two byte counter in the same save order)
    uint8_t volleysFired[4];                  // 38  std::uint8_t [0x4]  // src: FO4_PDB (confidence: high) BGSProcedureUseWeaponExecState::sVolleysFired (third two byte counter in the same save order)
    uint8_t useItemTimer[4];                  // 3C  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: FO4_PDB (confidence: high) BGSProcedureUseWeaponExecState::fUseItemTimer (four bytes saved after the three counters in both games)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_1404937b0
    SKD_METHOD void CleanUp(void** actorRef /* src: GUESS (medium) */);            // sub_1404938d0
    SKD_METHOD void RecycleChildren();                  // sub_140493980
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */, CustomActorPackageData* ctx /* src: GUESS (low) */); // sub_140493a70
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */, CustomActorPackageData* ctx /* src: GUESS (low) */); // sub_140493c80
    SKD_METHOD BGSProcedureUseWeaponExecState* DeletingDtor(unsigned char freeFlags /* src: GUESS (medium) */);       // sub_140494230
};

static_assert(sizeof(BGSProcedureUseWeaponExecState) == 0x40, "BGSProcedureUseWeaponExecState layout");
static_assert(offsetof(BGSProcedureUseWeaponExecState, location) == 0x08, "BGSProcedureUseWeaponExecState layout");
static_assert(offsetof(BGSProcedureUseWeaponExecState, targetLocation) == 0x10, "BGSProcedureUseWeaponExecState layout");
static_assert(offsetof(BGSProcedureUseWeaponExecState, travelExecState) == 0x18, "BGSProcedureUseWeaponExecState layout");
static_assert(offsetof(BGSProcedureUseWeaponExecState, weaponObject) == 0x20, "BGSProcedureUseWeaponExecState layout");
static_assert(offsetof(BGSProcedureUseWeaponExecState, weaponType) == 0x28, "BGSProcedureUseWeaponExecState layout");
static_assert(offsetof(BGSProcedureUseWeaponExecState, attackTargetHandle) == 0x2C, "BGSProcedureUseWeaponExecState layout");
static_assert(offsetof(BGSProcedureUseWeaponExecState, useWeaponStatus) == 0x30, "BGSProcedureUseWeaponExecState layout");
static_assert(offsetof(BGSProcedureUseWeaponExecState, shotsToFire) == 0x34, "BGSProcedureUseWeaponExecState layout");
static_assert(offsetof(BGSProcedureUseWeaponExecState, shotsFired) == 0x36, "BGSProcedureUseWeaponExecState layout");
static_assert(offsetof(BGSProcedureUseWeaponExecState, volleysFired) == 0x38, "BGSProcedureUseWeaponExecState layout");
static_assert(offsetof(BGSProcedureUseWeaponExecState, useItemTimer) == 0x3C, "BGSProcedureUseWeaponExecState layout");
