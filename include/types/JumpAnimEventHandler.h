// JumpAnimEventHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/JumpAnimEventHandler.cpp;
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

struct JumpAnimEventHandler;

struct Actor;  // classhdr: method type
struct JumpAnimEventHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(JumpAnimEventHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(JumpAnimEventHandler_vtbl) == 0x10, "JumpAnimEventHandler vtable");

struct JumpAnimEventHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~JumpAnimEventHandler();             // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cf1e0

    // flat union member was: const JumpAnimEventHandler_vtbl* vtbl;        // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(Actor* actor /* src: GUESS (high) */);   // sub_1407cf1e0
    SKD_METHOD JumpAnimEventHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407d4210
};

static_assert(sizeof(JumpAnimEventHandler) == 0x10, "JumpAnimEventHandler layout");
static_assert(offsetof(JumpAnimEventHandler, _refCount) == 0x08, "JumpAnimEventHandler layout");
static_assert(offsetof(JumpAnimEventHandler, pad0C) == 0x0C, "JumpAnimEventHandler layout");
