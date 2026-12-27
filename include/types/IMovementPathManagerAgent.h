// IMovementPathManagerAgent -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementPathManagerAgent.cpp;
// keep it in step with the class file.
// REAL BASES: IPipelineStageInterface at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IPipelineStageInterface=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IPipelineStageInterface.h"

struct IMovementPathManagerAgent;

struct IMovementPathManagerAgent_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetPathManagerAgentType;  // src: LE_MAP
    /* 002 */ void* SetNewPath;  // src: FO4_PDB
    /* 003 */ void* PathManagerUpdate;  // src: FO4_PDB
    /* 004 */ void* AddRestrictionsForRepath;  // src: FO4_PDB
    /* 005 */ void* OnPathComplete;  // src: FO4_PDB
    /* 006 */ void* ClearPath;  // src: LE_MAP
};
static_assert(sizeof(IMovementPathManagerAgent_vtbl) == 0x38, "IMovementPathManagerAgent vtable");

struct IMovementPathManagerAgent : public IPipelineStageInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementPathManagerAgent();        // slot 000
    virtual void GetPathManagerAgentType();             // slot 001  signature unknown
    virtual void SetNewPath(void* a2, void* a3);        // slot 002  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void PathManagerUpdate(void* a2, void* a3); // slot 003  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void AddRestrictionsForRepath(void* a2);    // slot 004  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void OnPathComplete(void* a2);              // slot 005  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void ClearPath();                           // slot 006  signature unknown

    // flat union member was: const IMovementPathManagerAgent_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementPathManagerAgent* DeletingDtor(unsigned int flags /* src: GUESS (low) (bit 0 gates a follow-up call) */);       // sub_1411d2c10
};

static_assert(sizeof(IMovementPathManagerAgent) == 0x8, "IMovementPathManagerAgent layout");
