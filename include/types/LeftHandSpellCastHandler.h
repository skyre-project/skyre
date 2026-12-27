// LeftHandSpellCastHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/LeftHandSpellCastHandler.cpp;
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

struct LeftHandSpellCastHandler;

struct TESObjectREFR;  // classhdr: method type
struct LeftHandSpellCastHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(LeftHandSpellCastHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(LeftHandSpellCastHandler_vtbl) == 0x10, "LeftHandSpellCastHandler vtable");

struct LeftHandSpellCastHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LeftHandSpellCastHandler();         // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cc870

    // flat union member was: const LeftHandSpellCastHandler_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool executeHandler(TESObjectREFR* refr /* src: GUESS (medium) */);     // sub_1407cc870
    SKD_METHOD LeftHandSpellCastHandler* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1407d42d0
};

static_assert(sizeof(LeftHandSpellCastHandler) == 0x10, "LeftHandSpellCastHandler layout");
static_assert(offsetof(LeftHandSpellCastHandler, _refCount) == 0x08, "LeftHandSpellCastHandler layout");
static_assert(offsetof(LeftHandSpellCastHandler, pad0C) == 0x0C, "LeftHandSpellCastHandler layout");
