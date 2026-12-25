// hkpCdBodyPairCollector -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkpCdBody;
struct hkpCdBodyPairCollector;

struct hkpCdBodyPairCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCdBodyPairCollector* self, unsigned int flags);
    /* 001 */ void (*addCdBodyPair)(hkpCdBodyPairCollector* self, hkpCdBody* bodyA, hkpCdBody* bodyB);
    /* 002 */ void (*reset)(hkpCdBodyPairCollector* self);
};
static_assert(sizeof(hkpCdBodyPairCollector_vtbl) == 0x18, "hkpCdBodyPairCollector vtable");

struct hkpCdBodyPairCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCdBodyPairCollector();           // slot 000
    virtual void addCdBodyPair(hkpCdBody* bodyA, hkpCdBody* bodyB); // slot 001
    virtual void reset();                               // slot 002

    // flat union member was: const hkpCdBodyPairCollector_vtbl* vtbl;      // classhdr: vtable access

    bool earlyOut;                            // 08
    unsigned char _pad_9[0x7];
};

static_assert(sizeof(hkpCdBodyPairCollector) == 0x10, "hkpCdBodyPairCollector layout");
static_assert(offsetof(hkpCdBodyPairCollector, earlyOut) == 0x08, "hkpCdBodyPairCollector layout");
