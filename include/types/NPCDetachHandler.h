// NPCDetachHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/NPCDetachHandler.cpp;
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

struct NPCDetachHandler;

struct TESObjectREFR;  // classhdr: method type
struct NPCDetachHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NPCDetachHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(NPCDetachHandler_vtbl) == 0x10, "NPCDetachHandler vtable");

struct NPCDetachHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NPCDetachHandler();                 // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cef10

    // flat union member was: const NPCDetachHandler_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(TESObjectREFR* detachTarget /* src: GUESS (low) */); // sub_1407cef10
    SKD_METHOD NPCDetachHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);  // sub_1407d43f0
};

static_assert(sizeof(NPCDetachHandler) == 0x10, "NPCDetachHandler layout");
static_assert(offsetof(NPCDetachHandler, _refCount) == 0x08, "NPCDetachHandler layout");
static_assert(offsetof(NPCDetachHandler, pad0C) == 0x0C, "NPCDetachHandler layout");
