// IMovementQueryActorAvoidance -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementQueryActorAvoidance.cpp;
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

struct IMovementQueryActorAvoidance;

struct IMovementQueryActorAvoidance_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* AreActorsToAvoidCloseBy;  // src: LE_MAP
    /* 002 */ void* GetSphereObstacles;  // src: FO4_PDB
};
static_assert(sizeof(IMovementQueryActorAvoidance_vtbl) == 0x18, "IMovementQueryActorAvoidance vtable");

struct IMovementQueryActorAvoidance : public IMovementInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementQueryActorAvoidance();     // slot 000
    virtual void AreActorsToAvoidCloseBy();             // slot 001  signature unknown
    virtual bool GetSphereObstacles(void* a2);          // slot 002  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const IMovementQueryActorAvoidance_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementQueryActorAvoidance* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14121f940
};

static_assert(sizeof(IMovementQueryActorAvoidance) == 0x8, "IMovementQueryActorAvoidance layout");
