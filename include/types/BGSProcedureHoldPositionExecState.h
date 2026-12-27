// BGSProcedureHoldPositionExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSProcedureHoldPositionExecState.cpp;
// keep it in step with the class file.
// REAL BASES: BGSTypedItem (the family header of BGSTypedItem<BGSProcedureHoldPositionExecState,IProcedureTreeExecState>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BGSTypedItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BGSTypedItem.h"

struct IAIWorldLocation;
struct BGSProcedureHoldPositionExecState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSProcedureHoldPositionExecState_vtbl {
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
static_assert(sizeof(BGSProcedureHoldPositionExecState_vtbl) == 0x48, "BGSProcedureHoldPositionExecState vtable");

struct BGSProcedureHoldPositionExecState : public BGSTypedItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSProcedureHoldPositionExecState(); // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_1404742d0
    virtual void vf2() override;                        // slot 002  retail: sub_140474300
    virtual void vf4() override;                        // slot 004  retail: sub_14045acd0
    virtual void vf6() override;                        // slot 006  retail: sub_140474380
    virtual void vf7() override;                        // slot 007  retail: sub_140474400
    virtual void vf8() override;                        // slot 008  retail: sub_140474500

    // flat union member was: const BGSProcedureHoldPositionExecState_vtbl* vtbl; // classhdr: vtable access

    IAIWorldLocation* holdLocation;           // 08  (run time: IAIWorldLocation)  // src: FO4_PDB (confidence: high) BGSProcedureHoldPositionExecState::pHoldLocation (returned by GetHoldPositionLocation in both games)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSProcedureHoldPositionExecState* DeletingDtor(unsigned int releaseStorage /* src: GUESS (medium) */);       // sub_140458df0
    SKD_METHOD void** Destruct();                       // sub_140474240
    SKD_METHOD void RecycleChildren();                  // sub_140474300
    SKD_METHOD __int64 SaveGame(BGSSaveGameBuffer* buffer /* src: GUESS (medium) */); // sub_140474380
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */); // sub_140474400
    SKD_METHOD IAIWorldLocation* GetHoldPositionLocation(); // sub_14045acd0
};

static_assert(sizeof(BGSProcedureHoldPositionExecState) == 0x10, "BGSProcedureHoldPositionExecState layout");
static_assert(offsetof(BGSProcedureHoldPositionExecState, holdLocation) == 0x08, "BGSProcedureHoldPositionExecState layout");
