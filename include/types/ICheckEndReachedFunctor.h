// ICheckEndReachedFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ICheckEndReachedFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct ICheckEndReachedFunctor;

struct ICheckEndReachedFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* IsEndReached;  // src: LE_MAP
    /* 002 */ void* SaveGame;  // src: LE_MAP
    /* 003 */ void* LoadGame;  // src: LE_MAP
};
static_assert(sizeof(ICheckEndReachedFunctor_vtbl) == 0x20, "ICheckEndReachedFunctor vtable");

struct ICheckEndReachedFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ICheckEndReachedFunctor();          // slot 000
    virtual void IsEndReached();                        // slot 001  signature unknown
    virtual void SaveGame();                            // slot 002  signature unknown
    virtual void LoadGame();                            // slot 003  signature unknown

    // flat union member was: const ICheckEndReachedFunctor_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ICheckEndReachedFunctor* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);  // sub_1412456d0
};

static_assert(sizeof(ICheckEndReachedFunctor) == 0x8, "ICheckEndReachedFunctor layout");
