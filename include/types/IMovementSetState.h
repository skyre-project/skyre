// IMovementSetState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementSetState.cpp;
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

struct IMovementSetState;

struct IMovementSetState_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* SetFaceTarget;  // src: FO4_PDB
    /* 002 */ void* SetFaceTarget_2;  // src: LE_MAP
};
static_assert(sizeof(IMovementSetState_vtbl) == 0x18, "IMovementSetState vtable");

struct IMovementSetState : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementSetState();                // slot 000
    virtual void SetFaceTarget(void* a2, float a3, float a4); // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void SetFaceTarget_2();                     // slot 002  signature unknown

    // flat union member was: const IMovementSetState_vtbl* vtbl;           // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementSetState* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1411caf90
};

static_assert(sizeof(IMovementSetState) == 0x8, "IMovementSetState layout");
