// hkpSymmetricAgentFlipCollector -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkpCdPointCollector;
struct hkpSymmetricAgentFlipCollector;

struct hkpSymmetricAgentFlipCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSymmetricAgentFlipCollector* self, unsigned int flags);
    /* 001 */ void (*addCdPoint)(hkpSymmetricAgentFlipCollector* self, void* point);
    /* 002 */ void (*reset)(hkpSymmetricAgentFlipCollector* self);
};
static_assert(sizeof(hkpSymmetricAgentFlipCollector_vtbl) == 0x18, "hkpSymmetricAgentFlipCollector vtable");

struct hkpSymmetricAgentFlipCollector : public hkpCdPointCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSymmetricAgentFlipCollector();   // slot 000
    virtual void addCdPoint(void* point) override;      // slot 001  retail: sub_140cc3930

    // flat union member was: const hkpSymmetricAgentFlipCollector_vtbl* vtbl; // classhdr: vtable access

    hkpCdPointCollector* collector;           // 10
};

static_assert(sizeof(hkpSymmetricAgentFlipCollector) == 0x18, "hkpSymmetricAgentFlipCollector layout");
static_assert(offsetof(hkpSymmetricAgentFlipCollector, earlyOutDistance) == 0x08, "hkpSymmetricAgentFlipCollector layout");
static_assert(offsetof(hkpSymmetricAgentFlipCollector, collector) == 0x10, "hkpSymmetricAgentFlipCollector layout");
