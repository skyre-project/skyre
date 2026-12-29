// FOIslandActivationListener -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/FOIslandActivationListener.cpp;
// keep it in step with the class file.
// REAL BASES: hkpIslandActivationListener at 00, hkpEntityListener at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpIslandActivationListener=0, hkpEntityListener=8
// inherit.py: was __vftable_hkpEntityListener_ -> the vtable pointer of base hkpEntityListener at 8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkpIslandActivationListener.h"
#include "types/hkpEntityListener.h"

struct FOIslandActivationListener;

struct hkpSimulationIsland;  // classhdr: method type
struct hkpWorldObject;  // classhdr: method type
struct FOIslandActivationListener_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* islandActivatedCallback;
    /* 002 */ void* islandDeactivatedCallback;
};
static_assert(sizeof(FOIslandActivationListener_vtbl) == 0x18, "FOIslandActivationListener vtable");

struct ahkpWorld;  // classhdr: method type
struct FOIslandActivationListener : public hkpIslandActivationListener, public hkpEntityListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FOIslandActivationListener();       // slot 000
    virtual void islandActivatedCallback(hkpSimulationIsland* island) override; // slot 001  retail: sub_1403fcd50
    virtual void islandDeactivatedCallback(hkpSimulationIsland* island) override; // slot 002  retail: sub_1403fcdc0

    // flat union member was: const FOIslandActivationListener_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long ProcessEntryList(hkpSimulationIsland* container__p /* src: GUESS (low) */); // sub_1403fcd50
    SKD_METHOD void ProcessIslandEntities(hkpSimulationIsland* owner__p /* src: GUESS (medium) */); // sub_1403fcdc0
    SKD_METHOD void entityAddedCallback(hkpWorldObject* self /* src: GUESS (medium) */);    // sub_1403fd240
    SKD_METHOD void entitySetMotionTypeCallback(void* entity /* src: GUESS (high) */); // sub_1403fd370
    SKD_METHOD FOIslandActivationListener* DeletingDtor(unsigned int flags);       // sub_1403fd3e0
    __declspec(noinline) void AddToWorld(ahkpWorld* owner /* src: GUESS (medium) */); // sub_1403fcc30
    __declspec(noinline) void RemoveFromWorld(ahkpWorld* obj /* src: GUESS (high) */); // sub_1403fccc0
};

static_assert(sizeof(FOIslandActivationListener) == 0x10, "FOIslandActivationListener layout");
// inherit.py: base hkpEntityListener at 0x08 (was offsetof(FOIslandActivationListener, __vftable_hkpEntityListener_); `inherit.py verify` checks it)
