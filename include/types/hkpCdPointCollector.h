// hkpCdPointCollector -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkpCdPointCollector;

struct hkpCdPointCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCdPointCollector* self, unsigned int flags);
    /* 001 */ void (*addCdPoint)(hkpCdPointCollector* self, void* point);
    /* 002 */ void (*reset)(hkpCdPointCollector* self);
};
static_assert(sizeof(hkpCdPointCollector_vtbl) == 0x18, "hkpCdPointCollector vtable");

struct hkpCdPointCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCdPointCollector();              // slot 000
    virtual void addCdPoint(void* point);               // slot 001
    virtual void reset();                               // slot 002

    // flat union member was: const hkpCdPointCollector_vtbl* vtbl;         // classhdr: vtable access

    float earlyOutDistance;                   // 08
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(hkpCdPointCollector) == 0x10, "hkpCdPointCollector layout");
static_assert(offsetof(hkpCdPointCollector, earlyOutDistance) == 0x08, "hkpCdPointCollector layout");
