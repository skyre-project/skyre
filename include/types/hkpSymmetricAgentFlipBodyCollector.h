// hkpSymmetricAgentFlipBodyCollector -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
struct hkpCdBodyPairCollector;
struct hkpSymmetricAgentFlipBodyCollector;

struct hkpSymmetricAgentFlipBodyCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSymmetricAgentFlipBodyCollector* self, unsigned int flags);
    /* 001 */ void (*addCdBodyPair)(hkpSymmetricAgentFlipBodyCollector* self, hkpCdBody* bodyA, hkpCdBody* bodyB);
    /* 002 */ void (*reset)(hkpSymmetricAgentFlipBodyCollector* self);
};
static_assert(sizeof(hkpSymmetricAgentFlipBodyCollector_vtbl) == 0x18, "hkpSymmetricAgentFlipBodyCollector vtable");

struct hkpSymmetricAgentFlipBodyCollector : public hkpCdBodyPairCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSymmetricAgentFlipBodyCollector(); // slot 000
    virtual void addCdBodyPair(hkpCdBody* bodyA, hkpCdBody* bodyB) override; // slot 001  retail: sub_140cc3a10

    // flat union member was: const hkpSymmetricAgentFlipBodyCollector_vtbl* vtbl; // classhdr: vtable access

    hkpCdBodyPairCollector* collector;        // 10
};

static_assert(sizeof(hkpSymmetricAgentFlipBodyCollector) == 0x18, "hkpSymmetricAgentFlipBodyCollector layout");
static_assert(offsetof(hkpSymmetricAgentFlipBodyCollector, earlyOut) == 0x08, "hkpSymmetricAgentFlipBodyCollector layout");
static_assert(offsetof(hkpSymmetricAgentFlipBodyCollector, collector) == 0x10, "hkpSymmetricAgentFlipBodyCollector layout");
