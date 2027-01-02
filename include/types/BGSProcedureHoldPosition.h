// BGSProcedureHoldPosition -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureHoldPosition.cpp;
// keep it in step with the class file.
// REAL BASES: BGSProcedureTyped (the family header of BGSProcedureTyped<BGSProcedureBase,&BGSProcedureParamInfo const * const kProcedureHoldPositionParamTypes>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSProcedureTyped=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSProcedureTyped.h"

struct BGSProcedureHoldPosition;

struct BGSProcedureHoldPosition_vtbl {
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
static_assert(sizeof(BGSProcedureHoldPosition_vtbl) == 0x118, "BGSProcedureHoldPosition vtable");

struct BGSProcedureHoldPosition : public BGSProcedureTyped {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureHoldPosition();         // slot 000
    virtual void Process(void* a2) override;            // slot 00C  retail: sub_1404740b0
    virtual uint32_t GetNumParamsExpected() override;   // slot 011  retail: sub_1404740a0
    virtual void GetCombatProcedure() override;         // slot 019  retail: sub_140474770
    virtual void GetMentalOnly() override;              // slot 01F  retail: sub_140474780

    // flat union member was: const BGSProcedureHoldPosition_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 Process(void** arContext /* name src: FO4_PDB */); // sub_1404740b0
    SKD_METHOD BGSProcedureHoldPosition* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140474690
    static __declspec(noinline) void InitSDM();                   // sub_140474160
};

static_assert(sizeof(BGSProcedureHoldPosition) == 0x38, "BGSProcedureHoldPosition layout");
static_assert(offsetof(BGSProcedureHoldPosition, parameters) == 0x08, "BGSProcedureHoldPosition layout");
static_assert(offsetof(BGSProcedureHoldPosition, parametersPointerMode) == 0x20, "BGSProcedureHoldPosition layout");
static_assert(offsetof(BGSProcedureHoldPosition, flags) == 0x28, "BGSProcedureHoldPosition layout");
static_assert(offsetof(BGSProcedureHoldPosition, flagOverrides) == 0x30, "BGSProcedureHoldPosition layout");
