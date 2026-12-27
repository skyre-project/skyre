// BGSProcedureUseMagic -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureUseMagic.cpp, src/shared/tesforms/BGSProcedureUseMagic_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BGSProcedureTyped (the family header of BGSProcedureTyped<BGSProcedureBase,&BGSProcedureParamInfo const * const kProcedureUseMagicParamTypes>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSProcedureTyped=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"
#include "types/BGSProcedureTyped.h"

struct BGSProcedureUseMagic;

struct Struct_14048ef20;  // classhdr: method type
struct BGSVisitProceduresInitActorLocation;  // classhdr: method type
struct Struct_1404696e0;  // classhdr: method type
struct BGSProcedureUseMagic_vtbl {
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
static_assert(sizeof(BGSProcedureUseMagic_vtbl) == 0x118, "BGSProcedureUseMagic vtable");

struct BGSProcedureUseMagic : public BGSProcedureTyped {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureUseMagic();             // slot 000
    virtual void InitExecState() override;              // slot 009  retail: sub_14048edf0
    virtual void InitActorLocation() override;          // slot 00A  retail: sub_14048ef20
    virtual void Process(void* a2) override;            // slot 00C  retail: sub_14048efa0
    virtual uint32_t GetNumParamsExpected() override;   // slot 011  retail: sub_14048ede0

    // flat union member was: const BGSProcedureUseMagic_vtbl* vtbl;        // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long InitExecState(long long** arContext /* name src: FO4_PDB */);        // sub_14048edf0
    SKD_METHOD __int64 InitActorLocation(Struct_14048ef20* arContext /* name src: FO4_PDB */, BGSVisitProceduresInitActorLocation* arVisitor /* name src: FO4_PDB */); // sub_14048ef20
    SKD_METHOD void Process(long long* arContext /* name src: FO4_PDB */);          // sub_14048efa0
    SKD_METHOD BGSProcedureUseMagic* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140490fe0
    SKD_METHOD void ProcessHigh(Struct_1404696e0* ctx /* src: GUESS (high) */);   // sub_14048f1d0
    static SKD_METHOD void InitSDM();                   // sub_14048f0f0
    SKD_METHOD u64 ProcessLow(u64* arContext /* name src: FO4_PDB */); // sub_140490310
};

static_assert(sizeof(BGSProcedureUseMagic) == 0x38, "BGSProcedureUseMagic layout");
static_assert(offsetof(BGSProcedureUseMagic, parameters) == 0x08, "BGSProcedureUseMagic layout");
static_assert(offsetof(BGSProcedureUseMagic, parametersPointerMode) == 0x20, "BGSProcedureUseMagic layout");
static_assert(offsetof(BGSProcedureUseMagic, flags) == 0x28, "BGSProcedureUseMagic layout");
static_assert(offsetof(BGSProcedureUseMagic, flagOverrides) == 0x30, "BGSProcedureUseMagic layout");
