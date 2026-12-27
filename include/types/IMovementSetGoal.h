// IMovementSetGoal -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementSetGoal.cpp;
// keep it in step with the class file.
// REAL BASES: IMovementInterface at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMovementInterface=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMovementInterface.h"

struct IMovementSetGoal;

struct IMovementSetGoal_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* SetGoal;  // src: LE_MAP
    /* 002 */ void* SetPath;  // src: FO4_PDB
    /* 003 */ void* ClearGoal;  // src: LE_MAP
    /* 004 */ void* ForceRepath;  // src: LE_MAP
};
static_assert(sizeof(IMovementSetGoal_vtbl) == 0x28, "IMovementSetGoal vtable");

struct IMovementSetGoal : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementSetGoal();                 // slot 000
    virtual void SetGoal();                             // slot 001  signature unknown
    virtual void SetPath(void* a2, void* a3);           // slot 002  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void ClearGoal();                           // slot 003  signature unknown
    virtual void ForceRepath();                         // slot 004  signature unknown

    // flat union member was: const IMovementSetGoal_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementSetGoal* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1411d5a40
};

static_assert(sizeof(IMovementSetGoal) == 0x8, "IMovementSetGoal layout");
