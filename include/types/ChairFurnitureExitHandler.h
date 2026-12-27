// ChairFurnitureExitHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ChairFurnitureExitHandler.cpp;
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

struct ChairFurnitureExitHandler;

struct Actor;  // classhdr: method type
struct ChairFurnitureExitHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ChairFurnitureExitHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(ChairFurnitureExitHandler_vtbl) == 0x10, "ChairFurnitureExitHandler vtable");

struct ChairFurnitureExitHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ChairFurnitureExitHandler();        // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cd1f0

    // flat union member was: const ChairFurnitureExitHandler_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(Actor* actor /* src: GUESS (medium) */);   // sub_1407cd1f0
    SKD_METHOD ChairFurnitureExitHandler* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1407d3c10
};

static_assert(sizeof(ChairFurnitureExitHandler) == 0x10, "ChairFurnitureExitHandler layout");
static_assert(offsetof(ChairFurnitureExitHandler, _refCount) == 0x08, "ChairFurnitureExitHandler layout");
static_assert(offsetof(ChairFurnitureExitHandler, pad0C) == 0x0C, "ChairFurnitureExitHandler layout");
