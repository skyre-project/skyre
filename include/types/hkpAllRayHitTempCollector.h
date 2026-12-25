// hkpAllRayHitTempCollector -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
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
#include "types/_hk.h"
#include "types/hkpRayHitCollector.h"

struct hkpAllRayHitTempCollector;

struct hkpAllRayHitTempCollector_vtbl {
    /* 000 */ void (*addRayHit)(hkpAllRayHitTempCollector* self, void* body, void* hitInfo);
    /* 001 */ void* (*__vecDelDtor)(hkpAllRayHitTempCollector* self, unsigned int flags);
};
static_assert(sizeof(hkpAllRayHitTempCollector_vtbl) == 0x10, "hkpAllRayHitTempCollector vtable");

struct hkpAllRayHitTempCollector : public hkpRayHitCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpAllRayHitTempCollector();        // slot 000
    virtual void* vecDelDtor_1(unsigned int flags) override; // slot 001  retail: sub_140202850

    // flat union member was: const hkpAllRayHitTempCollector_vtbl* vtbl;   // classhdr: vtable access

    unsigned char unk10[0x8];                 // 10
    int32_t unk18;                            // 18
    uint32_t unk1C;                           // 1C
};

static_assert(sizeof(hkpAllRayHitTempCollector) == 0x20, "hkpAllRayHitTempCollector layout");
static_assert(offsetof(hkpAllRayHitTempCollector, earlyOutHitFraction) == 0x08, "hkpAllRayHitTempCollector layout");
static_assert(offsetof(hkpAllRayHitTempCollector, unk10) == 0x10, "hkpAllRayHitTempCollector layout");
static_assert(offsetof(hkpAllRayHitTempCollector, unk18) == 0x18, "hkpAllRayHitTempCollector layout");
static_assert(offsetof(hkpAllRayHitTempCollector, unk1C) == 0x1C, "hkpAllRayHitTempCollector layout");
