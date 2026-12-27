// BGSProcedureSitSleepExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureSitSleepExecState/BGSProcedureSitSleepExecState.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureSitSleepExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct BGSPackageDataRef;
struct BGSProcedureActivateExecState;
struct PathingRequest;
struct BGSProcedureSitSleepExecState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct CustomActorPackageData;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSProcedureSitSleepExecState_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
};
static_assert(sizeof(BGSProcedureSitSleepExecState_vtbl) == 0x48, "BGSProcedureSitSleepExecState vtable");

struct BGSProcedureSitSleepExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureSitSleepExecState();    // slot 000
    virtual void vf2() override;                        // slot 002  retail: sub_140486ab0
    virtual void vf6() override;                        // slot 006  retail: sub_140486bb0
    virtual void vf7() override;                        // slot 007  retail: sub_140486c70
    virtual void vf8() override;                        // slot 008  retail: sub_140486d50

    // flat union member was: const BGSProcedureSitSleepExecState_vtbl* vtbl; // classhdr: vtable access

    BGSPackageDataRef* furniture;             // 08  (run time: BGSPackageDataRef)  // src: FO4_PDB +0x8 (old: packageDataRef)
    BGSProcedureActivateExecState* activateExecState; // 10  (run time: BGSProcedureActivateExecState)  // src: FO4_PDB +0x10 (old: procedureActivateExecState)
    PathingRequest* pathRequest;              // 18  (run time: PathingRequest)  // src: FO4_PDB +0x18 (old: pathingRequest)
    uint8_t sleep;                            // 20  std::uint8_t  // src: FO4_PDB +0x20 (old: unk20)
    unsigned char _pad_21[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long InitSit(unsigned long long newValue /* src: GUESS (low) */);       // sub_140486810
    SKD_METHOD unsigned long long InitSleep(unsigned long long value /* src: GUESS (low) */);     // sub_1404868c0
    SKD_METHOD void SetExternalTarget(unsigned long long value /* src: GUESS (medium) */); // sub_140486970
    SKD_METHOD void* Destruct();                        // sub_1404869f0
    SKD_METHOD void RecycleChildren();                  // sub_140486ab0
    SKD_METHOD long long SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, CustomActorPackageData* extra /* src: GUESS (low) */); // sub_140486bb0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */, CustomActorPackageData* other /* src: GUESS (low) */); // sub_140486c70
    SKD_METHOD void InitLoadGame();                     // sub_140486d50
    SKD_METHOD void ProcessHigh(char*** pkgCtx /* src: GUESS (low) */); // sub_140486dd0
    SKD_METHOD void ProcessLow(char*** ctx /* src: GUESS (low) */);             // sub_1404871b0
    SKD_METHOD void ProcessActivate(void*** a2);        // sub_140487600
    SKD_METHOD BGSProcedureSitSleepExecState* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140487c10
    SKD_METHOD long long* Process(long long** arContext /* name src: FO4_PDB */); // sub_140486b40
    SKD_METHOD BGSProcedureSitSleepExecState* Construct();           // sub_1404867e0
};

static_assert(sizeof(BGSProcedureSitSleepExecState) == 0x28, "BGSProcedureSitSleepExecState layout");
static_assert(offsetof(BGSProcedureSitSleepExecState, furniture) == 0x08, "BGSProcedureSitSleepExecState layout");
static_assert(offsetof(BGSProcedureSitSleepExecState, activateExecState) == 0x10, "BGSProcedureSitSleepExecState layout");
static_assert(offsetof(BGSProcedureSitSleepExecState, pathRequest) == 0x18, "BGSProcedureSitSleepExecState layout");
static_assert(offsetof(BGSProcedureSitSleepExecState, sleep) == 0x20, "BGSProcedureSitSleepExecState layout");
