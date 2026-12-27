// RagdollStartHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/RagdollStartHandler.cpp;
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

struct RagdollStartHandler;

struct Actor;  // classhdr: method type
struct RagdollStartHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(RagdollStartHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(RagdollStartHandler_vtbl) == 0x10, "RagdollStartHandler vtable");

struct RagdollStartHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~RagdollStartHandler();              // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407ce940

    // flat union member was: const RagdollStartHandler_vtbl* vtbl;         // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(Actor* actor /* src: GUESS (high) */); // sub_1407ce940
    SKD_METHOD RagdollStartHandler* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1407d4570
};

static_assert(sizeof(RagdollStartHandler) == 0x10, "RagdollStartHandler layout");
static_assert(offsetof(RagdollStartHandler, _refCount) == 0x08, "RagdollStartHandler layout");
static_assert(offsetof(RagdollStartHandler, pad0C) == 0x0C, "RagdollStartHandler layout");
