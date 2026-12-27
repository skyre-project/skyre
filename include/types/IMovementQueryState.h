// IMovementQueryState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementQueryState.cpp;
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

struct IMovementQueryState;

struct IMovementQueryState_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* QFaceTarget;  // src: FO4_PDB
    /* 002 */ void* CanIgnoreFaceTarget;  // src: FO4_PDB
};
static_assert(sizeof(IMovementQueryState_vtbl) == 0x18, "IMovementQueryState vtable");

struct IMovementQueryState : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementQueryState();              // slot 000
    virtual void* QFaceTarget();                        // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual bool CanIgnoreFaceTarget();                 // slot 002  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const IMovementQueryState_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementQueryState* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);  // sub_1411caf50
};

static_assert(sizeof(IMovementQueryState) == 0x8, "IMovementQueryState layout");
