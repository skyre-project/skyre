// PitchOverrideEndHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/PitchOverrideEndHandler.cpp;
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

struct PitchOverrideEndHandler;

struct PitchOverrideEndHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PitchOverrideEndHandler* self, unsigned int flags);
    /* 001 */ void* executeHandler;  // src: LE_MAP
};
static_assert(sizeof(PitchOverrideEndHandler_vtbl) == 0x10, "PitchOverrideEndHandler vtable");

struct PitchOverrideEndHandler : public IHandlerFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PitchOverrideEndHandler();          // slot 000
    virtual void executeHandler() override;             // slot 001  retail: sub_1407cf420

    // flat union member was: const PitchOverrideEndHandler_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char ResetStateIfDefault();              // sub_1407cf420
    SKD_METHOD PitchOverrideEndHandler* DeletingDtor(unsigned int flags);       // sub_1407d4480
};

static_assert(sizeof(PitchOverrideEndHandler) == 0x10, "PitchOverrideEndHandler layout");
static_assert(offsetof(PitchOverrideEndHandler, _refCount) == 0x08, "PitchOverrideEndHandler layout");
static_assert(offsetof(PitchOverrideEndHandler, pad0C) == 0x0C, "PitchOverrideEndHandler layout");
