// hkpWorldLinearCaster -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpBroadPhaseCastCollector at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpBroadPhaseCastCollector=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpLinearCastCollisionInput.h"
#include "types/hkpBroadPhaseCastCollector.h"

struct hkpCdPointCollector;
struct hkpCollidable;
struct hkpCollidableCollidableFilter;
struct hkpLinearCastInput;
struct hkpWorldLinearCaster;

struct hkpWorldLinearCaster_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpWorldLinearCaster* self, unsigned int flags);
    /* 001 */ float (*addBroadPhaseHandle)(hkpWorldLinearCaster* self, void* broadphaseHandle, int32_t castIndex);
};
static_assert(sizeof(hkpWorldLinearCaster_vtbl) == 0x10, "hkpWorldLinearCaster vtable");

struct hkpWorldLinearCaster : public hkpBroadPhaseCastCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpWorldLinearCaster();             // slot 000
    virtual float addBroadPhaseHandle(void* broadphaseHandle, int32_t castIndex) override; // slot 001  retail: sub_140c052e0

    // flat union member was: const hkpWorldLinearCaster_vtbl* vtbl;        // classhdr: vtable access

    hkpLinearCastInput* input;                // 08
    hkpCollidableCollidableFilter* filter;    // 10
    hkpCdPointCollector* castCollector;       // 18
    hkpCdPointCollector* startPointCollector; // 20
    hkpCollidable* collidableA;               // 28
    int32_t typeA;                            // 30
    unsigned char _pad_34[0xC];
    hkpLinearCastCollisionInput shapeInput;   // 40
};

static_assert(sizeof(hkpWorldLinearCaster) == 0xC0, "hkpWorldLinearCaster layout");
static_assert(offsetof(hkpWorldLinearCaster, input) == 0x08, "hkpWorldLinearCaster layout");
static_assert(offsetof(hkpWorldLinearCaster, filter) == 0x10, "hkpWorldLinearCaster layout");
static_assert(offsetof(hkpWorldLinearCaster, castCollector) == 0x18, "hkpWorldLinearCaster layout");
static_assert(offsetof(hkpWorldLinearCaster, startPointCollector) == 0x20, "hkpWorldLinearCaster layout");
static_assert(offsetof(hkpWorldLinearCaster, collidableA) == 0x28, "hkpWorldLinearCaster layout");
static_assert(offsetof(hkpWorldLinearCaster, typeA) == 0x30, "hkpWorldLinearCaster layout");
static_assert(offsetof(hkpWorldLinearCaster, shapeInput) == 0x40, "hkpWorldLinearCaster layout");
