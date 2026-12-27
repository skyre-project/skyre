// BGSProcedureFollowTo -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureFollowTo.cpp;
// keep it in step with the class file.
// REAL BASES: BGSProcedureTyped (the family header of BGSProcedureTyped<BGSProcedureBase,&BGSProcedureParamInfo const * const kProcedureFollowToParamTypes>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSProcedureTyped=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSProcedureTyped.h"

struct BGSProcedureFollowTo;

struct Struct_14046f670;  // classhdr: method type
struct BGSProcedureFollowTo_vtbl {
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
static_assert(sizeof(BGSProcedureFollowTo_vtbl) == 0x118, "BGSProcedureFollowTo vtable");

struct BGSProcedureFollowTo : public BGSProcedureTyped {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureFollowTo();             // slot 000
    virtual void ValidateExecState() override;          // slot 007  retail: sub_14046f170
    virtual IProcedureTreeExecState* CreateExecState() override; // slot 008  retail: sub_14046f130
    virtual void InitExecState() override;              // slot 009  retail: sub_14046f1f0
    virtual void InitActorLocation() override;          // slot 00A  retail: sub_14046f1a0
    virtual void Process(void* a2) override;            // slot 00C  retail: sub_14046f500
    virtual void GetFollowTarget() override;            // slot 00D  retail: sub_14046f670
    virtual uint32_t GetNumParamsExpected() override;   // slot 011  retail: sub_14046f120

    // flat union member was: const BGSProcedureFollowTo_vtbl* vtbl;        // classhdr: vtable access

    uint8_t protectLeader;                    // 38  std::uint8_t  // src: FO4_PDB +0x38 (old: unk38)
    unsigned char _pad_39[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long CreateExecState_14046f130(); // sub_14046f130
    SKD_METHOD bool ValidateExecState(void* target /* src: GUESS (low) */);      // sub_14046f170
    SKD_METHOD long long InitActorLocation(void** ctx /* src: GUESS (low) */, char* followArg /* src: GUESS (low) */); // sub_14046f1a0
    SKD_METHOD void InitExecState(long long** args /* src: GUESS (low) */);       // sub_14046f1f0
    SKD_METHOD int Process(void** args /* src: GUESS (low) */);                     // sub_14046f500
    SKD_METHOD unsigned int* GetFollowTarget(unsigned int* out /* src: GUESS (medium) */, Struct_14046f670* ctx /* src: GUESS (low) */);        // sub_14046f670
    SKD_METHOD BGSProcedureFollowTo* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);  // sub_140472660
    static __declspec(noinline) void InitSDM();                   // sub_14046f710
};

static_assert(sizeof(BGSProcedureFollowTo) == 0x40, "BGSProcedureFollowTo layout");
static_assert(offsetof(BGSProcedureFollowTo, parameters) == 0x08, "BGSProcedureFollowTo layout");
static_assert(offsetof(BGSProcedureFollowTo, parametersPointerMode) == 0x20, "BGSProcedureFollowTo layout");
static_assert(offsetof(BGSProcedureFollowTo, flags) == 0x28, "BGSProcedureFollowTo layout");
static_assert(offsetof(BGSProcedureFollowTo, flagOverrides) == 0x30, "BGSProcedureFollowTo layout");
static_assert(offsetof(BGSProcedureFollowTo, protectLeader) == 0x38, "BGSProcedureFollowTo layout");
