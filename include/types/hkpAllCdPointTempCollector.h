// hkpAllCdPointTempCollector -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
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

struct hkpAllCdPointTempCollector;

struct hkpAllCdPointTempCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpAllCdPointTempCollector* self, unsigned int flags);
    /* 001 */ void (*addCdPoint)(hkpAllCdPointTempCollector* self, void* point);
    /* 002 */ void (*reset)(hkpAllCdPointTempCollector* self);
};
static_assert(sizeof(hkpAllCdPointTempCollector_vtbl) == 0x18, "hkpAllCdPointTempCollector vtable");

struct hkpAllCdPointTempCollector : public hkpCdPointCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpAllCdPointTempCollector();       // slot 000
    virtual void addCdPoint(void* point) override;      // slot 001  retail: sub_141096330
    virtual void reset() override;                      // slot 002  retail: sub_14040b4e0

    // flat union member was: const hkpAllCdPointTempCollector_vtbl* vtbl;  // classhdr: vtable access

    unsigned char unk10[0x8];                 // 10
    int32_t unk18;                            // 18
    uint32_t unk1C;                           // 1C
};

static_assert(sizeof(hkpAllCdPointTempCollector) == 0x20, "hkpAllCdPointTempCollector layout");
static_assert(offsetof(hkpAllCdPointTempCollector, earlyOutDistance) == 0x08, "hkpAllCdPointTempCollector layout");
static_assert(offsetof(hkpAllCdPointTempCollector, unk10) == 0x10, "hkpAllCdPointTempCollector layout");
static_assert(offsetof(hkpAllCdPointTempCollector, unk18) == 0x18, "hkpAllCdPointTempCollector layout");
static_assert(offsetof(hkpAllCdPointTempCollector, unk1C) == 0x1C, "hkpAllCdPointTempCollector layout");
