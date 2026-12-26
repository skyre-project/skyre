// BGSProcedureTreeStacked -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureTreeStacked.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureTreeStacked,BGSProcedureTreeBranch>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct BGSProcedureTreeStacked;

struct BGSProcedureTreeStacked_vtbl {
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
static_assert(sizeof(BGSProcedureTreeStacked_vtbl) == 0x90, "BGSProcedureTreeStacked vtable");

struct BGSProcedureTreeStacked : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureTreeStacked();          // slot 000
    virtual void vf4() override;                        // slot 004  retail: sub_14048b6a0
    virtual void vf9();                                 // slot 009  signature unknown
    virtual void vfA();                                 // slot 00A  signature unknown
    virtual void vfB();                                 // slot 00B  signature unknown
    virtual void vfC();                                 // slot 00C  signature unknown
    virtual void vfD();                                 // slot 00D  signature unknown
    virtual void vfE();                                 // slot 00E  signature unknown
    virtual void vfF();                                 // slot 00F  signature unknown
    virtual void vf10();                                // slot 010  signature unknown
    virtual void vf11();                                // slot 011  signature unknown

    // flat union member was: const BGSProcedureTreeStacked_vtbl* vtbl;     // classhdr: vtable access

    unsigned char _pad_8[0x8];
    uint64_t children;                        // 10  std::uint64_t  // src: GUESS (confidence: high) (indexed to get the child item that is processed)
    unsigned char _pad_18[0x8];
    uint32_t childCount;                      // 20  std::uint32_t  // src: GUESS (confidence: high) (number of children the processing goes through)
    unsigned char _pad_24[0x4];
    uint8_t isRepeating;                      // 28  std::uint8_t  // src: GUESS (confidence: medium) (bit 0 set restarts at the first child instead of reporting success)
    unsigned char _pad_29[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSProcedureTreeStacked* DeletingDtor(char flags /* src: GUESS (low) */);       // sub_1404592e0
    SKD_METHOD void Process(uint64_t** arContext /* name src: FO4_PDB */);          // sub_14048b6a0
};

static_assert(sizeof(BGSProcedureTreeStacked) == 0x30, "BGSProcedureTreeStacked layout");
static_assert(offsetof(BGSProcedureTreeStacked, children) == 0x10, "BGSProcedureTreeStacked layout");
static_assert(offsetof(BGSProcedureTreeStacked, childCount) == 0x20, "BGSProcedureTreeStacked layout");
static_assert(offsetof(BGSProcedureTreeStacked, isRepeating) == 0x28, "BGSProcedureTreeStacked layout");
