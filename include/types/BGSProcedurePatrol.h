// BGSProcedurePatrol -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedurePatrol/BGSProcedurePatrol.cpp, src/shared/tesforms/BGSProcedurePatrol/BGSProcedurePatrol_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BGSProcedureTyped (the family header of BGSProcedureTyped<BGSProcedureBase,&BGSProcedureParamInfo const * const kProcedurePatrolParamTypes>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSProcedureTyped=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSProcedureTyped.h"

struct BGSProcedurePatrol;

struct Struct_1404792c0;  // classhdr: method type
struct Struct_140479480;  // classhdr: method type
struct BGSVisitProceduresInitActorLocation;  // classhdr: method type
struct Struct_140479550;  // classhdr: method type
struct Struct_1404797c0;  // classhdr: method type
struct BGSProcedurePatrol_vtbl {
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
static_assert(sizeof(BGSProcedurePatrol_vtbl) == 0x118, "BGSProcedurePatrol vtable");

struct BGSProcedurePatrol : public BGSProcedureTyped {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedurePatrol();               // slot 000
    virtual void InitExecState() override;              // slot 009  retail: sub_1404792c0
    virtual void InitActorLocation() override;          // slot 00A  retail: sub_140479480
    virtual void InitActorAnimPose() override;          // slot 00B  retail: sub_140479550
    virtual void Process(void* a2) override;            // slot 00C  retail: sub_1404797c0
    virtual uint32_t GetNumParamsExpected() override;   // slot 011  retail: sub_1404792b0

    // flat union member was: const BGSProcedurePatrol_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long InitExecState(Struct_1404792c0* ctx /* src: GUESS (low) */);       // sub_1404792c0
    SKD_METHOD int InitActorLocation(Struct_140479480* ctx /* src: GUESS (low) */, BGSVisitProceduresInitActorLocation* out /* src: GUESS (medium) */);      // sub_140479480
    SKD_METHOD unsigned char InitActorAnimPose(Struct_140479550* context /* src: GUESS (low) */);   // sub_140479550
    SKD_METHOD char Process(long long** args /* src: GUESS (low) */);       // sub_1404797c0
    SKD_METHOD void TravelingToNextRef(__int64** pkgData /* src: GUESS (low) */, bool forceFlag /* src: GUESS (low) */); // sub_14047a550
    SKD_METHOD void StartTravelToRefLow(char** ctx /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_14047ae70
    SKD_METHOD float TravelingToNextRefLow(char** context /* src: GUESS (low) */, unsigned char mode /* src: GUESS (low) */, float timeBudget /* src: GUESS (medium) */); // sub_14047b250
    SKD_METHOD BGSProcedurePatrol* DeletingDtor(unsigned int flag /* src: GUESS (high) */);       // sub_14047c970
    SKD_METHOD void ProcessHigh(void*** arContext /* name src: FO4_PDB */); // sub_1404799e0
    SKD_METHOD void StartTravelToRef(Struct_1404797c0* pathCtx /* src: GUESS (medium) */, bool allowPartial /* src: GUESS (low) */, bool forceCheck /* src: GUESS (low) */); // sub_140479f20
    SKD_METHOD __int64 StartAtRefBehavior(Struct_1404797c0* args /* src: GUESS (medium) */);     // sub_14047a480
    SKD_METHOD char ProcessLow(Struct_1404797c0* ctx /* src: GUESS (low) */);       // sub_14047ac50
    SKD_METHOD float AtRefLow(Struct_1404797c0* ctx /* src: GUESS (medium) */, bool forceFlag /* src: GUESS (low) */, float budget /* src: GUESS (medium) */);      // sub_14047b5c0
    static __declspec(noinline) void InitSDM();                   // sub_140479880
    SKD_METHOD void AtRef(Struct_1404797c0* context /* src: GUESS (high) */, bool allowPartial /* src: GUESS (low) */); // sub_14047a880
    SKD_METHOD char ProcessStaticPath(Struct_1404797c0* context /* src: GUESS (high) */); // sub_14047b840
};

static_assert(sizeof(BGSProcedurePatrol) == 0x38, "BGSProcedurePatrol layout");
static_assert(offsetof(BGSProcedurePatrol, parameters) == 0x08, "BGSProcedurePatrol layout");
static_assert(offsetof(BGSProcedurePatrol, parametersPointerMode) == 0x20, "BGSProcedurePatrol layout");
static_assert(offsetof(BGSProcedurePatrol, flags) == 0x28, "BGSProcedurePatrol layout");
static_assert(offsetof(BGSProcedurePatrol, flagOverrides) == 0x30, "BGSProcedurePatrol layout");
