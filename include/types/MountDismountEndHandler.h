// MountDismountEndHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/MountDismountEndHandler.cpp;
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

struct MountDismountEndHandler;

struct Actor;  // classhdr: method type
struct MountDismountEndHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MountDismountEndHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(MountDismountEndHandler_vtbl) == 0x10, "MountDismountEndHandler vtable");

struct MountDismountEndHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MountDismountEndHandler();          // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407ced60

    // flat union member was: const MountDismountEndHandler_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) char executeHandler(Actor* actor /* src: GUESS (medium) */); // sub_1407ced60
    SKD_METHOD MountDismountEndHandler* DeletingDtor(unsigned int flags);  // sub_1407d4390
};

static_assert(sizeof(MountDismountEndHandler) == 0x10, "MountDismountEndHandler layout");
static_assert(offsetof(MountDismountEndHandler, _refCount) == 0x08, "MountDismountEndHandler layout");
static_assert(offsetof(MountDismountEndHandler, pad0C) == 0x0C, "MountDismountEndHandler layout");
