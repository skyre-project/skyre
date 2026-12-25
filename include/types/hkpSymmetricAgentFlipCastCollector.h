// hkpSymmetricAgentFlipCastCollector -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
struct hkpSymmetricAgentFlipCastCollector;

struct hkpSymmetricAgentFlipCastCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSymmetricAgentFlipCastCollector* self, unsigned int flags);
    /* 001 */ void (*addCdPoint)(hkpSymmetricAgentFlipCastCollector* self, void* point);
    /* 002 */ void (*reset)(hkpSymmetricAgentFlipCastCollector* self);
};
static_assert(sizeof(hkpSymmetricAgentFlipCastCollector_vtbl) == 0x18, "hkpSymmetricAgentFlipCastCollector vtable");

struct hkpSymmetricAgentFlipCastCollector : public hkpCdPointCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSymmetricAgentFlipCastCollector(); // slot 000
    virtual void addCdPoint(void* point) override;      // slot 001  retail: sub_140cc39a0

    // flat union member was: const hkpSymmetricAgentFlipCastCollector_vtbl* vtbl; // classhdr: vtable access

    clib::hkVector4f path;                    // 10
    hkpCdPointCollector* collector;           // 20
    unsigned char _pad_28[0x8];
};

static_assert(sizeof(hkpSymmetricAgentFlipCastCollector) == 0x30, "hkpSymmetricAgentFlipCastCollector layout");
static_assert(offsetof(hkpSymmetricAgentFlipCastCollector, earlyOutDistance) == 0x08, "hkpSymmetricAgentFlipCastCollector layout");
static_assert(offsetof(hkpSymmetricAgentFlipCastCollector, path) == 0x10, "hkpSymmetricAgentFlipCastCollector layout");
static_assert(offsetof(hkpSymmetricAgentFlipCastCollector, collector) == 0x20, "hkpSymmetricAgentFlipCastCollector layout");
