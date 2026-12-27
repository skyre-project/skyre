// IPathFollowerAction -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IPathFollowerAction.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IPathFollowerAction;

struct IPathFollowerAction_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Init;  // src: FO4_PDB
    /* 002 */ void* Prepare;  // src: FO4_PDB
    /* 003 */ void* Execute;  // src: FO4_PDB
};
static_assert(sizeof(IPathFollowerAction_vtbl) == 0x20, "IPathFollowerAction vtable");

struct IPathFollowerAction {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IPathFollowerAction();              // slot 000
    virtual bool Init(void* a2, float a3, float* a4);   // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual bool Prepare(void* a2, void* a3);           // slot 002  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual bool Execute(void* a2, void* a3);           // slot 003  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const IPathFollowerAction_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IPathFollowerAction* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1411d2d80
};

static_assert(sizeof(IPathFollowerAction) == 0x8, "IPathFollowerAction layout");
