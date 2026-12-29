// BGSProcedureUseWeapon -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureUseWeapon.cpp, src/shared/tesforms/BGSProcedureUseWeapon_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BGSProcedureTyped (the family header of BGSProcedureTyped<BGSProcedureBase,&BGSProcedureParamInfo const * const kProcedureUseWeaponParamTypes>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSProcedureTyped=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSProcedureTyped.h"

struct BGSProcedureUseWeapon;

struct Struct_1404916f0;  // classhdr: method type
struct Struct_140491770;  // classhdr: method type
struct BGSProcedureUseWeapon_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetProcedureLocation;
    /* 002 */ void* Compare;  // src: LE_MAP
    /* 003 */ void* Save;  // src: LE_MAP
    /* 004 */ void* Load;  // src: LE_MAP
    /* 005 */ void* vf5;
    /* 006 */ void* Validate;  // src: LE_MAP
    /* 007 */ void* ValidateExecState;  // src: LE_MAP
    /* 008 */ void* CreateExecState;  // src: LE_MAP
    /* 009 */ void* InitExecState;  // src: LE_MAP
    /* 00A */ void* InitActorLocation;  // src: LE_MAP
    /* 00B */ void* InitActorAnimPose;  // src: LE_MAP
    /* 00C */ void* Process;  // src: LE_MAP
    /* 00D */ void* GetFollowTarget;  // src: LE_MAP
    /* 00E */ void* GetEscortTargets;  // src: LE_MAP
    /* 00F */ void* CheckGuardWarnTargets;  // src: LE_MAP
    /* 010 */ void* GetWarningToLeave;  // src: LE_MAP
    /* 011 */ void* GetNumParamsExpected;  // src: LE_MAP
    /* 012 */ void* QExpectedParamType;  // src: LE_MAP
    /* 013 */ void* QExpectedParamName;  // src: LE_MAP
    /* 014 */ void* GetParamRequired;  // src: LE_MAP
    /* 015 */ void* GetCanSucceed;  // src: FO4_PDB
    /* 016 */ void* GetSuccessCompletesPackage;  // src: LE_MAP
    /* 017 */ void* GetContinueWhenDone;  // src: FO4_PDB
    /* 018 */ void* vf18;
    /* 019 */ void* GetCombatProcedure;  // src: FO4_PDB
    /* 01A */ void* IsForceGreet;  // src: FO4_PDB
    /* 01B */ void* GetFlagOverrides;  // src: LE_MAP
    /* 01C */ void* SetFlagOverrides;  // src: LE_MAP
    /* 01D */ void* SetParameterListToPointerMode;  // src: LE_MAP
    /* 01E */ void* QType;  // src: LE_MAP
    /* 01F */ void* GetMentalOnly;  // src: FO4_PDB
    /* 020 */ void* vf20;
    /* 021 */ void* SetSuccessCompletesPackage;  // src: LE_MAP
    /* 022 */ void* QExpectedParamTypeName;  // src: LE_MAP
};
static_assert(sizeof(BGSProcedureUseWeapon_vtbl) == 0x118, "BGSProcedureUseWeapon vtable");

struct Struct_1404696e0;  // classhdr: method type
struct BGSProcedureUseWeapon : public BGSProcedureTyped {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureUseWeapon();            // slot 000
    virtual void InitExecState() override;              // slot 009  retail: sub_1404913a0
    virtual void InitActorLocation() override;          // slot 00A  retail: sub_1404916f0
    virtual void Process(void* a2) override;            // slot 00C  retail: sub_140491770
    virtual uint32_t GetNumParamsExpected() override;   // slot 011  retail: sub_140491390

    // flat union member was: const BGSProcedureUseWeapon_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void InitExecState(long long** iter /* src: GUESS (low) */);      // sub_1404913a0
    SKD_METHOD void InitActorLocation(Struct_1404916f0* target /* src: GUESS (low) */, void* dest /* src: GUESS (low) */);   // sub_1404916f0
    SKD_METHOD void Process(long long* actionData /* src: GUESS (low) */);       // sub_140491770
    SKD_METHOD BGSProcedureUseWeapon* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1404941f0
    SKD_METHOD void ProcessHigh(Struct_140491770* procedureContext /* src: GUESS (medium) */);   // sub_140491990
    static SKD_METHOD void InitSDM();                   // sub_1404918b0
    SKD_METHOD void* ProcessLow(Struct_1404696e0* ctx /* src: GUESS (low) */); // sub_140493670
};

static_assert(sizeof(BGSProcedureUseWeapon) == 0x38, "BGSProcedureUseWeapon layout");
static_assert(offsetof(BGSProcedureUseWeapon, parameters) == 0x08, "BGSProcedureUseWeapon layout");
static_assert(offsetof(BGSProcedureUseWeapon, parametersPointerMode) == 0x20, "BGSProcedureUseWeapon layout");
static_assert(offsetof(BGSProcedureUseWeapon, flags) == 0x28, "BGSProcedureUseWeapon layout");
static_assert(offsetof(BGSProcedureUseWeapon, flagOverrides) == 0x30, "BGSProcedureUseWeapon layout");
