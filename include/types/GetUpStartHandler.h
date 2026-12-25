// GetUpStartHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: IHandlerFunctor (the family header of IHandlerFunctor<Actor,BSFixedStringCI>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IHandlerFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IHandlerFunctor.h"

struct GetUpStartHandler;

struct GetUpStartHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GetUpStartHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(GetUpStartHandler_vtbl) == 0x10, "GetUpStartHandler vtable");

struct GetUpStartHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GetUpStartHandler();                // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cead0

    // flat union member was: const GetUpStartHandler_vtbl* vtbl;           // classhdr: vtable access

};

static_assert(sizeof(GetUpStartHandler) == 0x10, "GetUpStartHandler layout");
static_assert(offsetof(GetUpStartHandler, _refCount) == 0x08, "GetUpStartHandler layout");
static_assert(offsetof(GetUpStartHandler, pad0C) == 0x0C, "GetUpStartHandler layout");
