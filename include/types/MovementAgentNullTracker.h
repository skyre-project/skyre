// MovementAgentNullTracker -- layout inferred: the class TEMPLATE MovementAgentNullTracker<...>, 4
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/MovementAgentNullTracker.cpp;
// keep it in step with the class file.
// REAL BASES: IMovementAgentDataTracker (the family header of IMovementAgentDataTracker<...>) at 00, BSTSingletonImplicit (the family header of BSTSingletonImplicit<...>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IMovementAgentDataTracker=0, BSTSingletonImplicit=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IMovementAgentDataTracker.h"
#include "types/BSTSingletonImplicit.h"

struct MovementAgentNullTracker;

struct MovementAgentNullTracker_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* TrackAgentData;  // src: LE_MAP
};
static_assert(sizeof(MovementAgentNullTracker_vtbl) == 0x10, "MovementAgentNullTracker vtable");

struct MovementAgentNullTracker : public IMovementAgentDataTracker, public BSTSingletonImplicit {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MovementAgentNullTracker();         // slot 000

    // flat union member was: const MovementAgentNullTracker_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MovementAgentNullTracker* DeletingDtor_IMovementHandlerAgent_MovementHandlerOutputDataSmallDelta(unsigned int flags /* src: GUESS (medium) */); // sub_1412240e0
    SKD_METHOD MovementAgentNullTracker* DeletingDtor_IMovementHandlerAgent_MovementHandlerUpdateDataSmallDelta(unsigned int flags); // sub_141224110
    SKD_METHOD MovementAgentNullTracker* DeletingDtor_IMovementPlannerAgent(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_141226b20
    SKD_METHOD MovementAgentNullTracker* DeletingDtor_IMovementTweenerAgent(unsigned int flags /* src: GUESS (high) */); // sub_141232d40
};

static_assert(sizeof(MovementAgentNullTracker) == 0x8, "MovementAgentNullTracker layout");
