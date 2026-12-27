// FlightPerchingHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/FlightPerchingHandler.cpp;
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

struct FlightPerchingHandler;

struct Actor;  // classhdr: method type
struct FlightPerchingHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FlightPerchingHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(FlightPerchingHandler_vtbl) == 0x10, "FlightPerchingHandler vtable");

struct FlightPerchingHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FlightPerchingHandler();            // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cd710

    // flat union member was: const FlightPerchingHandler_vtbl* vtbl;       // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(Actor* handle /* src: GUESS (low) */);         // sub_1407cd710
    SKD_METHOD FlightPerchingHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407d4030
};

static_assert(sizeof(FlightPerchingHandler) == 0x10, "FlightPerchingHandler layout");
static_assert(offsetof(FlightPerchingHandler, _refCount) == 0x08, "FlightPerchingHandler layout");
static_assert(offsetof(FlightPerchingHandler, pad0C) == 0x0C, "FlightPerchingHandler layout");
