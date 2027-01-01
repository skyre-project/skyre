// BGSProcedureTreeRandomExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureTreeRandomExecState.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureTreeRandomExecState,BGSProcedureTreeOneChildExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct BGSProcedureTreeRandomExecState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct CustomActorPackageData;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSProcedureTreeRandomExecState_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
};
static_assert(sizeof(BGSProcedureTreeRandomExecState_vtbl) == 0x50, "BGSProcedureTreeRandomExecState vtable");

struct BGSProcedureTreeRandomExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureTreeRandomExecState();  // slot 000
    virtual void vf6() override;                        // slot 006  retail: sub_14048c8c0
    virtual void vf7() override;                        // slot 007  retail: sub_14048c980
    virtual void vf8() override;                        // slot 008  retail: sub_14048ca20
    virtual void vf9();                                 // slot 009  signature unknown

    // flat union member was: const BGSProcedureTreeRandomExecState_vtbl* vtbl; // classhdr: vtable access

    void* childState;                         // 08  // src: GUESS (confidence: medium) (replaced through SetChildState, destroyed with the exec state)
    uint32_t permutationArrayIndex;           // 10  std::uint32_t  // src: FO4_PDB +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
    clib::BSTArray<void> permutationA;        // 18  BSTArray<void>  // src: FO4_PDB +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSProcedureTreeRandomExecState* Destruct_140458fe0(char deleteFlags /* src: GUESS (medium) */); // sub_140458fe0
    __declspec(noinline) void CreateNewPermutation();             // sub_14048c7b0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */, CustomActorPackageData* apCustomData /* name src: FO4_PDB */); // sub_14048c8c0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */, CustomActorPackageData* apCustomData /* name src: FO4_PDB */); // sub_14048c980
};

static_assert(sizeof(BGSProcedureTreeRandomExecState) == 0x30, "BGSProcedureTreeRandomExecState layout");
static_assert(offsetof(BGSProcedureTreeRandomExecState, childState) == 0x08, "BGSProcedureTreeRandomExecState layout");
static_assert(offsetof(BGSProcedureTreeRandomExecState, permutationArrayIndex) == 0x10, "BGSProcedureTreeRandomExecState layout");
static_assert(offsetof(BGSProcedureTreeRandomExecState, permutationA) == 0x18, "BGSProcedureTreeRandomExecState layout");
