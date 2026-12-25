// hkpMultiThreadedSimulation::MtEntityEntityBroadPhaseListener -- Havok class: only its RTTI is in the exe: the bases and vtable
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
struct hkpMultiThreadedSimulation__MtEntityEntityBroadPhaseListener;

struct hkpMultiThreadedSimulation__MtEntityEntityBroadPhaseListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMultiThreadedSimulation__MtEntityEntityBroadPhaseListener* self, unsigned int flags);
    /* 001 */ void (*addCollisionPair)(hkpMultiThreadedSimulation__MtEntityEntityBroadPhaseListener* self, hkpTypedBroadPhaseHandlePair* pair);
    /* 002 */ void (*removeCollisionPair)(hkpMultiThreadedSimulation__MtEntityEntityBroadPhaseListener* self, hkpTypedBroadPhaseHandlePair* pair);
};
static_assert(sizeof(hkpMultiThreadedSimulation__MtEntityEntityBroadPhaseListener_vtbl) == 0x18, "hkpMultiThreadedSimulation__MtEntityEntityBroadPhaseListener vtable");

struct hkpMultiThreadedSimulation__MtEntityEntityBroadPhaseListener : public hkpBroadPhaseListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMultiThreadedSimulation__MtEntityEntityBroadPhaseListener(); // slot 000
    virtual void addCollisionPair(hkpTypedBroadPhaseHandlePair* pair) override; // slot 001  retail: sub_1410dcb20
    virtual void removeCollisionPair(hkpTypedBroadPhaseHandlePair* pair) override; // slot 002  retail: sub_1410dcc30

    // flat union member was: const hkpMultiThreadedSimulation__MtEntityEntityBroadPhaseListener_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkpMultiThreadedSimulation__MtEntityEntityBroadPhaseListener) == 0x8, "hkpMultiThreadedSimulation__MtEntityEntityBroadPhaseListener layout");
