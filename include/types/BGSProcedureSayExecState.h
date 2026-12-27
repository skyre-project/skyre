// BGSProcedureSayExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureSayExecState.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureSayExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct BGSProcedureSayExecState;

struct BGSProcedureSayExecState_vtbl {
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
static_assert(sizeof(BGSProcedureSayExecState_vtbl) == 0x48, "BGSProcedureSayExecState vtable");

struct BGSProcedureSayExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureSayExecState();         // slot 000
    virtual void vf2() override;                        // slot 002  retail: sub_140483480
    virtual void vf6() override;                        // slot 006  retail: sub_140483490
    virtual void vf7() override;                        // slot 007  retail: sub_1404834c0
    virtual void vf8() override;                        // slot 008  retail: sub_1404834e0

    // flat union member was: const BGSProcedureSayExecState_vtbl* vtbl;    // classhdr: vtable access

    uint8_t beganSpeaking[8];                 // 08  std::uint8_t [0x8]  // src: FO4_PDB (confidence: high) BGSProcedureSayExecState::bBeganSpeaking (the one byte written by SaveGame in both games)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSProcedureSayExecState* DeletingDtor(unsigned int flag /* src: GUESS (low) */);       // sub_140458e70
    SKD_METHOD long long SaveGame(char* buffer /* src: GUESS (medium) */);      // sub_140483490
};

static_assert(sizeof(BGSProcedureSayExecState) == 0x10, "BGSProcedureSayExecState layout");
static_assert(offsetof(BGSProcedureSayExecState, beganSpeaking) == 0x08, "BGSProcedureSayExecState layout");
