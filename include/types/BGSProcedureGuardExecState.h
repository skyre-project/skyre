// BGSProcedureGuardExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureGuardExecState.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureGuardExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct IAIWorldLocation;
struct BGSProcedureGuardExecState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSProcedureGuardExecState_vtbl {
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
static_assert(sizeof(BGSProcedureGuardExecState_vtbl) == 0x48, "BGSProcedureGuardExecState vtable");

struct BGSProcedureGuardExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureGuardExecState();       // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_140473bf0
    virtual void vf2() override;                        // slot 002  retail: sub_140473b70
    virtual void vf6() override;                        // slot 006  retail: sub_140473c10
    virtual void vf7() override;                        // slot 007  retail: sub_140473c90
    virtual void vf8() override;                        // slot 008  retail: sub_140473d90

    // flat union member was: const BGSProcedureGuardExecState_vtbl* vtbl;  // classhdr: vtable access

    IAIWorldLocation* warnAndAttackArea;      // 08  (run time: IAIWorldLocation)  // src: FO4_PDB (confidence: medium) BGSProcedureGuardExecState::pWarnAndAttackArea (the one location saved with a type name, like the first guarded area)
    unsigned char _pad_10[0x8];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSProcedureGuardExecState* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140458db0
    __declspec(noinline) void** Destruct();                       // sub_140473ae0
    SKD_METHOD void RecycleChildren();                  // sub_140473b70
    SKD_METHOD long long SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_140473c10
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* reader /* src: GUESS (low) */); // sub_140473c90
};

static_assert(sizeof(BGSProcedureGuardExecState) == 0x18, "BGSProcedureGuardExecState layout");
static_assert(offsetof(BGSProcedureGuardExecState, warnAndAttackArea) == 0x08, "BGSProcedureGuardExecState layout");
