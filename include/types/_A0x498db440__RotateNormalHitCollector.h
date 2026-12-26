// ?A0x498db440::RotateNormalHitCollector -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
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
#include "types/hkpRayHitCollector.h"

struct _A0x498db440__RotateNormalHitCollector;

struct _A0x498db440__RotateNormalHitCollector_vtbl {
    /* 000 */ void (*addRayHit)(_A0x498db440__RotateNormalHitCollector* self, void* body, void* hitInfo);
    /* 001 */ void* (*__vecDelDtor)(_A0x498db440__RotateNormalHitCollector* self, unsigned int flags);
};
static_assert(sizeof(_A0x498db440__RotateNormalHitCollector_vtbl) == 0x10, "_A0x498db440__RotateNormalHitCollector vtable");

struct _A0x498db440__RotateNormalHitCollector : public hkpRayHitCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x498db440__RotateNormalHitCollector(); // slot 000
    virtual void* vecDelDtor_1(unsigned int flags) override; // slot 001  retail: sub_140b483b0

    // flat union member was: const _A0x498db440__RotateNormalHitCollector_vtbl* vtbl; // classhdr: vtable access

    void* innerCollector;                     // 10  // src: GUESS (confidence: high) (the rotated ray hit is forwarded to its addRayHit)
};

static_assert(sizeof(_A0x498db440__RotateNormalHitCollector) == 0x18, "_A0x498db440__RotateNormalHitCollector layout");
static_assert(offsetof(_A0x498db440__RotateNormalHitCollector, earlyOutHitFraction) == 0x08, "_A0x498db440__RotateNormalHitCollector layout");
static_assert(offsetof(_A0x498db440__RotateNormalHitCollector, innerCollector) == 0x10, "_A0x498db440__RotateNormalHitCollector layout");
