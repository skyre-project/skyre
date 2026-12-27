// RightHandSpellFireHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/RightHandSpellFireHandler.cpp;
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

struct RightHandSpellFireHandler;

struct RightHandSpellFireHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(RightHandSpellFireHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(RightHandSpellFireHandler_vtbl) == 0x10, "RightHandSpellFireHandler vtable");

struct RightHandSpellFireHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~RightHandSpellFireHandler();        // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cc700

    // flat union member was: const RightHandSpellFireHandler_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool executeHandler(char* owner /* src: GUESS (low) */); // sub_1407cc700
    SKD_METHOD RightHandSpellFireHandler* DeletingDtor(unsigned int flag);       // sub_1407d4630
};

static_assert(sizeof(RightHandSpellFireHandler) == 0x10, "RightHandSpellFireHandler layout");
static_assert(offsetof(RightHandSpellFireHandler, _refCount) == 0x08, "RightHandSpellFireHandler layout");
static_assert(offsetof(RightHandSpellFireHandler, pad0C) == 0x0C, "RightHandSpellFireHandler layout");
