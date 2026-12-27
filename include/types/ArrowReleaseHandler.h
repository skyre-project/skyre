// ArrowReleaseHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ArrowReleaseHandler.cpp;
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

struct ArrowReleaseHandler;

struct Actor;  // classhdr: method type
struct ArrowReleaseHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ArrowReleaseHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(ArrowReleaseHandler_vtbl) == 0x10, "ArrowReleaseHandler vtable");

struct ArrowReleaseHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ArrowReleaseHandler();              // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cdd40

    // flat union member was: const ArrowReleaseHandler_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(Actor* actor /* src: GUESS (medium) */); // sub_1407cdd40
    SKD_METHOD ArrowReleaseHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */); // sub_1407d3970
};

static_assert(sizeof(ArrowReleaseHandler) == 0x10, "ArrowReleaseHandler layout");
static_assert(offsetof(ArrowReleaseHandler, _refCount) == 0x08, "ArrowReleaseHandler layout");
static_assert(offsetof(ArrowReleaseHandler, pad0C) == 0x0C, "ArrowReleaseHandler layout");
