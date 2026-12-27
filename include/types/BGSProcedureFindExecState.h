// BGSProcedureFindExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureFindExecState.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureFindExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct BGSAIWorldLocationRefRadius;
struct BGSProcedureFindExecState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSProcedureFindExecState_vtbl {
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
static_assert(sizeof(BGSProcedureFindExecState_vtbl) == 0x48, "BGSProcedureFindExecState vtable");

struct BGSProcedureFindExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureFindExecState();        // slot 000
    virtual void vf2() override;                        // slot 002  retail: sub_140469180
    virtual void vf6() override;                        // slot 006  retail: sub_140469200
    virtual void vf7() override;                        // slot 007  retail: sub_1404692a0
    virtual void vf8() override;                        // slot 008  retail: sub_1404693a0

    // flat union member was: const BGSProcedureFindExecState_vtbl* vtbl;   // classhdr: vtable access

    BGSAIWorldLocationRefRadius* location;    // 08  (run time: BGSAIWorldLocationRefRadius)  // src: FO4_PDB +0x8 (old: unk08)
    uint8_t unk10[8];                         // 10  std::uint8_t [0x8]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSProcedureFindExecState* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140458d70
    SKD_METHOD void** Destruct();                       // sub_1404690f0
    SKD_METHOD void RecycleChildren();                  // sub_140469180
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf);   // sub_140469200
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */); // sub_1404692a0
};

static_assert(sizeof(BGSProcedureFindExecState) == 0x18, "BGSProcedureFindExecState layout");
static_assert(offsetof(BGSProcedureFindExecState, location) == 0x08, "BGSProcedureFindExecState layout");
static_assert(offsetof(BGSProcedureFindExecState, unk10) == 0x10, "BGSProcedureFindExecState layout");
