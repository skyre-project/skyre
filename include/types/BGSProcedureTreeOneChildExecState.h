// BGSProcedureTreeOneChildExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureTreeOneChildExecState.cpp;
// keep it in step with the class file.
// REAL BASES: IProcedureTreeExecState at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IProcedureTreeExecState=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IProcedureTreeExecState.h"

struct IProcedureTreeExecState;
struct BGSProcedureTreeOneChildExecState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct CustomActorPackageData;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSProcedureTreeOneChildExecState_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CleanUp;  // src: LE_MAP
    /* 002 */ void* RecycleChildren;  // src: LE_MAP
    /* 003 */ void* GetDialogueTopicSelection;  // src: LE_MAP
    /* 004 */ void* GetHoldPositionLocation;  // src: LE_MAP
    /* 005 */ void* QType;  // src: LE_MAP
    /* 006 */ void* SaveGame;  // src: LE_MAP
    /* 007 */ void* LoadGame;  // src: LE_MAP
    /* 008 */ void* InitLoadGame;  // src: FO4_PDB
    /* 009 */ void* QNodeIndex;  // src: LE_MAP
};
static_assert(sizeof(BGSProcedureTreeOneChildExecState_vtbl) == 0x50, "BGSProcedureTreeOneChildExecState vtable");

struct BGSProcedureTreeOneChildExecState : public IProcedureTreeExecState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureTreeOneChildExecState(); // slot 000
    virtual void CleanUp() override;                    // slot 001  retail: sub_1404594f0
    virtual void RecycleChildren() override;            // slot 002  retail: sub_14045b070
    virtual void GetDialogueTopicSelection() override;  // slot 003  retail: sub_14045ac20
    virtual void GetHoldPositionLocation() override;    // slot 004  retail: sub_14045ace0
    virtual void SaveGame() override;                   // slot 006  retail: sub_14048b1e0
    virtual void LoadGame() override;                   // slot 007  retail: sub_14048b260
    virtual void InitLoadGame(BGSLoadFormBuffer* a2) override; // slot 008  retail: sub_14048b340
    virtual void QNodeIndex();                          // slot 009  signature unknown

    // flat union member was: const BGSProcedureTreeOneChildExecState_vtbl* vtbl; // classhdr: vtable access

    IProcedureTreeExecState* childState;      // 08  (run time: IProcedureTreeExecState)  // src: FO4_PDB +0x8 (old: unk08)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct_140456b10();             // sub_140456b10
    SKD_METHOD void** Destruct_140456f90();             // sub_140456f90
    SKD_METHOD BGSProcedureTreeOneChildExecState* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;  // sub_140458f40
    SKD_METHOD void ResetChild();                       // sub_14045b070
    SKD_METHOD void SetChildState(unsigned long long apChildState /* name src: FO4_PDB */, unsigned long long** arContext /* name src: FO4_PDB */);  // sub_14048b140
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */, CustomActorPackageData* apCustomData /* name src: FO4_PDB */);  // sub_14048b1e0
    __declspec(noinline) void LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */, CustomActorPackageData* extra /* src: GUESS (low) */);  // sub_14048b260
    SKD_METHOD void* GetDialogueTopicSelection_14045ac20(); // sub_14045ac20
    SKD_METHOD uint64_t GetHoldPositionLocation_14045ace0(); // sub_14045ace0
};

static_assert(sizeof(BGSProcedureTreeOneChildExecState) == 0x10, "BGSProcedureTreeOneChildExecState layout");
static_assert(offsetof(BGSProcedureTreeOneChildExecState, childState) == 0x08, "BGSProcedureTreeOneChildExecState layout");
