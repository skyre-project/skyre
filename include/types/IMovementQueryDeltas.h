// IMovementQueryDeltas -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementQueryDeltas.cpp;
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

struct IMovementQueryDeltas;

struct IMovementQueryDeltas_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetMovementSpeed;  // src: FO4_PDB
    /* 002 */ void* GetMovementDirection;  // src: LE_MAP
    /* 003 */ void* GetRotationSpeed;  // src: LE_MAP
    /* 004 */ void* GetPredictedLocation;  // src: FO4_PDB
};
static_assert(sizeof(IMovementQueryDeltas_vtbl) == 0x28, "IMovementQueryDeltas vtable");

struct IMovementQueryDeltas : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementQueryDeltas();             // slot 000
    virtual float GetMovementSpeed();                   // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void GetMovementDirection();                // slot 002  signature unknown
    virtual void GetRotationSpeed();                    // slot 003  signature unknown
    virtual void GetPredictedLocation(void* a2);        // slot 004  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const IMovementQueryDeltas_vtbl* vtbl;        // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementQueryDeltas* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14121c180
};

static_assert(sizeof(IMovementQueryDeltas) == 0x8, "IMovementQueryDeltas layout");
