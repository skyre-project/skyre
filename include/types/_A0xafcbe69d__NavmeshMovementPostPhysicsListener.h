// ?A0xafcbe69d::NavmeshMovementPostPhysicsListener -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpWorldPostSimulationListener at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpWorldPostSimulationListener=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkpWorldPostSimulationListener.h"

struct hkpWorld;
struct _A0xafcbe69d__NavmeshMovementPostPhysicsListener;

struct _A0xafcbe69d__NavmeshMovementPostPhysicsListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xafcbe69d__NavmeshMovementPostPhysicsListener* self, unsigned int flags);
    /* 001 */ void (*postSimulationCallback)(_A0xafcbe69d__NavmeshMovementPostPhysicsListener* self, hkpWorld* world);
    /* 002 */ void (*inactiveEntityMovedCallback)(_A0xafcbe69d__NavmeshMovementPostPhysicsListener* self, hkpWorld* a2);
};
static_assert(sizeof(_A0xafcbe69d__NavmeshMovementPostPhysicsListener_vtbl) == 0x18, "_A0xafcbe69d__NavmeshMovementPostPhysicsListener vtable");

struct _A0xafcbe69d__NavmeshMovementPostPhysicsListener : public hkpWorldPostSimulationListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xafcbe69d__NavmeshMovementPostPhysicsListener(); // slot 000
    virtual void postSimulationCallback(hkpWorld* world) override; // slot 001  retail: sub_14066f750

    // flat union member was: const _A0xafcbe69d__NavmeshMovementPostPhysicsListener_vtbl* vtbl; // classhdr: vtable access

    uint8_t controllers[248];                 // 08  std::uint8_t [0xF8]  // src: GUESS (confidence: medium) (counted objects whose positions are refreshed after physics, then released)
    uint32_t controllerCount;                 // 100  std::uint32_t  // src: GUESS (confidence: medium) (element count of the object array walked after the simulation)
    unsigned char _pad_104[0x4];
};

static_assert(sizeof(_A0xafcbe69d__NavmeshMovementPostPhysicsListener) == 0x108, "_A0xafcbe69d__NavmeshMovementPostPhysicsListener layout");
static_assert(offsetof(_A0xafcbe69d__NavmeshMovementPostPhysicsListener, controllers) == 0x08, "_A0xafcbe69d__NavmeshMovementPostPhysicsListener layout");
static_assert(offsetof(_A0xafcbe69d__NavmeshMovementPostPhysicsListener, controllerCount) == 0x100, "_A0xafcbe69d__NavmeshMovementPostPhysicsListener layout");
