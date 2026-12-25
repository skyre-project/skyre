// hkpClosestCdPointCollector -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpCdPointCollector at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpCdPointCollector=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpRootCdPoint.h"
#include "types/hkpCdPointCollector.h"

struct hkpClosestCdPointCollector;

struct hkpClosestCdPointCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpClosestCdPointCollector* self, unsigned int flags);
    /* 001 */ void (*addCdPoint)(hkpClosestCdPointCollector* self, void* point);
    /* 002 */ void (*reset)(hkpClosestCdPointCollector* self);
};
static_assert(sizeof(hkpClosestCdPointCollector_vtbl) == 0x18, "hkpClosestCdPointCollector vtable");

struct hkpClosestCdPointCollector : public hkpCdPointCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpClosestCdPointCollector();       // slot 000
    virtual void addCdPoint(void* point) override;      // slot 001  retail: sub_140b3b650
    virtual void reset() override;                      // slot 002  retail: sub_14086d6e0

    // flat union member was: const hkpClosestCdPointCollector_vtbl* vtbl;  // classhdr: vtable access

    hkpRootCdPoint hitPoint;                  // 10
    clib::hkVector4f unweldedNormal;          // 50
};

static_assert(sizeof(hkpClosestCdPointCollector) == 0x60, "hkpClosestCdPointCollector layout");
static_assert(offsetof(hkpClosestCdPointCollector, earlyOutDistance) == 0x08, "hkpClosestCdPointCollector layout");
static_assert(offsetof(hkpClosestCdPointCollector, hitPoint) == 0x10, "hkpClosestCdPointCollector layout");
static_assert(offsetof(hkpClosestCdPointCollector, unweldedNormal) == 0x50, "hkpClosestCdPointCollector layout");
