// hkpSimpleClosestContactCollector -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
#include "types/hkContactPoint.h"
#include "types/hkpCdPointCollector.h"

struct hkpSimpleClosestContactCollector;

struct hkpSimpleClosestContactCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSimpleClosestContactCollector* self, unsigned int flags);
    /* 001 */ void (*addCdPoint)(hkpSimpleClosestContactCollector* self, void* point);
    /* 002 */ void (*reset)(hkpSimpleClosestContactCollector* self);
};
static_assert(sizeof(hkpSimpleClosestContactCollector_vtbl) == 0x18, "hkpSimpleClosestContactCollector vtable");

struct hkpSimpleClosestContactCollector : public hkpCdPointCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSimpleClosestContactCollector(); // slot 000
    virtual void addCdPoint(void* point) override;      // slot 001  retail: sub_140cc3a50
    virtual void reset() override;                      // slot 002  retail: sub_140c7bd40

    // flat union member was: const hkpSimpleClosestContactCollector_vtbl* vtbl; // classhdr: vtable access

    bool hasHit;                              // 10
    unsigned char _pad_11[0xF];
    hkContactPoint hitPoint;                  // 20
};

static_assert(sizeof(hkpSimpleClosestContactCollector) == 0x40, "hkpSimpleClosestContactCollector layout");
static_assert(offsetof(hkpSimpleClosestContactCollector, earlyOutDistance) == 0x08, "hkpSimpleClosestContactCollector layout");
static_assert(offsetof(hkpSimpleClosestContactCollector, hasHit) == 0x10, "hkpSimpleClosestContactCollector layout");
static_assert(offsetof(hkpSimpleClosestContactCollector, hitPoint) == 0x20, "hkpSimpleClosestContactCollector layout");
