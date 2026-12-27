// BGSProcedureFollow -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureFollow/BGSProcedureFollow.cpp;
// keep it in step with the class file.
// REAL BASES: BGSProcedureTyped (the family header of BGSProcedureTyped<BGSProcedureBase,&BGSProcedureParamInfo const * const kProcedureFollowParamTypes>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSProcedureTyped=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSProcedureTyped.h"

struct BGSProcedureFollow;

struct BGSProcedureFollowExecState;  // classhdr: method type
struct BGSVisitProceduresInitActorLocation;  // classhdr: method type
struct Struct_14046ef90;  // classhdr: method type
struct BGSProcedureFollow_vtbl {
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
static_assert(sizeof(BGSProcedureFollow_vtbl) == 0x118, "BGSProcedureFollow vtable");

struct BGSProcedureFollow : public BGSProcedureTyped {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureFollow();               // slot 000
    virtual void ValidateExecState() override;          // slot 007  retail: sub_14046ea50
    virtual IProcedureTreeExecState* CreateExecState() override; // slot 008  retail: sub_14046ea10
    virtual void InitExecState() override;              // slot 009  retail: sub_14046ead0
    virtual void InitActorLocation() override;          // slot 00A  retail: sub_14046ea80
    virtual void InitActorAnimPose() override;          // slot 00B  retail: sub_14046edc0
    virtual void Process(void* a2) override;            // slot 00C  retail: sub_14046ee20
    virtual void GetFollowTarget() override;            // slot 00D  retail: sub_14046ef90
    virtual void GetWarningToLeave() override;          // slot 010  retail: sub_14046f030
    virtual uint32_t GetNumParamsExpected() override;   // slot 011  retail: sub_14046ea00
    virtual void GetCanSucceed() override;              // slot 015  retail: sub_140472930

    // flat union member was: const BGSProcedureFollow_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* CreateExecState_14046ea10();       // sub_14046ea10
    SKD_METHOD bool ValidateExecState(BGSProcedureFollowExecState* obj /* src: GUESS (low) */);  // sub_14046ea50
    SKD_METHOD char* InitActorLocation(void** owner /* src: GUESS (low) */, BGSVisitProceduresInitActorLocation* out /* src: GUESS (low) */); // sub_14046ea80
    SKD_METHOD void InitExecState(void*** req /* src: GUESS (low) */);       // sub_14046ead0
    SKD_METHOD char InitActorAnimPose(void** arContext /* name src: FO4_PDB */);    // sub_14046edc0
    SKD_METHOD void Process(char** ctx /* src: GUESS (low) */); // sub_14046ee20
    SKD_METHOD unsigned* GetFollowTarget(unsigned* outDword /* src: GUESS (medium) */, Struct_14046ef90* ref /* src: GUESS (low) */); // sub_14046ef90
    SKD_METHOD BGSProcedureFollow* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1404724c0
    static __declspec(noinline) void InitSDM();                   // sub_14046f040
};

static_assert(sizeof(BGSProcedureFollow) == 0x38, "BGSProcedureFollow layout");
static_assert(offsetof(BGSProcedureFollow, parameters) == 0x08, "BGSProcedureFollow layout");
static_assert(offsetof(BGSProcedureFollow, parametersPointerMode) == 0x20, "BGSProcedureFollow layout");
static_assert(offsetof(BGSProcedureFollow, flags) == 0x28, "BGSProcedureFollow layout");
static_assert(offsetof(BGSProcedureFollow, flagOverrides) == 0x30, "BGSProcedureFollow layout");
