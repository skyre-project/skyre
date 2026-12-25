// hkpFixedBufferCdPointCollector -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
struct hkpFixedBufferCdPointCollector;

struct hkpFixedBufferCdPointCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpFixedBufferCdPointCollector* self, unsigned int flags);
    /* 001 */ void (*addCdPoint)(hkpFixedBufferCdPointCollector* self, void* point);
    /* 002 */ void (*reset)(hkpFixedBufferCdPointCollector* self);
};
static_assert(sizeof(hkpFixedBufferCdPointCollector_vtbl) == 0x18, "hkpFixedBufferCdPointCollector vtable");

struct hkpFixedBufferCdPointCollector : public hkpCdPointCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpFixedBufferCdPointCollector();   // slot 000
    virtual void addCdPoint(void* point) override;      // slot 001  retail: sub_1407ea180
    virtual void reset() override;                      // slot 002  retail: sub_1407ea190

    // flat union member was: const hkpFixedBufferCdPointCollector_vtbl* vtbl; // classhdr: vtable access

    hkpRootCdPoint* pointsArrayBase;          // 10
    int32_t capacity;                         // 18
    int32_t numPoints;                        // 1C
};

static_assert(sizeof(hkpFixedBufferCdPointCollector) == 0x20, "hkpFixedBufferCdPointCollector layout");
static_assert(offsetof(hkpFixedBufferCdPointCollector, earlyOutDistance) == 0x08, "hkpFixedBufferCdPointCollector layout");
static_assert(offsetof(hkpFixedBufferCdPointCollector, pointsArrayBase) == 0x10, "hkpFixedBufferCdPointCollector layout");
static_assert(offsetof(hkpFixedBufferCdPointCollector, capacity) == 0x18, "hkpFixedBufferCdPointCollector layout");
static_assert(offsetof(hkpFixedBufferCdPointCollector, numPoints) == 0x1C, "hkpFixedBufferCdPointCollector layout");
