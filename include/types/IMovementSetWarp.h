// IMovementSetWarp -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementSetWarp.cpp;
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

struct IMovementSetWarp;

struct IMovementSetWarp_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* OnPathFailed;  // src: FO4_PDB
    /* 002 */ void* OnNewPath;  // src: LE_MAP
    /* 003 */ void* OnPathComplete;  // src: LE_MAP
};
static_assert(sizeof(IMovementSetWarp_vtbl) == 0x20, "IMovementSetWarp vtable");

struct IMovementSetWarp : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementSetWarp();                 // slot 000
    virtual void OnPathFailed(void* a2, void* a3);      // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void OnNewPath();                           // slot 002  signature unknown
    virtual void OnPathComplete();                      // slot 003  signature unknown

    // flat union member was: const IMovementSetWarp_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementSetWarp* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1407aa830
};

static_assert(sizeof(IMovementSetWarp) == 0x8, "IMovementSetWarp layout");
