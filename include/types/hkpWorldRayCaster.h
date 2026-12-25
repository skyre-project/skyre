// hkpWorldRayCaster -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
#include "types/hkpShapeRayCastInput.h"
#include "types/hkpBroadPhaseCastCollector.h"

struct hkpRayCollidableFilter;
struct hkpRayHitCollector;
struct hkpWorldRayCastInput;
struct hkpWorldRayCaster;

struct hkpWorldRayCaster_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpWorldRayCaster* self, unsigned int flags);
    /* 001 */ float (*addBroadPhaseHandle)(hkpWorldRayCaster* self, void* broadphaseHandle, int32_t castIndex);
};
static_assert(sizeof(hkpWorldRayCaster_vtbl) == 0x10, "hkpWorldRayCaster vtable");

struct hkpWorldRayCaster : public hkpBroadPhaseCastCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpWorldRayCaster();                // slot 000
    virtual float addBroadPhaseHandle(void* broadphaseHandle, int32_t castIndex) override; // slot 001  retail: sub_140c04fa0

    // flat union member was: const hkpWorldRayCaster_vtbl* vtbl;           // classhdr: vtable access

    hkpWorldRayCastInput* input;              // 08
    hkpRayCollidableFilter* filter;           // 10
    hkpRayHitCollector* collectorBase;        // 18
    int32_t collectorStriding;                // 20
    unsigned char _pad_24[0xC];
    hkpShapeRayCastInput shapeInput;          // 30
};

static_assert(sizeof(hkpWorldRayCaster) == 0x60, "hkpWorldRayCaster layout");
static_assert(offsetof(hkpWorldRayCaster, input) == 0x08, "hkpWorldRayCaster layout");
static_assert(offsetof(hkpWorldRayCaster, filter) == 0x10, "hkpWorldRayCaster layout");
static_assert(offsetof(hkpWorldRayCaster, collectorBase) == 0x18, "hkpWorldRayCaster layout");
static_assert(offsetof(hkpWorldRayCaster, collectorStriding) == 0x20, "hkpWorldRayCaster layout");
static_assert(offsetof(hkpWorldRayCaster, shapeInput) == 0x30, "hkpWorldRayCaster layout");
