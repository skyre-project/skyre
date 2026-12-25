// hkpClosestRayHitCollector -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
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
#include "types/hkpWorldRayCastOutput.h"
#include "types/hkpRayHitCollector.h"

struct hkpClosestRayHitCollector;

struct hkpClosestRayHitCollector_vtbl {
    /* 000 */ void (*addRayHit)(hkpClosestRayHitCollector* self, void* body, void* hitInfo);
    /* 001 */ void* (*__vecDelDtor)(hkpClosestRayHitCollector* self, unsigned int flags);
};
static_assert(sizeof(hkpClosestRayHitCollector_vtbl) == 0x10, "hkpClosestRayHitCollector vtable");

struct hkpClosestRayHitCollector : public hkpRayHitCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpClosestRayHitCollector();        // slot 000
    virtual void* vecDelDtor_1(unsigned int flags) override; // slot 001  retail: sub_140404410

    // flat union member was: const hkpClosestRayHitCollector_vtbl* vtbl;   // classhdr: vtable access

    hkpWorldRayCastOutput rayHit;             // 10
};

static_assert(sizeof(hkpClosestRayHitCollector) == 0x70, "hkpClosestRayHitCollector layout");
static_assert(offsetof(hkpClosestRayHitCollector, earlyOutHitFraction) == 0x08, "hkpClosestRayHitCollector layout");
static_assert(offsetof(hkpClosestRayHitCollector, rayHit) == 0x10, "hkpClosestRayHitCollector layout");
