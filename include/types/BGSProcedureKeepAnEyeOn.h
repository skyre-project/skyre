// BGSProcedureKeepAnEyeOn -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureKeepAnEyeOn.cpp;
// keep it in step with the class file.
// REAL BASES: BGSProcedureTyped (the family header of BGSProcedureTyped<BGSProcedureBase,&BGSProcedureParamInfo const * const kProcedureKeepAnEyeOnParamTypes>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSProcedureTyped=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSProcedureTyped.h"

struct BGSProcedureKeepAnEyeOn;

struct Struct_140475d80;  // classhdr: method type
struct Actor;  // classhdr: method type
struct Struct_14045c070;  // classhdr: method type
struct BGSProcedureKeepAnEyeOn_vtbl {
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
static_assert(sizeof(BGSProcedureKeepAnEyeOn_vtbl) == 0x118, "BGSProcedureKeepAnEyeOn vtable");

struct BGSProcedureKeepAnEyeOn : public BGSProcedureTyped {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureKeepAnEyeOn();          // slot 000
    virtual void Process(void* a2) override;            // slot 00C  retail: sub_140475d80
    virtual uint32_t GetNumParamsExpected() override;   // slot 011  retail: sub_140475d70
    virtual void GetMentalOnly() override;              // slot 01F  retail: sub_140476950

    // flat union member was: const BGSProcedureKeepAnEyeOn_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Process(Struct_140475d80* arContext /* name src: FO4_PDB */);  // sub_140475d80
    SKD_METHOD bool ConsiderPursuingActor(Actor* apTarget /* name src: FO4_PDB */, char* arContext /* name src: FO4_PDB */); // sub_140476100
    SKD_METHOD BGSProcedureKeepAnEyeOn* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140476870
    static SKD_METHOD long long InitSDM();              // sub_140475e30
    SKD_METHOD void ProcessHigh(Struct_14045c070* ctx /* src: GUESS (medium) */);           // sub_140475f10
};

static_assert(sizeof(BGSProcedureKeepAnEyeOn) == 0x38, "BGSProcedureKeepAnEyeOn layout");
static_assert(offsetof(BGSProcedureKeepAnEyeOn, parameters) == 0x08, "BGSProcedureKeepAnEyeOn layout");
static_assert(offsetof(BGSProcedureKeepAnEyeOn, parametersPointerMode) == 0x20, "BGSProcedureKeepAnEyeOn layout");
static_assert(offsetof(BGSProcedureKeepAnEyeOn, flags) == 0x28, "BGSProcedureKeepAnEyeOn layout");
static_assert(offsetof(BGSProcedureKeepAnEyeOn, flagOverrides) == 0x30, "BGSProcedureKeepAnEyeOn layout");
