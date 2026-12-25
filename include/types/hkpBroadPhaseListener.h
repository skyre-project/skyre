// hkpBroadPhaseListener -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkpTypedBroadPhaseHandlePair;
struct hkpBroadPhaseListener;

struct hkpBroadPhaseListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpBroadPhaseListener* self, unsigned int flags);
    /* 001 */ void (*addCollisionPair)(hkpBroadPhaseListener* self, hkpTypedBroadPhaseHandlePair* pair);
    /* 002 */ void (*removeCollisionPair)(hkpBroadPhaseListener* self, hkpTypedBroadPhaseHandlePair* pair);
};
static_assert(sizeof(hkpBroadPhaseListener_vtbl) == 0x18, "hkpBroadPhaseListener vtable");

struct hkpBroadPhaseListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpBroadPhaseListener();            // slot 000
    virtual void addCollisionPair(hkpTypedBroadPhaseHandlePair* pair); // slot 001
    virtual void removeCollisionPair(hkpTypedBroadPhaseHandlePair* pair); // slot 002

    // flat union member was: const hkpBroadPhaseListener_vtbl* vtbl;       // classhdr: vtable access

};

static_assert(sizeof(hkpBroadPhaseListener) == 0x8, "hkpBroadPhaseListener layout");
