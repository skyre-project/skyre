// DecapitateHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/DecapitateHandler.cpp;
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

struct DecapitateHandler;

struct Actor;  // classhdr: method type
struct DecapitateHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(DecapitateHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(DecapitateHandler_vtbl) == 0x10, "DecapitateHandler vtable");

struct DecapitateHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DecapitateHandler();                // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cd580

    // flat union member was: const DecapitateHandler_vtbl* vtbl;           // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(Actor* actor /* src: GUESS (medium) */); // sub_1407cd580
    SKD_METHOD DecapitateHandler* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1407d3ca0
};

static_assert(sizeof(DecapitateHandler) == 0x10, "DecapitateHandler layout");
static_assert(offsetof(DecapitateHandler, _refCount) == 0x08, "DecapitateHandler layout");
static_assert(offsetof(DecapitateHandler, pad0C) == 0x0C, "DecapitateHandler layout");
