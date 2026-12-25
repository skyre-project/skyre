// hkpIslandActivationListener -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkpSimulationIsland;
struct hkpIslandActivationListener;

struct hkpIslandActivationListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpIslandActivationListener* self, unsigned int flags);
    /* 001 */ void (*islandActivatedCallback)(hkpIslandActivationListener* self, hkpSimulationIsland* island);
    /* 002 */ void (*islandDeactivatedCallback)(hkpIslandActivationListener* self, hkpSimulationIsland* island);
};
static_assert(sizeof(hkpIslandActivationListener_vtbl) == 0x18, "hkpIslandActivationListener vtable");

struct hkpIslandActivationListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpIslandActivationListener();      // slot 000
    virtual void islandActivatedCallback(hkpSimulationIsland* island); // slot 001
    virtual void islandDeactivatedCallback(hkpSimulationIsland* island); // slot 002

    // flat union member was: const hkpIslandActivationListener_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkpIslandActivationListener) == 0x8, "hkpIslandActivationListener layout");
