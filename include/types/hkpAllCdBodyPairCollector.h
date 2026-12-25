// hkpAllCdBodyPairCollector -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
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
struct hkpRootCdBodyPair;
struct hkpAllCdBodyPairCollector;

struct hkpAllCdBodyPairCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpAllCdBodyPairCollector* self, unsigned int flags);
    /* 001 */ void (*addCdBodyPair)(hkpAllCdBodyPairCollector* self, hkpCdBody* bodyA, hkpCdBody* bodyB);
    /* 002 */ void (*reset)(hkpAllCdBodyPairCollector* self);
};
static_assert(sizeof(hkpAllCdBodyPairCollector_vtbl) == 0x18, "hkpAllCdBodyPairCollector vtable");

struct hkpAllCdBodyPairCollector : public hkpCdBodyPairCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpAllCdBodyPairCollector();        // slot 000
    virtual void addCdBodyPair(hkpCdBody* bodyA, hkpCdBody* bodyB) override; // slot 001  retail: sub_140b3b0d0
    virtual void reset() override;                      // slot 002  retail: sub_1406d25b0

    // flat union member was: const hkpAllCdBodyPairCollector_vtbl* vtbl;   // classhdr: vtable access

    clib::hkInplaceArrayOf<hkpRootCdBodyPair, 512> hits; // 10
};

static_assert(sizeof(hkpAllCdBodyPairCollector) == 0x220, "hkpAllCdBodyPairCollector layout");
static_assert(offsetof(hkpAllCdBodyPairCollector, earlyOut) == 0x08, "hkpAllCdBodyPairCollector layout");
static_assert(offsetof(hkpAllCdBodyPairCollector, hits) == 0x10, "hkpAllCdBodyPairCollector layout");
