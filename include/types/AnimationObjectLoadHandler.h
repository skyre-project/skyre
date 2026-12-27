// AnimationObjectLoadHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/actors/AnimationObjectLoadHandler.cpp;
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

struct AnimationObjectLoadHandler;

struct Actor;  // classhdr: method type
struct Opaque_1407cf070_record;  // classhdr: method type
struct AnimationObjectLoadHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AnimationObjectLoadHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(AnimationObjectLoadHandler_vtbl) == 0x10, "AnimationObjectLoadHandler vtable");

struct AnimationObjectLoadHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AnimationObjectLoadHandler();       // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cf070

    // flat union member was: const AnimationObjectLoadHandler_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(Actor* arActor /* name src: FO4_PDB */, Opaque_1407cf070_record* arPayload /* name src: FO4_PDB */);              // sub_1407cf070
    SKD_METHOD AnimationObjectLoadHandler* DeletingDtor(unsigned int flags);       // sub_1407d38b0
};

static_assert(sizeof(AnimationObjectLoadHandler) == 0x10, "AnimationObjectLoadHandler layout");
static_assert(offsetof(AnimationObjectLoadHandler, _refCount) == 0x08, "AnimationObjectLoadHandler layout");
static_assert(offsetof(AnimationObjectLoadHandler, pad0C) == 0x0C, "AnimationObjectLoadHandler layout");
