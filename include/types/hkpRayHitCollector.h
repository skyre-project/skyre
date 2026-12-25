// hkpRayHitCollector -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkpRayHitCollector;

struct hkpRayHitCollector_vtbl {
    /* 000 */ void (*addRayHit)(hkpRayHitCollector* self, void* body, void* hitInfo);
    /* 001 */ void* (*__vecDelDtor)(hkpRayHitCollector* self, unsigned int flags);
};
static_assert(sizeof(hkpRayHitCollector_vtbl) == 0x10, "hkpRayHitCollector vtable");

struct hkpRayHitCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpRayHitCollector();               // slot 000
    virtual void* vecDelDtor_1(unsigned int flags);     // slot 001

    // flat union member was: const hkpRayHitCollector_vtbl* vtbl;          // classhdr: vtable access

    float earlyOutHitFraction;                // 08
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(hkpRayHitCollector) == 0x10, "hkpRayHitCollector layout");
static_assert(offsetof(hkpRayHitCollector, earlyOutHitFraction) == 0x08, "hkpRayHitCollector layout");
