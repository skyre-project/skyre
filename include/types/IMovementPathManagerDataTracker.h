// IMovementPathManagerDataTracker -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementPathManagerDataTracker.cpp;
// keep it in step with the class file.
// REAL BASES: IMovementAgentDataTracker (the family header of IMovementAgentDataTracker<IMovementPathManagerAgent,MovementPathManagerAgentReturnData::AGENT_RESULT>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMovementAgentDataTracker=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMovementAgentDataTracker.h"

struct IMovementPathManagerDataTracker;

struct IMovementPathManagerDataTracker_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* TrackAgentData;  // src: LE_MAP
    /* 002 */ void* TrackPathingRequest;  // src: FO4_PDB
    /* 003 */ void* TrackPathingRequestResult;  // src: FO4_PDB
};
static_assert(sizeof(IMovementPathManagerDataTracker_vtbl) == 0x20, "IMovementPathManagerDataTracker vtable");

struct IMovementPathManagerDataTracker : public IMovementAgentDataTracker {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementPathManagerDataTracker();  // slot 000
    virtual void TrackPathingRequest(void* a2);         // slot 002  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void TrackPathingRequestResult(void* a2, void* a3); // slot 003  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const IMovementPathManagerDataTracker_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementPathManagerDataTracker* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1411d59d0
};

static_assert(sizeof(IMovementPathManagerDataTracker) == 0x8, "IMovementPathManagerDataTracker layout");
