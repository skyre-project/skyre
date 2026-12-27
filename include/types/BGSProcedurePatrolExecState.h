// BGSProcedurePatrolExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedurePatrolExecState/BGSProcedurePatrolExecState.cpp, src/shared/tesforms/BGSProcedurePatrolExecState/BGSProcedurePatrolExecState_p2.cpp, src/shared/tesforms/BGSProcedurePatrolExecState/BGSProcedurePatrolExecState_p3.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedurePatrolExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct BGSProcedureSitSleepExecState;
struct BGSProcedureUseIdleMarkerExecState;
struct PathingRequest;
struct PatrolActorPackageData;
struct BGSProcedurePatrolExecState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct CustomActorPackageData;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSProcedurePatrolExecState_vtbl {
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
static_assert(sizeof(BGSProcedurePatrolExecState_vtbl) == 0x48, "BGSProcedurePatrolExecState vtable");

struct BGSProcedurePatrolExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedurePatrolExecState();      // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_14047bf20
    virtual void vf2() override;                        // slot 002  retail: sub_14047be40
    virtual void vf6() override;                        // slot 006  retail: sub_14047bfa0
    virtual void vf7() override;                        // slot 007  retail: sub_14047c120
    virtual void vf8() override;                        // slot 008  retail: sub_14047c390

    // flat union member was: const BGSProcedurePatrolExecState_vtbl* vtbl; // classhdr: vtable access

    float standardPatrolPointRadius;          // 08  // src: FO4_PDB (confidence: high) BGSProcedurePatrolExecState::fStandardPatrolPointRadius (start value of GetPatrolPointRadius in both games)
    unsigned char _pad_C[0x4];
    PatrolActorPackageData* patrolData;       // 10  (run time: PatrolActorPackageData)  // src: FO4_PDB +0x10 (old: patrolActorPackageData)
    BGSProcedureUseIdleMarkerExecState* useIdleMarkerExecState; // 18  (FO4_PDB: BGSProcedureUseIdleMarkerExecState)  // src: FO4_PDB +0x18 (old: unk18)
    BGSProcedureSitSleepExecState* sitSleepExecState;  // 20  // src: FO4_PDB +0x20 (old: unk20)
    uint64_t furnTarget;                      // 28  std::uint64_t  // src: FO4_PDB (confidence: high) BGSProcedurePatrolExecState::FurnTarget (embedded wrapper passed to the sit or sleep state in InitLoadGame)
    uint64_t nextPath;                           // 30  std::uint64_t  // src: FO4_PDB +0x30 (old: unk30)
    uint64_t toOneAheadMarkerPathRequest;                           // 38  std::uint64_t  // src: FO4_PDB +0x38 (old: unk38)
    void* oneToTwoAheadMarkerPathRequest;                              // 40  // src: FO4_PDB +0x40 (old: unk40)
    PathingRequest* pathRequest;              // 48  // src: FO4_PDB +0x48 (old: unk48)
    uint8_t pathThroughMarker;                // 50  std::uint8_t  // src: FO4_PDB (confidence: high) BGSProcedurePatrolExecState::bPathThroughMarker (cleared and set in StartTravelToRef and saved after the path request)
    bool completed;                           // 51  // src: FO4_PDB (confidence: high) BGSProcedurePatrolExecState::bCompleted (makes the node succeed in AtRef and is set after the at reference behaviour)
    uint8_t initInFlight;                            // 52  std::uint8_t  // src: FO4_PDB +0x52 (old: unk52)
    unsigned char _pad_53[0x5];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSProcedurePatrolExecState* Construct();           // sub_14047bbc0
    SKD_METHOD void RecycleChildren();                  // sub_14047be40
    SKD_METHOD long long CleanUp(long long* targetPtr /* src: GUESS (medium) */);             // sub_14047bf20
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */, CustomActorPackageData* ctx /* src: GUESS (low) */); // sub_14047bfa0
    SKD_METHOD void InitLoadGame();                     // sub_14047c390
    SKD_METHOD float GetPatrolPointRadius();            // sub_14047c4a0
    SKD_METHOD BGSProcedurePatrolExecState* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) noexcept;       // sub_14047c9b0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */, CustomActorPackageData* ctx /* src: GUESS (low) */); // sub_14047c120
    SKD_METHOD void** Destruct();                       // sub_14047bd20
};

static_assert(sizeof(BGSProcedurePatrolExecState) == 0x58, "BGSProcedurePatrolExecState layout");
static_assert(offsetof(BGSProcedurePatrolExecState, standardPatrolPointRadius) == 0x08, "BGSProcedurePatrolExecState layout");
static_assert(offsetof(BGSProcedurePatrolExecState, patrolData) == 0x10, "BGSProcedurePatrolExecState layout");
static_assert(offsetof(BGSProcedurePatrolExecState, useIdleMarkerExecState) == 0x18, "BGSProcedurePatrolExecState layout");
static_assert(offsetof(BGSProcedurePatrolExecState, sitSleepExecState) == 0x20, "BGSProcedurePatrolExecState layout");
static_assert(offsetof(BGSProcedurePatrolExecState, furnTarget) == 0x28, "BGSProcedurePatrolExecState layout");
static_assert(offsetof(BGSProcedurePatrolExecState, nextPath) == 0x30, "BGSProcedurePatrolExecState layout");
static_assert(offsetof(BGSProcedurePatrolExecState, toOneAheadMarkerPathRequest) == 0x38, "BGSProcedurePatrolExecState layout");
static_assert(offsetof(BGSProcedurePatrolExecState, oneToTwoAheadMarkerPathRequest) == 0x40, "BGSProcedurePatrolExecState layout");
static_assert(offsetof(BGSProcedurePatrolExecState, pathRequest) == 0x48, "BGSProcedurePatrolExecState layout");
static_assert(offsetof(BGSProcedurePatrolExecState, pathThroughMarker) == 0x50, "BGSProcedurePatrolExecState layout");
static_assert(offsetof(BGSProcedurePatrolExecState, completed) == 0x51, "BGSProcedurePatrolExecState layout");
static_assert(offsetof(BGSProcedurePatrolExecState, initInFlight) == 0x52, "BGSProcedurePatrolExecState layout");
