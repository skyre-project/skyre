// RightHandSpellCastHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/RightHandSpellCastHandler.cpp;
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

struct RightHandSpellCastHandler;

struct RightHandSpellCastHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(RightHandSpellCastHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(RightHandSpellCastHandler_vtbl) == 0x10, "RightHandSpellCastHandler vtable");

struct RightHandSpellCastHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~RightHandSpellCastHandler();        // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cc8c0

    // flat union member was: const RightHandSpellCastHandler_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool executeHandler(void* source /* src: GUESS (low) */);  // sub_1407cc8c0
    SKD_METHOD RightHandSpellCastHandler* DeletingDtor(unsigned int flags);  // sub_1407d4600
};

static_assert(sizeof(RightHandSpellCastHandler) == 0x10, "RightHandSpellCastHandler layout");
static_assert(offsetof(RightHandSpellCastHandler, _refCount) == 0x08, "RightHandSpellCastHandler layout");
static_assert(offsetof(RightHandSpellCastHandler, pad0C) == 0x0C, "RightHandSpellCastHandler layout");
