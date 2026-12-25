// hkpAllCdBodyPairTempCollector -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpCdBodyPairCollector at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpCdBodyPairCollector=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpCdBodyPairCollector.h"

struct hkpCdBody;
struct hkpAllCdBodyPairTempCollector;

struct hkpAllCdBodyPairTempCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpAllCdBodyPairTempCollector* self, unsigned int flags);
    /* 001 */ void (*addCdBodyPair)(hkpAllCdBodyPairTempCollector* self, hkpCdBody* bodyA, hkpCdBody* bodyB);
    /* 002 */ void (*reset)(hkpAllCdBodyPairTempCollector* self);
};
static_assert(sizeof(hkpAllCdBodyPairTempCollector_vtbl) == 0x18, "hkpAllCdBodyPairTempCollector vtable");

struct hkpAllCdBodyPairTempCollector : public hkpCdBodyPairCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpAllCdBodyPairTempCollector();    // slot 000
    virtual void addCdBodyPair(hkpCdBody* bodyA, hkpCdBody* bodyB) override; // slot 001  retail: sub_141096250
    virtual void reset() override;                      // slot 002  retail: sub_140409b60

    // flat union member was: const hkpAllCdBodyPairTempCollector_vtbl* vtbl; // classhdr: vtable access

    unsigned char unk10[0x8];                 // 10
    int32_t unk18;                            // 18
    int32_t unk1C;                            // 1C
};

static_assert(sizeof(hkpAllCdBodyPairTempCollector) == 0x20, "hkpAllCdBodyPairTempCollector layout");
static_assert(offsetof(hkpAllCdBodyPairTempCollector, earlyOut) == 0x08, "hkpAllCdBodyPairTempCollector layout");
static_assert(offsetof(hkpAllCdBodyPairTempCollector, unk10) == 0x10, "hkpAllCdBodyPairTempCollector layout");
static_assert(offsetof(hkpAllCdBodyPairTempCollector, unk18) == 0x18, "hkpAllCdBodyPairTempCollector layout");
static_assert(offsetof(hkpAllCdBodyPairTempCollector, unk1C) == 0x1C, "hkpAllCdBodyPairTempCollector layout");
