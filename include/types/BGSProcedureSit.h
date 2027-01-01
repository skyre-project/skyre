// BGSProcedureSit -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureSit.cpp;
// keep it in step with the class file.
// REAL BASES: BGSProcedureTyped (the family header of BGSProcedureTyped<BGSProcedureBase,&BGSProcedureParamInfo const * const kProcedureSitParamTypes>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSProcedureTyped=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSProcedureTyped.h"

struct BGSProcedureSit;

struct BGSProcedureSitSleepExecState;  // classhdr: method type
struct Struct_140485e10;  // classhdr: method type
struct BGSVisitProceduresInitActorLocation;  // classhdr: method type
struct BGSProcedureSit_vtbl {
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
static_assert(sizeof(BGSProcedureSit_vtbl) == 0x118, "BGSProcedureSit vtable");

struct BGSProcedureSit : public BGSProcedureTyped {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureSit();                  // slot 000
    virtual void ValidateExecState() override;          // slot 007  retail: sub_140485a20
    virtual IProcedureTreeExecState* CreateExecState() override; // slot 008  retail: sub_1404859e0
    virtual void InitExecState() override;              // slot 009  retail: sub_140485e10
    virtual void InitActorLocation() override;          // slot 00A  retail: sub_140485e60
    virtual void InitActorAnimPose() override;          // slot 00B  retail: sub_140485a50
    virtual void Process(void* a2) override;            // slot 00C  retail: sub_140486000
    virtual uint32_t GetNumParamsExpected() override;   // slot 011  retail: sub_1404859c0
    virtual void GetCanSucceed() override;              // slot 015  retail: sub_1404859d0
    virtual void GetContinueWhenDone() override;        // slot 017  retail: sub_140485ff0

    // flat union member was: const BGSProcedureSit_vtbl* vtbl;             // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long CreateExecState_1404859e0(); // sub_1404859e0
    SKD_METHOD bool ValidateExecState(BGSProcedureSitSleepExecState* obj /* src: GUESS (low) */); // sub_140485a20
    SKD_METHOD void InitActorAnimPose(char*** args /* src: GUESS (low) */);    // sub_140485a50
    SKD_METHOD void InitExecState(Struct_140485e10* arContext /* name src: FO4_PDB */);     // sub_140485e10
    SKD_METHOD char InitActorLocation(void** ownerPair /* src: GUESS (low) */, BGSVisitProceduresInitActorLocation* outBuf /* src: GUESS (low) */);       // sub_140485e60
    SKD_METHOD __int64 Process(__int64* arContext /* name src: FO4_PDB */); // sub_140486000
    SKD_METHOD BGSProcedureSit* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140487bd0
    static __declspec(noinline) void InitSDM();                   // sub_140486090
    static SKD_METHOD void StaticDtor();                // sub_14178ba20
};

static_assert(sizeof(BGSProcedureSit) == 0x38, "BGSProcedureSit layout");
static_assert(offsetof(BGSProcedureSit, parameters) == 0x08, "BGSProcedureSit layout");
static_assert(offsetof(BGSProcedureSit, parametersPointerMode) == 0x20, "BGSProcedureSit layout");
static_assert(offsetof(BGSProcedureSit, flags) == 0x28, "BGSProcedureSit layout");
static_assert(offsetof(BGSProcedureSit, flagOverrides) == 0x30, "BGSProcedureSit layout");
