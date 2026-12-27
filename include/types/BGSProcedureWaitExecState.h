// BGSProcedureWaitExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureWaitExecState.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureWaitExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct BGSProcedureWaitExecState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSProcedureWaitExecState_vtbl {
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
static_assert(sizeof(BGSProcedureWaitExecState_vtbl) == 0x48, "BGSProcedureWaitExecState vtable");

struct BGSProcedureWaitExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureWaitExecState();        // slot 000
    virtual void vf2() override;                        // slot 002  retail: sub_140494720
    virtual void vf6() override;                        // slot 006  retail: sub_140494730
    virtual void vf7() override;                        // slot 007  retail: sub_140494760
    virtual void vf8() override;                        // slot 008  retail: sub_140494780

    // flat union member was: const BGSProcedureWaitExecState_vtbl* vtbl;   // classhdr: vtable access

    uint8_t unk08[8];                         // 08  std::uint8_t [0x8]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSProcedureWaitExecState* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_140459380
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */);   // sub_140494730
};

static_assert(sizeof(BGSProcedureWaitExecState) == 0x10, "BGSProcedureWaitExecState layout");
static_assert(offsetof(BGSProcedureWaitExecState, unk08) == 0x08, "BGSProcedureWaitExecState layout");
