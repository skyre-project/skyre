// RemoveRagdollHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/RemoveRagdollHandler.cpp;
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

struct RemoveRagdollHandler;

struct TESObjectREFR;  // classhdr: method type
struct RemoveRagdollHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(RemoveRagdollHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(RemoveRagdollHandler_vtbl) == 0x10, "RemoveRagdollHandler vtable");

struct RemoveRagdollHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~RemoveRagdollHandler();             // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407ce8c0

    // flat union member was: const RemoveRagdollHandler_vtbl* vtbl;        // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(TESObjectREFR* ref__p /* src: GUESS (low) */); // sub_1407ce8c0
    SKD_METHOD RemoveRagdollHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407d45d0
};

static_assert(sizeof(RemoveRagdollHandler) == 0x10, "RemoveRagdollHandler layout");
static_assert(offsetof(RemoveRagdollHandler, _refCount) == 0x08, "RemoveRagdollHandler layout");
static_assert(offsetof(RemoveRagdollHandler, pad0C) == 0x0C, "RemoveRagdollHandler layout");
