// AnimationDrivenHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/actors/AnimationDrivenHandler.cpp;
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

struct AnimationDrivenHandler;

struct Actor;  // classhdr: method type
struct AnimationDrivenHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AnimationDrivenHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(AnimationDrivenHandler_vtbl) == 0x10, "AnimationDrivenHandler vtable");

struct AnimationDrivenHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AnimationDrivenHandler();           // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407ce7e0

    // flat union member was: const AnimationDrivenHandler_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(Actor* target /* src: GUESS (low) */); // sub_1407ce7e0
    SKD_METHOD AnimationDrivenHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407d3850
};

static_assert(sizeof(AnimationDrivenHandler) == 0x10, "AnimationDrivenHandler layout");
static_assert(offsetof(AnimationDrivenHandler, _refCount) == 0x08, "AnimationDrivenHandler layout");
static_assert(offsetof(AnimationDrivenHandler, pad0C) == 0x0C, "AnimationDrivenHandler layout");
