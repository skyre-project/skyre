// CheckStoppedMovingFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/CheckStoppedMovingFunctor.cpp;
// keep it in step with the class file.
// REAL BASES: ICheckEndReachedFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ICheckEndReachedFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ICheckEndReachedFunctor.h"

struct CheckStoppedMovingFunctor;

struct Struct_1411cc9d0;  // classhdr: method type
struct CheckStoppedMovingFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* IsEndReached;  // src: LE_MAP
    /* 002 */ void* SaveGame;  // src: LE_MAP
    /* 003 */ void* LoadGame;  // src: LE_MAP
};
static_assert(sizeof(CheckStoppedMovingFunctor_vtbl) == 0x20, "CheckStoppedMovingFunctor vtable");

struct CheckStoppedMovingFunctor : public ICheckEndReachedFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CheckStoppedMovingFunctor();        // slot 000
    virtual void IsEndReached() override;               // slot 001  retail: sub_1411cc9d0

    // flat union member was: const CheckStoppedMovingFunctor_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CheckStoppedMovingFunctor* Construct();           // sub_1411cc980
    SKD_METHOD bool IsEndReached(Struct_1411cc9d0* owner /* src: GUESS (low) */);  // sub_1411cc9d0
    SKD_METHOD CheckStoppedMovingFunctor* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1411d2b50
};

static_assert(sizeof(CheckStoppedMovingFunctor) == 0x8, "CheckStoppedMovingFunctor layout");
