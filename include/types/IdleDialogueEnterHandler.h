// IdleDialogueEnterHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IdleDialogueEnterHandler.cpp;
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

struct IdleDialogueEnterHandler;

struct IdleDialogueEnterHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IdleDialogueEnterHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(IdleDialogueEnterHandler_vtbl) == 0x10, "IdleDialogueEnterHandler vtable");

struct IdleDialogueEnterHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IdleDialogueEnterHandler();         // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cf290

    // flat union member was: const IdleDialogueEnterHandler_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IdleDialogueEnterHandler* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1407d4180
};

static_assert(sizeof(IdleDialogueEnterHandler) == 0x10, "IdleDialogueEnterHandler layout");
static_assert(offsetof(IdleDialogueEnterHandler, _refCount) == 0x08, "IdleDialogueEnterHandler layout");
static_assert(offsetof(IdleDialogueEnterHandler, pad0C) == 0x0C, "IdleDialogueEnterHandler layout");
