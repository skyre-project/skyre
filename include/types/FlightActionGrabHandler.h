// FlightActionGrabHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/FlightActionGrabHandler.cpp;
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

struct FlightActionGrabHandler;

struct FlightActionGrabHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FlightActionGrabHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(FlightActionGrabHandler_vtbl) == 0x10, "FlightActionGrabHandler vtable");

struct TESObjectREFR;  // classhdr: method type
struct FlightActionGrabHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FlightActionGrabHandler();          // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cd8c0

    // flat union member was: const FlightActionGrabHandler_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD FlightActionGrabHandler* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1407d3e80
    SKD_METHOD uint64_t executeHandler_1407cd8c0(TESObjectREFR* reference, void* a3__p); // sub_1407cd8c0
};

static_assert(sizeof(FlightActionGrabHandler) == 0x10, "FlightActionGrabHandler layout");
static_assert(offsetof(FlightActionGrabHandler, _refCount) == 0x08, "FlightActionGrabHandler layout");
static_assert(offsetof(FlightActionGrabHandler, pad0C) == 0x0C, "FlightActionGrabHandler layout");
