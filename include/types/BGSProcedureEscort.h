// BGSProcedureEscort -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureEscort.cpp, src/shared/tesforms/BGSProcedureEscort_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BGSProcedureTyped (the family header of BGSProcedureTyped<BGSProcedureBase,&BGSProcedureParamInfo const * const kProcedureEscortParamTypes>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSProcedureTyped=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSProcedureTyped.h"

struct BGSProcedureEscort;

struct Struct_1404655e0;  // classhdr: method type
struct Actor;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct BGSPackageDataLocation;  // classhdr: method type
struct TESPackage;  // classhdr: method type
struct BGSProcedureEscort_vtbl {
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
static_assert(sizeof(BGSProcedureEscort_vtbl) == 0x118, "BGSProcedureEscort vtable");

struct BGSProcedureEscort : public BGSProcedureTyped {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureEscort();               // slot 000
    virtual void InitExecState() override;              // slot 009  retail: sub_1404654d0
    virtual void InitActorLocation() override;          // slot 00A  retail: sub_1404655e0
    virtual void InitActorAnimPose() override;          // slot 00B  retail: sub_140465660
    virtual void Process(void* a2) override;            // slot 00C  retail: sub_1404656c0
    virtual void GetEscortTargets() override;           // slot 00E  retail: sub_140465720
    virtual uint32_t GetNumParamsExpected() override;   // slot 011  retail: sub_1404654c0

    // flat union member was: const BGSProcedureEscort_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long* InitExecState(long long** arContext /* name src: FO4_PDB */); // sub_1404654d0
    SKD_METHOD void InitActorLocation(Struct_1404655e0* arContext /* name src: FO4_PDB */, void* arVisitor /* name src: FO4_PDB */); // sub_1404655e0
    SKD_METHOD char InitActorAnimPose(void** arContext /* name src: FO4_PDB */);   // sub_140465660
    SKD_METHOD long long Process(void** arContext /* name src: FO4_PDB */);                // sub_1404656c0
    SKD_METHOD void InitFollowers(char*** pkgData /* src: GUESS (low) */);         // sub_140466c20
    SKD_METHOD BGSProcedureEscort* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140467d30
    static __declspec(noinline) void InitSDM();                   // sub_140465730
    SKD_METHOD void CreateFollower(Actor* obj /* src: GUESS (medium) */, TESForm* leader /* src: GUESS (low) */, BGSPackageDataLocation* packageLocation /* src: GUESS (low) */, TESPackage* package /* src: GUESS (low) */, float floatArg0 /* src: GUESS (low) */, float floatArg1 /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */); // sub_140467090
    SKD_METHOD void ProcessHigh(char*** targets /* src: GUESS (medium) */); // sub_140465810
    SKD_METHOD void ProcessLow(char*** object /* src: GUESS (low) */); // sub_1404662f0
};

static_assert(sizeof(BGSProcedureEscort) == 0x38, "BGSProcedureEscort layout");
static_assert(offsetof(BGSProcedureEscort, parameters) == 0x08, "BGSProcedureEscort layout");
static_assert(offsetof(BGSProcedureEscort, parametersPointerMode) == 0x20, "BGSProcedureEscort layout");
static_assert(offsetof(BGSProcedureEscort, flags) == 0x28, "BGSProcedureEscort layout");
static_assert(offsetof(BGSProcedureEscort, flagOverrides) == 0x30, "BGSProcedureEscort layout");
