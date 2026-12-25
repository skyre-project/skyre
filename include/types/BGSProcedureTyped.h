// BGSProcedureTyped -- layout inferred: the class TEMPLATE BGSProcedureTyped<...>, 33
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureTyped.cpp;
// keep it in step with the class file.
// REAL BASES: BGSProcedureBase at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSProcedureBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSProcedureBase.h"

struct BGSProcedureTyped;

struct BGSProcedureTyped_vtbl {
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
static_assert(sizeof(BGSProcedureTyped_vtbl) == 0x118, "BGSProcedureTyped vtable");

struct BGSProcedureTyped : public BGSProcedureBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureTyped();                // slot 000
    virtual void QExpectedParamTypeName();              // slot 022  signature unknown

    // flat union member was: const BGSProcedureTyped_vtbl* vtbl;           // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureDoneParamTypes(char flags); // sub_14045cdc0
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureAcquireParamTypes(char flags /* src: GUESS (medium) */); // sub_14045ebb0
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureActivateParamTypes(unsigned int flags /* src: GUESS (medium) */); // sub_140461810
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureDialogueParamTypes(char flags /* src: GUESS (high) */); // sub_140462540
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureDialogueActivateParamTypes(char flags /* src: GUESS (medium) */); // sub_140464330
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureEatParamTypes(int flags); // sub_1404651b0
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureEscortParamTypes(char flags /* src: GUESS (medium) */); // sub_140467c90
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureFindParamTypes(char flags /* src: GUESS (high) */); // sub_1404694e0
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureFleeParamTypes(char flags); // sub_14046d0b0
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureFlightGrabParamTypes(char flags); // sub_14046e6a0
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureFollowParamTypes(char freeFlags /* src: GUESS (medium) */); // sub_1404723b0
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureFollowToParamTypes(char flags /* src: GUESS (medium) */); // sub_1404723f0
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureForceGreetParamTypes(bool flag); // sub_1404730f0
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureGuardParamTypes(char flags); // sub_140473eb0
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureHoldPositionParamTypes(unsigned char flags); // sub_140474620
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureHoverParamTypes(char flags /* src: GUESS (medium) */); // sub_140475a80
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureKeepAnEyeOnParamTypes(char flags); // sub_140476800
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureLockParamTypes(char flags); // sub_1404777f0
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureUnlockParamTypes(char flags); // sub_140477830
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureOrbitParamTypes(unsigned char flags); // sub_140478fc0
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedurePatrolParamTypes(char flags); // sub_14047c8d0
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedurePursueParamTypes(unsigned char flags); // sub_14047d2c0
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureSandboxParamTypes(char flags /* src: GUESS (medium) */); // sub_140482ae0
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureSayParamTypes(char flags); // sub_140483600
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureShoutParamTypes(char flags /* src: GUESS (high) */); // sub_140485220
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureSitParamTypes(char deleteFlags /* src: GUESS (medium) */); // sub_140487ac0
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureSleepParamTypes(char deleteFlags /* src: GUESS (medium) */); // sub_140487b00
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureTravelParamTypes(char flags); // sub_140489f00
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureUseIdleMarkerParamTypes(char flags); // sub_14048eb50
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureUseMagicParamTypes(char deleteFlags /* src: GUESS (medium) */); // sub_140490f40
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureUseWeaponParamTypes(char flags); // sub_140494150
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureWaitParamTypes(char flags); // sub_1404948a0
    SKD_METHOD BGSProcedureTyped* DeletingDtor_BGSProcedureBase_kProcedureWanderParamTypes(char flags); // sub_1404960d0
};

static_assert(sizeof(BGSProcedureTyped) == 0x38, "BGSProcedureTyped layout");
static_assert(offsetof(BGSProcedureTyped, parameters) == 0x08, "BGSProcedureTyped layout");
static_assert(offsetof(BGSProcedureTyped, parametersArePointers) == 0x20, "BGSProcedureTyped layout");
static_assert(offsetof(BGSProcedureTyped, flags) == 0x28, "BGSProcedureTyped layout");
static_assert(offsetof(BGSProcedureTyped, flagOverrides) == 0x30, "BGSProcedureTyped layout");
