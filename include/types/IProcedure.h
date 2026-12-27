// IProcedure -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/IProcedure.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IProcedure;

struct IProcedureTreeExecState;  // classhdr: method type
struct BGSListForm;  // classhdr: method type
struct IProcedure_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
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
};
static_assert(sizeof(IProcedure_vtbl) == 0xF8, "IProcedure vtable");

struct IProcedure {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IProcedure();                       // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void Compare();                             // slot 002  signature unknown
    virtual void Save();                                // slot 003  signature unknown
    virtual void Load();                                // slot 004  signature unknown
    virtual void vf5();                                 // slot 005  signature unknown
    virtual void Validate();                            // slot 006  signature unknown
    virtual void ValidateExecState();                   // slot 007  signature unknown
    virtual IProcedureTreeExecState* CreateExecState(); // slot 008  signature: slot_sigs.csv (LE_MAP: BGSProcedureBase::CreateExecState)
    virtual void InitExecState();                       // slot 009  signature unknown
    virtual void InitActorLocation();                   // slot 00A  signature unknown
    virtual void InitActorAnimPose();                   // slot 00B  signature unknown
    virtual void Process(void* a2);                     // slot 00C  signature: slot_sigs.csv (LE_MAP: BGSProcedureEscort::Process)
    virtual void GetFollowTarget();                     // slot 00D  signature unknown
    virtual void GetEscortTargets();                    // slot 00E  signature unknown
    virtual bool CheckGuardWarnTargets(void* a2, BGSListForm* a3); // slot 00F  signature: slot_sigs.csv (LE_MAP: BGSProcedureBase::CheckGuardWarnTargets)
    virtual void GetWarningToLeave();                   // slot 010  signature unknown
    virtual uint32_t GetNumParamsExpected();            // slot 011  signature: slot_sigs.csv (LE_MAP: BGSProcedureEscort::GetNumParamsExpected)
    virtual void QExpectedParamType();                  // slot 012  signature unknown
    virtual void QExpectedParamName();                  // slot 013  signature unknown
    virtual void GetParamRequired();                    // slot 014  signature unknown
    virtual void GetCanSucceed();                       // slot 015  signature unknown
    virtual void GetSuccessCompletesPackage();          // slot 016  signature unknown
    virtual void GetContinueWhenDone();                 // slot 017  signature unknown
    virtual void vf18();                                // slot 018  signature unknown
    virtual void GetCombatProcedure();                  // slot 019  signature unknown
    virtual void IsForceGreet();                        // slot 01A  signature unknown
    virtual void GetFlagOverrides();                    // slot 01B  signature unknown
    virtual void SetFlagOverrides();                    // slot 01C  signature unknown
    virtual void SetParameterListToPointerMode();       // slot 01D  signature unknown
    virtual void QType();                               // slot 01E  signature unknown

    // flat union member was: const IProcedure_vtbl* vtbl;                  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IProcedure* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14045cee0
};

static_assert(sizeof(IProcedure) == 0x8, "IProcedure layout");
