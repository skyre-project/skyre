// hkpFirstCdBodyPairCollector -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
#include "types/hkpRootCdBodyPair.h"
#include "types/hkpCdBodyPairCollector.h"

struct hkpCdBody;
struct hkpFirstCdBodyPairCollector;

struct hkpFirstCdBodyPairCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpFirstCdBodyPairCollector* self, unsigned int flags);
    /* 001 */ void (*addCdBodyPair)(hkpFirstCdBodyPairCollector* self, hkpCdBody* bodyA, hkpCdBody* bodyB);
    /* 002 */ void (*reset)(hkpFirstCdBodyPairCollector* self);
};
static_assert(sizeof(hkpFirstCdBodyPairCollector_vtbl) == 0x18, "hkpFirstCdBodyPairCollector vtable");

struct hkpFirstCdBodyPairCollector : public hkpCdBodyPairCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpFirstCdBodyPairCollector();      // slot 000
    virtual void addCdBodyPair(hkpCdBody* bodyA, hkpCdBody* bodyB) override; // slot 001  retail: sub_140b3b180

    // flat union member was: const hkpFirstCdBodyPairCollector_vtbl* vtbl; // classhdr: vtable access

    hkpRootCdBodyPair cdBodyPair;             // 10

    // ---- class methods ----
    SKD_METHOD void addCdBodyPair_140b3b180(void* a2__p, void* a3__p); // sub_140b3b180
};

static_assert(sizeof(hkpFirstCdBodyPairCollector) == 0x30, "hkpFirstCdBodyPairCollector layout");
static_assert(offsetof(hkpFirstCdBodyPairCollector, earlyOut) == 0x08, "hkpFirstCdBodyPairCollector layout");
static_assert(offsetof(hkpFirstCdBodyPairCollector, cdBodyPair) == 0x10, "hkpFirstCdBodyPairCollector layout");
