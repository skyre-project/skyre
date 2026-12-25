// ?A0xa5798209::bhkClosestRBRayHitCollector -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpClosestRayHitCollector at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpClosestRayHitCollector=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpWorldRayCastOutput.h"
#include "types/hkpClosestRayHitCollector.h"

struct _A0xa5798209__bhkClosestRBRayHitCollector;

struct _A0xa5798209__bhkClosestRBRayHitCollector_vtbl {
    /* 000 */ void (*addRayHit)(_A0xa5798209__bhkClosestRBRayHitCollector* self, void* body, void* hitInfo);
    /* 001 */ void* (*__vecDelDtor)(_A0xa5798209__bhkClosestRBRayHitCollector* self, unsigned int flags);
};
static_assert(sizeof(_A0xa5798209__bhkClosestRBRayHitCollector_vtbl) == 0x10, "_A0xa5798209__bhkClosestRBRayHitCollector vtable");

struct _A0xa5798209__bhkClosestRBRayHitCollector : public hkpClosestRayHitCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xa5798209__bhkClosestRBRayHitCollector(); // slot 000
    virtual void* vecDelDtor_1(unsigned int flags) override; // slot 001  retail: sub_1410ca950

    // flat union member was: const _A0xa5798209__bhkClosestRBRayHitCollector_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0xa5798209__bhkClosestRBRayHitCollector) == 0x70, "_A0xa5798209__bhkClosestRBRayHitCollector layout");
static_assert(offsetof(_A0xa5798209__bhkClosestRBRayHitCollector, earlyOutHitFraction) == 0x08, "_A0xa5798209__bhkClosestRBRayHitCollector layout");
static_assert(offsetof(_A0xa5798209__bhkClosestRBRayHitCollector, rayHit) == 0x10, "_A0xa5798209__bhkClosestRBRayHitCollector layout");
