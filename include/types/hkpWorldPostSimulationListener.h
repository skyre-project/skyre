// hkpWorldPostSimulationListener -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkpWorld;
struct hkpWorldPostSimulationListener;

struct hkpWorldPostSimulationListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpWorldPostSimulationListener* self, unsigned int flags);
    /* 001 */ void (*postSimulationCallback)(hkpWorldPostSimulationListener* self, hkpWorld* world);
    /* 002 */ void (*inactiveEntityMovedCallback)(hkpWorldPostSimulationListener* self, hkpWorld* a2);
};
static_assert(sizeof(hkpWorldPostSimulationListener_vtbl) == 0x18, "hkpWorldPostSimulationListener vtable");

struct hkpWorldPostSimulationListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpWorldPostSimulationListener();   // slot 000
    virtual void postSimulationCallback(hkpWorld* world); // slot 001
    virtual void inactiveEntityMovedCallback(hkpWorld* a2); // slot 002

    // flat union member was: const hkpWorldPostSimulationListener_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkpWorldPostSimulationListener) == 0x8, "hkpWorldPostSimulationListener layout");
