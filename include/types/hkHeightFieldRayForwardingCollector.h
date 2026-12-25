// hkHeightFieldRayForwardingCollector -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpRayHitCollector at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpRayHitCollector=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpRayHitCollector.h"

struct hkHeightFieldRayForwardingCollector;

struct hkHeightFieldRayForwardingCollector_vtbl {
    /* 000 */ void (*addRayHit)(hkHeightFieldRayForwardingCollector* self, void* body, void* hitInfo);
    /* 001 */ void* (*__vecDelDtor)(hkHeightFieldRayForwardingCollector* self, unsigned int flags);
};
static_assert(sizeof(hkHeightFieldRayForwardingCollector_vtbl) == 0x10, "hkHeightFieldRayForwardingCollector vtable");

struct hkHeightFieldRayForwardingCollector : public hkpRayHitCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkHeightFieldRayForwardingCollector(); // slot 000
    virtual void* vecDelDtor_1(unsigned int flags) override; // slot 001  retail: sub_1410d3720

    // flat union member was: const hkHeightFieldRayForwardingCollector_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkHeightFieldRayForwardingCollector) == 0x10, "hkHeightFieldRayForwardingCollector layout");
static_assert(offsetof(hkHeightFieldRayForwardingCollector, earlyOutHitFraction) == 0x08, "hkHeightFieldRayForwardingCollector layout");
