// hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpBroadPhaseListener at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpBroadPhaseListener=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpBroadPhaseListener.h"

struct hkpTypedBroadPhaseHandlePair;
struct hkpMultiThreadedSimulation__MtPhantomBroadPhaseListener;

struct hkpMultiThreadedSimulation__MtPhantomBroadPhaseListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMultiThreadedSimulation__MtPhantomBroadPhaseListener* self, unsigned int flags);
    /* 001 */ void (*addCollisionPair)(hkpMultiThreadedSimulation__MtPhantomBroadPhaseListener* self, hkpTypedBroadPhaseHandlePair* pair);
    /* 002 */ void (*removeCollisionPair)(hkpMultiThreadedSimulation__MtPhantomBroadPhaseListener* self, hkpTypedBroadPhaseHandlePair* pair);
};
static_assert(sizeof(hkpMultiThreadedSimulation__MtPhantomBroadPhaseListener_vtbl) == 0x18, "hkpMultiThreadedSimulation__MtPhantomBroadPhaseListener vtable");

struct hkpMultiThreadedSimulation__MtPhantomBroadPhaseListener : public hkpBroadPhaseListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMultiThreadedSimulation__MtPhantomBroadPhaseListener(); // slot 000
    virtual void addCollisionPair(hkpTypedBroadPhaseHandlePair* pair) override; // slot 001  retail: sub_1410dcd10
    virtual void removeCollisionPair(hkpTypedBroadPhaseHandlePair* pair) override; // slot 002  retail: sub_1410dcd90

    // flat union member was: const hkpMultiThreadedSimulation__MtPhantomBroadPhaseListener_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkpMultiThreadedSimulation__MtPhantomBroadPhaseListener) == 0x8, "hkpMultiThreadedSimulation__MtPhantomBroadPhaseListener layout");
