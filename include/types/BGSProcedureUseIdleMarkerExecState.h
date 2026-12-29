// BGSProcedureUseIdleMarkerExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureUseIdleMarkerExecState.cpp, src/shared/tesforms/BGSProcedureUseIdleMarkerExecState_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureUseIdleMarkerExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct PathingRequest;
struct TESIdleForm;
struct BGSProcedureUseIdleMarkerExecState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSProcedureUseIdleMarkerExecState_vtbl {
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
static_assert(sizeof(BGSProcedureUseIdleMarkerExecState_vtbl) == 0x48, "BGSProcedureUseIdleMarkerExecState vtable");

struct BGSProcedureUseIdleMarkerExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureUseIdleMarkerExecState(); // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_14048d9a0
    virtual void vf2() override;                        // slot 002  retail: sub_14048d9c0
    virtual void vf6() override;                        // slot 006  retail: sub_14048d9d0
    virtual void vf7() override;                        // slot 007  retail: sub_14048db30
    virtual void vf8() override;                        // slot 008  retail: sub_14048dce0

    // flat union member was: const BGSProcedureUseIdleMarkerExecState_vtbl* vtbl; // classhdr: vtable access

    uint8_t newPackage;                       // 08  std::uint8_t  // src: FO4_PDB (confidence: medium) BGSProcedureUseIdleMarkerExecState::bNewPackage (old: unk08)
    unsigned char _pad_9[0x3];
    uint32_t targetHandle;                    // 0C  std::uint32_t  // src: FO4_PDB +0xC (old: unk0C)
    TESIdleForm* currentIdle;                 // 10  (retail code: TESIdleForm)  // src: FO4_PDB +0x10 (old: unk10)
    uint8_t packageIdleNumber[8];             // 18  std::uint8_t [0x8]  // src: FO4_PDB (confidence: high) BGSProcedureUseIdleMarkerExecState::iPackageIdleNumber (starts at -1 and is saved as four bytes right after the current idle)
    PathingRequest* pathRequest;              // 20  (run time: PathingRequest)  // src: FO4_PDB +0x20 (old: pathingRequest)
    uint8_t skipMovement;                     // 28  std::uint8_t  // src: FO4_PDB (confidence: high) BGSProcedureUseIdleMarkerExecState::bSkipMovement (old: unk28)
    unsigned char _pad_29[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSProcedureUseIdleMarkerExecState* Construct();           // sub_14048d840
    SKD_METHOD __int64* Process(__int64** objSlot /* src: GUESS (low) */);       // sub_14048d930
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_14048d9d0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* reader /* src: GUESS (medium) */); // sub_14048db30
    SKD_METHOD void ProcessHigh(char*** ctx /* src: GUESS (low) */); // sub_14048dcf0
    SKD_METHOD void ProcessLow(char*** actionContext /* src: GUESS (medium) */);             // sub_14048dfa0
    SKD_METHOD BGSProcedureUseIdleMarkerExecState* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14048ec30
    SKD_METHOD unsigned long long Init(int* ahTarget /* name src: FO4_PDB */, bool abSkipMovement /* name src: FO4_PDB */); // sub_14048d880
    SKD_METHOD void** Destruct();                       // sub_14048d8e0
    SKD_METHOD unsigned StartMoving(char*** actorHandle /* src: GUESS (low) */);              // sub_14048e260
    SKD_METHOD long long UpdateMovingToTarget(long long* holder /* src: GUESS (low) */); // sub_14048e4f0
    SKD_METHOD void UpdateAtTarget(char*** actorHandle /* src: GUESS (low) */); // sub_14048e600
};

static_assert(sizeof(BGSProcedureUseIdleMarkerExecState) == 0x30, "BGSProcedureUseIdleMarkerExecState layout");
static_assert(offsetof(BGSProcedureUseIdleMarkerExecState, newPackage) == 0x08, "BGSProcedureUseIdleMarkerExecState layout");
static_assert(offsetof(BGSProcedureUseIdleMarkerExecState, targetHandle) == 0x0C, "BGSProcedureUseIdleMarkerExecState layout");
static_assert(offsetof(BGSProcedureUseIdleMarkerExecState, currentIdle) == 0x10, "BGSProcedureUseIdleMarkerExecState layout");
static_assert(offsetof(BGSProcedureUseIdleMarkerExecState, packageIdleNumber) == 0x18, "BGSProcedureUseIdleMarkerExecState layout");
static_assert(offsetof(BGSProcedureUseIdleMarkerExecState, pathRequest) == 0x20, "BGSProcedureUseIdleMarkerExecState layout");
static_assert(offsetof(BGSProcedureUseIdleMarkerExecState, skipMovement) == 0x28, "BGSProcedureUseIdleMarkerExecState layout");
