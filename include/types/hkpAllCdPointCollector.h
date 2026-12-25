// hkpAllCdPointCollector -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
#include "types/hkpCdPointCollector.h"

struct hkpRootCdPoint;
struct hkpAllCdPointCollector;

struct hkpAllCdPointCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpAllCdPointCollector* self, unsigned int flags);
    /* 001 */ void (*addCdPoint)(hkpAllCdPointCollector* self, void* point);
    /* 002 */ void (*reset)(hkpAllCdPointCollector* self);
};
static_assert(sizeof(hkpAllCdPointCollector_vtbl) == 0x18, "hkpAllCdPointCollector vtable");

struct hkpAllCdPointCollector : public hkpCdPointCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpAllCdPointCollector();           // slot 000
    virtual void addCdPoint(void* point) override;      // slot 001  retail: sub_140b3a140
    virtual void reset() override;                      // slot 002  retail: sub_1403fff00

    // flat union member was: const hkpAllCdPointCollector_vtbl* vtbl;      // classhdr: vtable access

    clib::hkInplaceArrayOf<hkpRootCdPoint, 512> hits; // 10
};

static_assert(sizeof(hkpAllCdPointCollector) == 0x220, "hkpAllCdPointCollector layout");
static_assert(offsetof(hkpAllCdPointCollector, earlyOutDistance) == 0x08, "hkpAllCdPointCollector layout");
static_assert(offsetof(hkpAllCdPointCollector, hits) == 0x10, "hkpAllCdPointCollector layout");
