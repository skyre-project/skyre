// FlightActionEndHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/FlightActionEndHandler.cpp;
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

struct FlightActionEndHandler;

struct Actor;  // classhdr: method type
struct FlightActionEndHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FlightActionEndHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(FlightActionEndHandler_vtbl) == 0x10, "FlightActionEndHandler vtable");

struct FlightActionEndHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FlightActionEndHandler();           // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cd870

    // flat union member was: const FlightActionEndHandler_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(Actor* request /* src: GUESS (low) */);  // sub_1407cd870
    SKD_METHOD FlightActionEndHandler* DeletingDtor(unsigned int flags);       // sub_1407d3e20
};

static_assert(sizeof(FlightActionEndHandler) == 0x10, "FlightActionEndHandler layout");
static_assert(offsetof(FlightActionEndHandler, _refCount) == 0x08, "FlightActionEndHandler layout");
static_assert(offsetof(FlightActionEndHandler, pad0C) == 0x0C, "FlightActionEndHandler layout");
