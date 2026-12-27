// BGSProcedureSandbox -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureSandbox.cpp;
// keep it in step with the class file.
// REAL BASES: BGSProcedureTyped (the family header of BGSProcedureTyped<BGSProcedureBase,&BGSProcedureParamInfo const * const kProcedureSandboxParamTypes>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSProcedureTyped=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSProcedureTyped.h"

struct BGSProcedureSandbox;

struct BGSVisitProceduresInitActorLocation;  // classhdr: method type
struct BGSProcedureSandbox_vtbl {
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
static_assert(sizeof(BGSProcedureSandbox_vtbl) == 0x118, "BGSProcedureSandbox vtable");

struct BGSProcedureSandbox : public BGSProcedureTyped {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureSandbox();              // slot 000
    virtual void InitExecState() override;              // slot 009  retail: sub_14047d660
    virtual void InitActorLocation() override;          // slot 00A  retail: sub_14047da90
    virtual void InitActorAnimPose() override;          // slot 00B  retail: sub_14047d950
    virtual void Process(void* a2) override;            // slot 00C  retail: sub_14047dc00
    virtual uint32_t GetNumParamsExpected() override;   // slot 011  retail: sub_14047d650
    virtual void vf18() override;                       // slot 018  retail: sub_140482e30

    // flat union member was: const BGSProcedureSandbox_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void InitExecState(long long** args /* src: GUESS (medium) */);   // sub_14047d660
    SKD_METHOD int InitActorAnimPose(char** ctx /* src: GUESS (low) */); // sub_14047d950
    SKD_METHOD long long InitActorLocation(long long* ctx /* src: GUESS (low) */, BGSVisitProceduresInitActorLocation* outRec /* src: GUESS (medium) */); // sub_14047da90
    SKD_METHOD long long Process(void** arContext /* name src: FO4_PDB */);            // sub_14047dc00
    SKD_METHOD BGSProcedureSandbox* DeletingDtor(unsigned int flags);       // sub_140482b80
    static SKD_METHOD unsigned long long InitSDM();     // sub_14047dcb0
};

static_assert(sizeof(BGSProcedureSandbox) == 0x38, "BGSProcedureSandbox layout");
static_assert(offsetof(BGSProcedureSandbox, parameters) == 0x08, "BGSProcedureSandbox layout");
static_assert(offsetof(BGSProcedureSandbox, parametersPointerMode) == 0x20, "BGSProcedureSandbox layout");
static_assert(offsetof(BGSProcedureSandbox, flags) == 0x28, "BGSProcedureSandbox layout");
static_assert(offsetof(BGSProcedureSandbox, flagOverrides) == 0x30, "BGSProcedureSandbox layout");
