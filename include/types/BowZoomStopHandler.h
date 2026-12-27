// BowZoomStopHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BowZoomStopHandler.cpp;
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

struct BowZoomStopHandler;

struct Actor;  // classhdr: method type
struct BowZoomStopHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BowZoomStopHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(BowZoomStopHandler_vtbl) == 0x10, "BowZoomStopHandler vtable");

struct BowZoomStopHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BowZoomStopHandler();               // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cdfc0

    // flat union member was: const BowZoomStopHandler_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool executeHandler(Actor* ev /* src: GUESS (high) (event payload copied and passed on) */); // sub_1407cdfc0
    SKD_METHOD BowZoomStopHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407d3b20
};

static_assert(sizeof(BowZoomStopHandler) == 0x10, "BowZoomStopHandler layout");
static_assert(offsetof(BowZoomStopHandler, _refCount) == 0x08, "BowZoomStopHandler layout");
static_assert(offsetof(BowZoomStopHandler, pad0C) == 0x0C, "BowZoomStopHandler layout");
