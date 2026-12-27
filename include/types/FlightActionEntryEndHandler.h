// FlightActionEntryEndHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/FlightActionEntryEndHandler.cpp;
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

struct FlightActionEntryEndHandler;

struct Actor;  // classhdr: method type
struct FlightActionEntryEndHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FlightActionEntryEndHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(FlightActionEntryEndHandler_vtbl) == 0x10, "FlightActionEntryEndHandler vtable");

struct FlightActionEntryEndHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FlightActionEntryEndHandler();      // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cd850

    // flat union member was: const FlightActionEntryEndHandler_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(Actor* payload /* src: GUESS (low) */); // sub_1407cd850
    SKD_METHOD FlightActionEntryEndHandler* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1407d3e50
};

static_assert(sizeof(FlightActionEntryEndHandler) == 0x10, "FlightActionEntryEndHandler layout");
static_assert(offsetof(FlightActionEntryEndHandler, _refCount) == 0x08, "FlightActionEntryEndHandler layout");
static_assert(offsetof(FlightActionEntryEndHandler, pad0C) == 0x0C, "FlightActionEntryEndHandler layout");
