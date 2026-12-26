// BGSProcedureTreeSimultaneous -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureTreeSimultaneous.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureTreeSimultaneous,BGSProcedureTreeBranch>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct BGSProcedureTreeSimultaneous;

struct TESFile;  // classhdr: method type
struct BGSProcedureTreeSimultaneousExecState;  // classhdr: method type
struct BGSProcedureTreeSimultaneous_vtbl {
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
    /* 00A */ void* vfA;
    /* 00B */ void* vfB;
    /* 00C */ void* vfC;
    /* 00D */ void* vfD;
    /* 00E */ void* vfE;
    /* 00F */ void* vfF;
    /* 010 */ void* vf10;
    /* 011 */ void* vf11;
};
static_assert(sizeof(BGSProcedureTreeSimultaneous_vtbl) == 0x90, "BGSProcedureTreeSimultaneous vtable");

struct BGSProcedureTreeSimultaneous : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureTreeSimultaneous();     // slot 000
    virtual void vf3() override;                        // slot 003  retail: sub_14048bda0
    virtual void vf4() override;                        // slot 004  retail: sub_14048b9c0
    virtual void vf9();                                 // slot 009  signature unknown
    virtual void vfA();                                 // slot 00A  signature unknown
    virtual void vfB();                                 // slot 00B  signature unknown
    virtual void vfC();                                 // slot 00C  signature unknown
    virtual void vfD();                                 // slot 00D  signature unknown
    virtual void vfE();                                 // slot 00E  signature unknown
    virtual void vfF();                                 // slot 00F  signature unknown
    virtual void vf10();                                // slot 010  signature unknown
    virtual void vf11();                                // slot 011  signature unknown

    // flat union member was: const BGSProcedureTreeSimultaneous_vtbl* vtbl; // classhdr: vtable access

    uint8_t unk08[8];                         // 08  std::uint8_t [0x8]
    void* childItems;                         // 10  // src: GUESS (confidence: high) (array of tree items indexed by child number to test and run them)
    unsigned char _pad_18[0x8];
    uint32_t childItemCount;                  // 20  std::uint32_t  // src: GUESS (confidence: high) (bound of the loop over the child items and of child index checks)
    unsigned char _pad_24[0x4];
    uint32_t completionFlags;                 // 28  std::uint32_t  // src: GUESS (confidence: medium) (bit 2 makes the node wait for all children instead of one)
    unsigned char _pad_2C[0x4];
    void* flagOverrides;                      // 30  // src: FO4_PDB +0x30 (old: unk30)
    unsigned char _pad_38[0x8];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSProcedureTreeSimultaneous* DeletingDtor(char freeSelf /* src: GUESS (medium) */);       // sub_140459120
    SKD_METHOD char Process(long long** arContext /* name src: FO4_PDB */);  // sub_14048b9c0
    SKD_METHOD long long SetFlagOverrides(long long newValue /* src: GUESS (medium) */); // sub_14048bd60
    SKD_METHOD void Load(TESFile* apFile /* name src: FO4_PDB */); // sub_14048bda0
    SKD_METHOD char ValidateExecState(BGSProcedureTreeSimultaneousExecState* arState /* name src: FO4_PDB */); // sub_14048bee0
    SKD_METHOD char GetCanSucceed();                    // sub_14048bf90
    SKD_METHOD void* GetFlagOverrides();                // sub_14045acc0
};

static_assert(sizeof(BGSProcedureTreeSimultaneous) == 0x40, "BGSProcedureTreeSimultaneous layout");
static_assert(offsetof(BGSProcedureTreeSimultaneous, unk08) == 0x08, "BGSProcedureTreeSimultaneous layout");
static_assert(offsetof(BGSProcedureTreeSimultaneous, childItems) == 0x10, "BGSProcedureTreeSimultaneous layout");
static_assert(offsetof(BGSProcedureTreeSimultaneous, childItemCount) == 0x20, "BGSProcedureTreeSimultaneous layout");
static_assert(offsetof(BGSProcedureTreeSimultaneous, completionFlags) == 0x28, "BGSProcedureTreeSimultaneous layout");
static_assert(offsetof(BGSProcedureTreeSimultaneous, flagOverrides) == 0x30, "BGSProcedureTreeSimultaneous layout");
