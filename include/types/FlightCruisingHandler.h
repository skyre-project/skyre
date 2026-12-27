// FlightCruisingHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/FlightCruisingHandler.cpp;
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

struct FlightCruisingHandler;

struct Actor;  // classhdr: method type
struct FlightCruisingHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FlightCruisingHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(FlightCruisingHandler_vtbl) == 0x10, "FlightCruisingHandler vtable");

struct FlightCruisingHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FlightCruisingHandler();            // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cd620

    // flat union member was: const FlightCruisingHandler_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(Actor* target /* src: GUESS (low) */);            // sub_1407cd620
    SKD_METHOD FlightCruisingHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);  // sub_1407d3f40
};

static_assert(sizeof(FlightCruisingHandler) == 0x10, "FlightCruisingHandler layout");
static_assert(offsetof(FlightCruisingHandler, _refCount) == 0x08, "FlightCruisingHandler layout");
static_assert(offsetof(FlightCruisingHandler, pad0C) == 0x0C, "FlightCruisingHandler layout");
