// DisableCharacterPitchHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/DisableCharacterPitchHandler.cpp;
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

struct DisableCharacterPitchHandler;

struct Opaque_1407cf1a0_obj;  // classhdr: method type
struct DisableCharacterPitchHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(DisableCharacterPitchHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(DisableCharacterPitchHandler_vtbl) == 0x10, "DisableCharacterPitchHandler vtable");

struct DisableCharacterPitchHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DisableCharacterPitchHandler();     // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cf1a0

    // flat union member was: const DisableCharacterPitchHandler_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char executeHandler(Opaque_1407cf1a0_obj* obj /* src: GUESS (low) */); // sub_1407cf1a0
    SKD_METHOD DisableCharacterPitchHandler* DeletingDtor(unsigned int flags);       // sub_1407d3d00
};

static_assert(sizeof(DisableCharacterPitchHandler) == 0x10, "DisableCharacterPitchHandler layout");
static_assert(offsetof(DisableCharacterPitchHandler, _refCount) == 0x08, "DisableCharacterPitchHandler layout");
static_assert(offsetof(DisableCharacterPitchHandler, pad0C) == 0x0C, "DisableCharacterPitchHandler layout");
