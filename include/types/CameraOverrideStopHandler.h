// CameraOverrideStopHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/CameraOverrideStopHandler.cpp;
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

struct CameraOverrideStopHandler;

struct TESObjectREFR;  // classhdr: method type
struct CameraOverrideStopHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CameraOverrideStopHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(CameraOverrideStopHandler_vtbl) == 0x10, "CameraOverrideStopHandler vtable");

struct CameraOverrideStopHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CameraOverrideStopHandler();        // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407ccc80

    // flat union member was: const CameraOverrideStopHandler_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(TESObjectREFR* ref /* src: GUESS (low) */); // sub_1407ccc80
    SKD_METHOD CameraOverrideStopHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);  // sub_1407d3b80
};

static_assert(sizeof(CameraOverrideStopHandler) == 0x10, "CameraOverrideStopHandler layout");
static_assert(offsetof(CameraOverrideStopHandler, _refCount) == 0x08, "CameraOverrideStopHandler layout");
static_assert(offsetof(CameraOverrideStopHandler, pad0C) == 0x0C, "CameraOverrideStopHandler layout");
