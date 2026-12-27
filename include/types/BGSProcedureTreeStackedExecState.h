// BGSProcedureTreeStackedExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureTreeStackedExecState.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureTreeStackedExecState,BGSProcedureTreeOneChildExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct BGSProcedureTreeStackedExecState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct CustomActorPackageData;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSProcedureTreeStackedExecState_vtbl {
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
static_assert(sizeof(BGSProcedureTreeStackedExecState_vtbl) == 0x50, "BGSProcedureTreeStackedExecState vtable");

struct BGSProcedureTreeStackedExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureTreeStackedExecState(); // slot 000
    virtual void vf6() override;                        // slot 006  retail: sub_14048b910
    virtual void vf7() override;                        // slot 007  retail: sub_14048b960
    virtual void vf8() override;                        // slot 008  retail: sub_14048b9a0
    virtual void vf9();                                 // slot 009  signature unknown

    // flat union member was: const BGSProcedureTreeStackedExecState_vtbl* vtbl; // classhdr: vtable access

    void* childState;                         // 08  // src: GUESS (confidence: medium) (exec state destroyed through the factory in the destructor)
    uint8_t nodeIndex[8];                     // 10  std::uint8_t [0x8]  // src: FO4_PDB (confidence: medium) BGSProcedureTreeStackedExecState::iNodeIndex (old: unk10)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSProcedureTreeStackedExecState* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_140459320
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */, CustomActorPackageData* apCustomData /* name src: FO4_PDB */); // sub_14048b910
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */, CustomActorPackageData* apCustomData /* name src: FO4_PDB */); // sub_14048b960
};

static_assert(sizeof(BGSProcedureTreeStackedExecState) == 0x18, "BGSProcedureTreeStackedExecState layout");
static_assert(offsetof(BGSProcedureTreeStackedExecState, childState) == 0x08, "BGSProcedureTreeStackedExecState layout");
static_assert(offsetof(BGSProcedureTreeStackedExecState, nodeIndex) == 0x10, "BGSProcedureTreeStackedExecState layout");
