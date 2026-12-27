// BGSProcedureDoneExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureDoneExecState.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureDoneExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct BGSProcedureDoneExecState;

struct BGSProcedureDoneExecState_vtbl {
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
static_assert(sizeof(BGSProcedureDoneExecState_vtbl) == 0x48, "BGSProcedureDoneExecState vtable");

struct BGSProcedureDoneExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureDoneExecState();        // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_1404594e0
    virtual void vf2() override;                        // slot 002  retail: sub_14045b060

    // flat union member was: const BGSProcedureDoneExecState_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSProcedureDoneExecState* DeletingDtor(unsigned int flags);       // sub_140458d00
};

static_assert(sizeof(BGSProcedureDoneExecState) == 0x8, "BGSProcedureDoneExecState layout");
