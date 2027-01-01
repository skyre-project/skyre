// BGSProcedureKeepAnEyeOnExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureKeepAnEyeOnExecState.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureKeepAnEyeOnExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct BGSAIWorldLocationInteriorCell;
struct IAIWorldLocation;
struct BGSProcedureKeepAnEyeOnExecState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSProcedureKeepAnEyeOnExecState_vtbl {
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
static_assert(sizeof(BGSProcedureKeepAnEyeOnExecState_vtbl) == 0x48, "BGSProcedureKeepAnEyeOnExecState vtable");

struct BGSProcedureKeepAnEyeOnExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureKeepAnEyeOnExecState(); // slot 000
    virtual void vf2() override;                        // slot 002  retail: sub_140476340
    virtual void vf6() override;                        // slot 006  retail: sub_1404763f0
    virtual void vf7() override;                        // slot 007  retail: sub_1404764d0
    virtual void vf8() override;                        // slot 008  retail: sub_1404766e0

    // flat union member was: const BGSProcedureKeepAnEyeOnExecState_vtbl* vtbl; // classhdr: vtable access

    BGSAIWorldLocationInteriorCell* observationLoc; // 08  (run time: BGSAIWorldLocationInteriorCell)  // src: FO4_PDB +0x8 (old: aiWorldLocationInteriorCell)
    IAIWorldLocation* endPursuitLoc;          // 10  (run time: IAIWorldLocation)  // src: FO4_PDB +0x10 (old: unk10)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSProcedureKeepAnEyeOnExecState* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_140458e30
    SKD_METHOD void** Destruct();                       // sub_140476270
    SKD_METHOD long long RecycleChildren();             // sub_140476340
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1404763f0
    __declspec(noinline) void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */); // sub_1404764d0
};

static_assert(sizeof(BGSProcedureKeepAnEyeOnExecState) == 0x18, "BGSProcedureKeepAnEyeOnExecState layout");
static_assert(offsetof(BGSProcedureKeepAnEyeOnExecState, observationLoc) == 0x08, "BGSProcedureKeepAnEyeOnExecState layout");
static_assert(offsetof(BGSProcedureKeepAnEyeOnExecState, endPursuitLoc) == 0x10, "BGSProcedureKeepAnEyeOnExecState layout");
