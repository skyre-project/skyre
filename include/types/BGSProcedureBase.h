// BGSProcedureBase -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureBase/BGSProcedureBase.cpp;
// keep it in step with the class file.
// REAL BASES: IProcedure at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IProcedure=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"
#include "types/IProcedure.h"

struct BGSPackageFlagOverrides;
struct BGSProcedureBase;

struct TESFile;  // classhdr: method type
struct Opaque_14045c240_newValue;  // classhdr: method type
struct BGSProcessContext;
struct BGSProcedureBase_vtbl {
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
};
static_assert(sizeof(BGSProcedureBase_vtbl) == 0x110, "BGSProcedureBase vtable");

struct BGSProcedureBase : public IProcedure {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureBase();                 // slot 000
    virtual void Load() override;                       // slot 004  retail: sub_14045ba80
    virtual void vf5() override;                        // slot 005  retail: sub_14045be60
    virtual void Validate() override;                   // slot 006  retail: sub_14045bf20
    virtual void ValidateExecState() override;          // slot 007  retail: sub_14045bfe0
    virtual IProcedureTreeExecState* CreateExecState() override; // slot 008  retail: sub_14045c020
    virtual void InitExecState() override;              // slot 009  retail: sub_14045d1a0
    virtual SKD_METHOD void InitActorLocation() override; // slot 00A  sub_14045d190
    virtual void InitActorAnimPose() override;          // slot 00B  retail: sub_14045d180
    virtual void GetFollowTarget() override;            // slot 00D  retail: sub_14045d110
    virtual void GetEscortTargets() override;           // slot 00E  retail: sub_14045d060
    virtual bool CheckGuardWarnTargets(void* a2, BGSListForm* a3) override; // slot 00F  retail: sub_14045cf20
    virtual void GetWarningToLeave() override;          // slot 010  retail: sub_14045d170
    virtual void GetCanSucceed() override;              // slot 015  retail: sub_14045d030
    virtual void GetSuccessCompletesPackage() override; // slot 016  retail: sub_14045d160
    virtual void GetContinueWhenDone() override;        // slot 017  retail: sub_14045d050
    virtual void vf18() override;                       // slot 018  retail: sub_14045d150
    virtual void GetCombatProcedure() override;         // slot 019  retail: sub_14045d040
    virtual void IsForceGreet() override;               // slot 01A  retail: sub_14045d1c0
    virtual void GetFlagOverrides() override;           // slot 01B  retail: sub_14045d100
    virtual void SetFlagOverrides() override;           // slot 01C  retail: sub_14045c240
    virtual void SetParameterListToPointerMode() override; // slot 01D  retail: sub_14045be70
    virtual void GetMentalOnly();                       // slot 01F  signature unknown
    virtual void vf20();                                // slot 020  signature unknown
    virtual void SetSuccessCompletesPackage(bool a2);   // slot 021  signature: slot_sigs.csv (LE_MAP: BGSProcedureBase::SetSuccessCompletesPackage)

    // flat union member was: const BGSProcedureBase_vtbl* vtbl;            // classhdr: vtable access

    clib::BSTArray<void> parameters;          // 08  BSTArray<void>  // src: FO4_PDB +0x8 (old: unk08)
    uint8_t parametersPointerMode;            // 20  std::uint8_t  // src: FO4_PDB (confidence: high) BGSProcedureBase::Parameters.bPointerMode (tested in Validate and cleared in the constructor in both games)
    unsigned char _pad_21[0x7];
    uint32_t flags;                           // 28  std::uint32_t  // src: FO4_PDB +0x28 (old: unk28)
    unsigned char _pad_2C[0x4];
    BGSPackageFlagOverrides* flagOverrides;   // 30  // src: FO4_PDB +0x30 (old: unk30)  // type src: FO4_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Load(TESFile* apFile /* name src: FO4_PDB */);     // sub_14045ba80
    SKD_METHOD void SetParameterListToPointerMode(char* aPackageDataList /* name src: FO4_PDB */, bool bmode /* name src: FO4_PDB */); // sub_14045be70
    SKD_METHOD bool Validate(void** arContext /* name src: FO4_PDB */ /* src: GUESS (low) */);        // sub_14045bf20
    SKD_METHOD bool ValidateExecState(BGSProcedureBase* arState /* name src: FO4_PDB */); // sub_14045bfe0
    SKD_METHOD uint64_t GetRegisteredInstance();        // sub_14045c020
    SKD_METHOD void SetFlagOverrides(Opaque_14045c240_newValue* newValue /* src: GUESS (low) */); // sub_14045c240
    __declspec(noinline) void Destruct() noexcept;                         // sub_14045cc90
    SKD_METHOD BGSProcedureBase* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14045ce60
    SKD_METHOD BGSProcedureBase* Construct_14045eaa0() noexcept; // sub_14045eaa0
    SKD_METHOD long long* AllocateLocation(BGSProcessContext* arContext /* name src: FO4_PDB */, unsigned int aiParamIndex /* name src: FO4_PDB */, long long* arpLocation /* name src: FO4_PDB */); // sub_14045c070
    SKD_METHOD char MountOrDismountHorse(char abMount /* name src: FO4_PDB */); // sub_14045c650
    SKD_METHOD void* GetFlagOverrides_14045d100();      // sub_14045d100
    SKD_METHOD bool GetSuccessCompletesPackage_14045d160(); // sub_14045d160
};

static_assert(sizeof(BGSProcedureBase) == 0x38, "BGSProcedureBase layout");
static_assert(offsetof(BGSProcedureBase, parameters) == 0x08, "BGSProcedureBase layout");
static_assert(offsetof(BGSProcedureBase, parametersPointerMode) == 0x20, "BGSProcedureBase layout");
static_assert(offsetof(BGSProcedureBase, flags) == 0x28, "BGSProcedureBase layout");
static_assert(offsetof(BGSProcedureBase, flagOverrides) == 0x30, "BGSProcedureBase layout");
