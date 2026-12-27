// IProcedureTreeExecState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IProcedureTreeExecState.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IProcedureTreeExecState;

struct BGSLoadFormBuffer;  // classhdr: method type
struct IProcedureTreeExecState_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CleanUp;  // src: LE_MAP
    /* 002 */ void* RecycleChildren;  // src: LE_MAP
    /* 003 */ void* GetDialogueTopicSelection;  // src: LE_MAP
    /* 004 */ void* GetHoldPositionLocation;  // src: LE_MAP
    /* 005 */ void* QType;  // src: LE_MAP
    /* 006 */ void* SaveGame;  // src: LE_MAP
    /* 007 */ void* LoadGame;  // src: LE_MAP
    /* 008 */ void* InitLoadGame;  // src: FO4_PDB
};
static_assert(sizeof(IProcedureTreeExecState_vtbl) == 0x48, "IProcedureTreeExecState vtable");

struct IProcedureTreeExecState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IProcedureTreeExecState();          // slot 000
    virtual void CleanUp();                             // slot 001  signature unknown
    virtual void RecycleChildren();                     // slot 002  signature unknown
    virtual void GetDialogueTopicSelection();           // slot 003  signature unknown
    virtual void GetHoldPositionLocation();             // slot 004  signature unknown
    virtual void QType();                               // slot 005  signature unknown
    virtual void SaveGame();                            // slot 006  signature unknown
    virtual void LoadGame();                            // slot 007  signature unknown
    virtual void InitLoadGame(BGSLoadFormBuffer* a2);   // slot 008  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const IProcedureTreeExecState_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IProcedureTreeExecState* DeletingDtor(unsigned int deleteFlags /* src: GUESS (low) */);       // sub_1404593c0
};

static_assert(sizeof(IProcedureTreeExecState) == 0x8, "IProcedureTreeExecState layout");
