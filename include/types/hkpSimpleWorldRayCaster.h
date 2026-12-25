// hkpSimpleWorldRayCaster -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
struct hkpWorldRayCastInput;
struct hkpWorldRayCastOutput;
struct hkpSimpleWorldRayCaster;

struct hkpSimpleWorldRayCaster_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSimpleWorldRayCaster* self, unsigned int flags);
    /* 001 */ float (*addBroadPhaseHandle)(hkpSimpleWorldRayCaster* self, void* broadphaseHandle, int32_t castIndex);
};
static_assert(sizeof(hkpSimpleWorldRayCaster_vtbl) == 0x10, "hkpSimpleWorldRayCaster vtable");

struct hkpSimpleWorldRayCaster : public hkpBroadPhaseCastCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSimpleWorldRayCaster();          // slot 000
    virtual float addBroadPhaseHandle(void* broadphaseHandle, int32_t castIndex) override; // slot 001  retail: sub_140c04950

    // flat union member was: const hkpSimpleWorldRayCaster_vtbl* vtbl;     // classhdr: vtable access

    hkpWorldRayCastInput* input;              // 08
    hkpRayCollidableFilter* filter;           // 10
    hkpWorldRayCastOutput* result;            // 18
    hkpShapeRayCastInput shapeInput;          // 20
};

static_assert(sizeof(hkpSimpleWorldRayCaster) == 0x50, "hkpSimpleWorldRayCaster layout");
static_assert(offsetof(hkpSimpleWorldRayCaster, input) == 0x08, "hkpSimpleWorldRayCaster layout");
static_assert(offsetof(hkpSimpleWorldRayCaster, filter) == 0x10, "hkpSimpleWorldRayCaster layout");
static_assert(offsetof(hkpSimpleWorldRayCaster, result) == 0x18, "hkpSimpleWorldRayCaster layout");
static_assert(offsetof(hkpSimpleWorldRayCaster, shapeInput) == 0x20, "hkpSimpleWorldRayCaster layout");
