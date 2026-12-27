// FlightActionReleaseHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/FlightActionReleaseHandler.cpp;
// keep it in step with the class file.
// REAL BASES: IHandlerFunctor (the family header of IHandlerFunctor<Actor,BSFixedStringCI>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IHandlerFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IHandlerFunctor.h"

struct FlightActionReleaseHandler;

struct FlightActionReleaseHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FlightActionReleaseHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(FlightActionReleaseHandler_vtbl) == 0x10, "FlightActionReleaseHandler vtable");

struct FlightActionReleaseHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FlightActionReleaseHandler();       // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cd8e0

    // flat union member was: const FlightActionReleaseHandler_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD FlightActionReleaseHandler* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_1407d3ee0
};

static_assert(sizeof(FlightActionReleaseHandler) == 0x10, "FlightActionReleaseHandler layout");
static_assert(offsetof(FlightActionReleaseHandler, _refCount) == 0x08, "FlightActionReleaseHandler layout");
static_assert(offsetof(FlightActionReleaseHandler, pad0C) == 0x0C, "FlightActionReleaseHandler layout");
