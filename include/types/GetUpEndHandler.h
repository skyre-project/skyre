// GetUpEndHandler -- layout inferred: bases from the exe's RTTI, fields from how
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

struct GetUpEndHandler;

struct GetUpEndHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GetUpEndHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(GetUpEndHandler_vtbl) == 0x10, "GetUpEndHandler vtable");

struct GetUpEndHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GetUpEndHandler();                  // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cec80

    // flat union member was: const GetUpEndHandler_vtbl* vtbl;             // classhdr: vtable access

};

static_assert(sizeof(GetUpEndHandler) == 0x10, "GetUpEndHandler layout");
static_assert(offsetof(GetUpEndHandler, _refCount) == 0x08, "GetUpEndHandler layout");
static_assert(offsetof(GetUpEndHandler, pad0C) == 0x0C, "GetUpEndHandler layout");
