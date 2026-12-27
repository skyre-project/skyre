// AnimatedCameraDeltaStartHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/AnimatedCameraDeltaStartHandler.cpp;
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

struct AnimatedCameraDeltaStartHandler;

struct Actor;  // classhdr: method type
struct AnimatedCameraDeltaStartHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AnimatedCameraDeltaStartHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(AnimatedCameraDeltaStartHandler_vtbl) == 0x10, "AnimatedCameraDeltaStartHandler vtable");

struct AnimatedCameraDeltaStartHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AnimatedCameraDeltaStartHandler();  // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cf3a0

    // flat union member was: const AnimatedCameraDeltaStartHandler_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(Actor* unusedArg2 /* src: FO4_PDB */ /* src: GUESS (low) */, long long arPayload /* name src: FO4_PDB */); // sub_1407cf3a0
    SKD_METHOD AnimatedCameraDeltaStartHandler* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1407d37c0
};

static_assert(sizeof(AnimatedCameraDeltaStartHandler) == 0x10, "AnimatedCameraDeltaStartHandler layout");
static_assert(offsetof(AnimatedCameraDeltaStartHandler, _refCount) == 0x08, "AnimatedCameraDeltaStartHandler layout");
static_assert(offsetof(AnimatedCameraDeltaStartHandler, pad0C) == 0x0C, "AnimatedCameraDeltaStartHandler layout");
