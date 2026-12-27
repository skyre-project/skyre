// BedFurnitureExitHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BedFurnitureExitHandler.cpp;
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

struct BedFurnitureExitHandler;

struct Actor;  // classhdr: method type
struct BedFurnitureExitHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BedFurnitureExitHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(BedFurnitureExitHandler_vtbl) == 0x10, "BedFurnitureExitHandler vtable");

struct BedFurnitureExitHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BedFurnitureExitHandler();          // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cd2c0

    // flat union member was: const BedFurnitureExitHandler_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(Actor* self /* src: GUESS (medium) */); // sub_1407cd2c0
    SKD_METHOD BedFurnitureExitHandler* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1407d3a60
};

static_assert(sizeof(BedFurnitureExitHandler) == 0x10, "BedFurnitureExitHandler layout");
static_assert(offsetof(BedFurnitureExitHandler, _refCount) == 0x08, "BedFurnitureExitHandler layout");
static_assert(offsetof(BedFurnitureExitHandler, pad0C) == 0x0C, "BedFurnitureExitHandler layout");
