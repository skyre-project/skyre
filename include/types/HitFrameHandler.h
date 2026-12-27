// HitFrameHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/HitFrameHandler.cpp;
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

struct HitFrameHandler;

struct HitFrameHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(HitFrameHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(HitFrameHandler_vtbl) == 0x10, "HitFrameHandler vtable");

struct HitFrameHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~HitFrameHandler();                  // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cccc0

    // flat union member was: const HitFrameHandler_vtbl* vtbl;             // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int executeHandler(unsigned* obj /* src: GUESS (medium) */, unsigned long long* expectedKey /* src: GUESS (low) */);      // sub_1407cccc0
    SKD_METHOD HitFrameHandler* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1407d4150
};

static_assert(sizeof(HitFrameHandler) == 0x10, "HitFrameHandler layout");
static_assert(offsetof(HitFrameHandler, _refCount) == 0x08, "HitFrameHandler layout");
static_assert(offsetof(HitFrameHandler, pad0C) == 0x0C, "HitFrameHandler layout");
