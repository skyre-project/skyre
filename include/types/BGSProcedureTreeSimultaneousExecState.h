// BGSProcedureTreeSimultaneousExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureTreeSimultaneousExecState/BGSProcedureTreeSimultaneousExecState.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureTreeSimultaneousExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct BGSProcedureTreeSimultaneousExecState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct CustomActorPackageData;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSProcedureTreeSimultaneousExecState_vtbl {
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
static_assert(sizeof(BGSProcedureTreeSimultaneousExecState_vtbl) == 0x48, "BGSProcedureTreeSimultaneousExecState vtable");

struct BGSProcedureTreeSimultaneousExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureTreeSimultaneousExecState(); // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_140459510
    virtual void vf2() override;                        // slot 002  retail: sub_14045b090
    virtual void vf3() override;                        // slot 003  retail: sub_14045ac40
    virtual void vf4() override;                        // slot 004  retail: sub_14045ad00
    virtual void vf6() override;                        // slot 006  retail: sub_14048c1a0
    virtual void vf7() override;                        // slot 007  retail: sub_14048c280
    virtual void vf8() override;                        // slot 008  retail: sub_14048c460

    // flat union member was: const BGSProcedureTreeSimultaneousExecState_vtbl* vtbl; // classhdr: vtable access

    clib::BSTArray<void> childInfoA;          // 08  BSTArray<void>  // src: FO4_PDB +0x8 (old: unk08)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_140456fd0
    __declspec(noinline) BGSProcedureTreeSimultaneousExecState* DeletingDtor(int flags /* src: GUESS (medium) */);       // sub_140459160
    SKD_METHOD long long CleanUp(long long arContext /* name src: FO4_PDB */);         // sub_140459510
    SKD_METHOD long long GetDialogueTopicSelection();   // sub_14045ac40
    SKD_METHOD long long GetHoldPositionLocation();     // sub_14045ad00
    SKD_METHOD void RecycleChildren();                  // sub_14045b090
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */, CustomActorPackageData* packageData /* src: GUESS (low) */, void* saveExtra /* src: GUESS (low) */); // sub_14048c1a0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */, CustomActorPackageData* apCustomData /* name src: FO4_PDB */); // sub_14048c280
    SKD_METHOD long long InitLoadGame(BGSLoadGameBuffer* ctx /* src: GUESS (low) */);   // sub_14048c460
};

static_assert(sizeof(BGSProcedureTreeSimultaneousExecState) == 0x20, "BGSProcedureTreeSimultaneousExecState layout");
static_assert(offsetof(BGSProcedureTreeSimultaneousExecState, childInfoA) == 0x08, "BGSProcedureTreeSimultaneousExecState layout");
