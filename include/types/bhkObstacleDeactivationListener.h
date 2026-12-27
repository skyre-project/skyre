// bhkObstacleDeactivationListener -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkObstacleDeactivationListener.cpp;
// keep it in step with the class file.
// REAL BASES: hkpEntityActivationListener at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpEntityActivationListener=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkpEntityActivationListener.h"

struct bhkObstacleDeactivationListener;

struct hkpWorldObject;  // classhdr: method type
struct bhkObstacleDeactivationListener_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* entityDeactivatedCallback;
    /* 002 */ void* entityActivatedCallback;
};
static_assert(sizeof(bhkObstacleDeactivationListener_vtbl) == 0x18, "bhkObstacleDeactivationListener vtable");

struct bhkObstacleDeactivationListener : public hkpEntityActivationListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkObstacleDeactivationListener();  // slot 000
    virtual void entityDeactivatedCallback(hkpEntity* entity) override; // slot 001  retail: sub_1404d11e0
    virtual void entityActivatedCallback(hkpEntity* entity) override; // slot 002  retail: sub_1404d12f0

    // flat union member was: const bhkObstacleDeactivationListener_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void entityDeactivatedCallback(hkpWorldObject* worldObj /* src: GUESS (medium) */);       // sub_1404d11e0
    SKD_METHOD bhkObstacleDeactivationListener* DeletingDtor(unsigned int flags);       // sub_1404d3940
};

static_assert(sizeof(bhkObstacleDeactivationListener) == 0x8, "bhkObstacleDeactivationListener layout");
