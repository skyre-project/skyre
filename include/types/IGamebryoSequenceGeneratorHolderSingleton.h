// IGamebryoSequenceGeneratorHolderSingleton -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IGamebryoSequenceGeneratorHolderSingleton.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IGamebryoSequenceGeneratorHolderSingleton;

struct IGamebryoSequenceGeneratorHolderSingleton_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* ActivateSequenceImpl;  // src: LE_MAP
    /* 002 */ void* DeactivateSequenceImpl;  // src: LE_MAP
    /* 003 */ void* UpdateSequenceImpl;  // src: LE_MAP
};
static_assert(sizeof(IGamebryoSequenceGeneratorHolderSingleton_vtbl) == 0x20, "IGamebryoSequenceGeneratorHolderSingleton vtable");

struct IGamebryoSequenceGeneratorHolderSingleton {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IGamebryoSequenceGeneratorHolderSingleton(); // slot 000
    virtual void ActivateSequenceImpl();                // slot 001  signature unknown
    virtual void DeactivateSequenceImpl();              // slot 002  signature unknown
    virtual void UpdateSequenceImpl();                  // slot 003  signature unknown

    // flat union member was: const IGamebryoSequenceGeneratorHolderSingleton_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IGamebryoSequenceGeneratorHolderSingleton* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14054ceb0
};

static_assert(sizeof(IGamebryoSequenceGeneratorHolderSingleton) == 0x8, "IGamebryoSequenceGeneratorHolderSingleton layout");
