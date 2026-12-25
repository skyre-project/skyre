// hkpAllRayHitCollector -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
#include "types/hkpRayHitCollector.h"

struct hkpWorldRayCastOutput;
struct hkpAllRayHitCollector;

struct hkpAllRayHitCollector_vtbl {
    /* 000 */ void (*addRayHit)(hkpAllRayHitCollector* self, void* body, void* hitInfo);
    /* 001 */ void* (*__vecDelDtor)(hkpAllRayHitCollector* self, unsigned int flags);
};
static_assert(sizeof(hkpAllRayHitCollector_vtbl) == 0x10, "hkpAllRayHitCollector vtable");

struct hkpAllRayHitCollector : public hkpRayHitCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpAllRayHitCollector();            // slot 000
    virtual void* vecDelDtor_1(unsigned int flags) override; // slot 001  retail: sub_141061bd0

    // flat union member was: const hkpAllRayHitCollector_vtbl* vtbl;       // classhdr: vtable access

    clib::hkInplaceArrayOf<hkpWorldRayCastOutput, 768> hits; // 10
};

static_assert(sizeof(hkpAllRayHitCollector) == 0x320, "hkpAllRayHitCollector layout");
static_assert(offsetof(hkpAllRayHitCollector, earlyOutHitFraction) == 0x08, "hkpAllRayHitCollector layout");
static_assert(offsetof(hkpAllRayHitCollector, hits) == 0x10, "hkpAllRayHitCollector layout");
