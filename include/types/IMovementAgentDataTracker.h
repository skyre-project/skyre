// IMovementAgentDataTracker -- layout inferred: the class TEMPLATE IMovementAgentDataTracker<...>, 5
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IMovementAgentDataTracker.cpp, src/game/ai/IMovementAgentDataTracker.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IMovementAgentDataTracker;

struct IMovementAgentDataTracker_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* TrackAgentData;  // src: LE_MAP
};
static_assert(sizeof(IMovementAgentDataTracker_vtbl) == 0x10, "IMovementAgentDataTracker vtable");

struct IMovementAgentDataTracker {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IMovementAgentDataTracker();        // slot 000
    virtual void TrackAgentData();                      // slot 001  signature unknown

    // flat union member was: const IMovementAgentDataTracker_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IMovementAgentDataTracker* DeletingDtor_IMovementHandlerAgent_MovementHandlerOutputDataSmallDelta(unsigned int flags); // sub_141224080
    SKD_METHOD IMovementAgentDataTracker* DeletingDtor_IMovementHandlerAgent_MovementHandlerUpdateDataSmallDelta(unsigned int flags /* src: GUESS (medium) */); // sub_1412240b0
    SKD_METHOD IMovementAgentDataTracker* DeletingDtor_IMovementPlannerAgent(unsigned int flags /* src: GUESS (high) */); // sub_141226af0
    SKD_METHOD IMovementAgentDataTracker* DeletingDtor_IMovementTweenerAgent(unsigned int flags /* src: GUESS (medium) */); // sub_141232d10
    SKD_METHOD IMovementAgentDataTracker* DeletingDtor_IMovementPathManagerAgent(unsigned int flags /* src: GUESS (medium) */); // sub_1411d59a0
};

static_assert(sizeof(IMovementAgentDataTracker) == 0x8, "IMovementAgentDataTracker layout");
