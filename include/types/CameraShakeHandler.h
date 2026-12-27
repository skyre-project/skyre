// CameraShakeHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/CameraShakeHandler.cpp;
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

struct CameraShakeHandler;

struct CameraShakeHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CameraShakeHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(CameraShakeHandler_vtbl) == 0x10, "CameraShakeHandler vtable");

struct CameraShakeHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CameraShakeHandler();               // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407ce3c0

    // flat union member was: const CameraShakeHandler_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(char* owner /* src: GUESS (low) */, char* const* text /* src: GUESS (medium) */);     // sub_1407ce3c0
    SKD_METHOD CameraShakeHandler* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407d3bb0
};

static_assert(sizeof(CameraShakeHandler) == 0x10, "CameraShakeHandler layout");
static_assert(offsetof(CameraShakeHandler, _refCount) == 0x08, "CameraShakeHandler layout");
static_assert(offsetof(CameraShakeHandler, pad0C) == 0x0C, "CameraShakeHandler layout");
