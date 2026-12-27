// AnimatedCameraStartHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/AnimatedCameraStartHandler.cpp;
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

struct AnimatedCameraStartHandler;

struct Opaque_1407cf370_arg2;  // classhdr: method type
struct Opaque_1407cf370_value;  // classhdr: method type
struct AnimatedCameraStartHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AnimatedCameraStartHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(AnimatedCameraStartHandler_vtbl) == 0x10, "AnimatedCameraStartHandler vtable");

struct AnimatedCameraStartHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AnimatedCameraStartHandler();       // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cf370

    // flat union member was: const AnimatedCameraStartHandler_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(Opaque_1407cf370_arg2* arg2 /* src: GUESS (low) */, Opaque_1407cf370_value* arPayload /* name src: FO4_PDB */); // sub_1407cf370
    SKD_METHOD AnimatedCameraStartHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407d3820
};

static_assert(sizeof(AnimatedCameraStartHandler) == 0x10, "AnimatedCameraStartHandler layout");
static_assert(offsetof(AnimatedCameraStartHandler, _refCount) == 0x08, "AnimatedCameraStartHandler layout");
static_assert(offsetof(AnimatedCameraStartHandler, pad0C) == 0x0C, "AnimatedCameraStartHandler layout");
