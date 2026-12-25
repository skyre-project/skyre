// hkCpuWorldGetClosestPointsCollector -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkpCollidable;
struct hkpFixedBufferCdPointCollector;
struct hkpGroupFilter;
struct hkCpuWorldGetClosestPointsCollector;

struct hkCpuWorldGetClosestPointsCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkCpuWorldGetClosestPointsCollector* self, unsigned int flags);
    /* 001 */ float (*addBroadPhaseHandle)(hkCpuWorldGetClosestPointsCollector* self, void* broadphaseHandle, int32_t castIndex);
};
static_assert(sizeof(hkCpuWorldGetClosestPointsCollector_vtbl) == 0x10, "hkCpuWorldGetClosestPointsCollector vtable");

struct hkCpuWorldGetClosestPointsCollector : public hkpBroadPhaseCastCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkCpuWorldGetClosestPointsCollector(); // slot 000
    virtual float addBroadPhaseHandle(void* broadphaseHandle, int32_t castIndex) override; // slot 001  retail: sub_141124f70

    // flat union member was: const hkCpuWorldGetClosestPointsCollector_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_8[0x10];
    hkpGroupFilter* filter;                   // 18
    hkpFixedBufferCdPointCollector* castCollector; // 20
    hkpCollidable* collidable;                // 28
    int32_t shapeType;                        // 30
    unsigned char _pad_34[0xC];
    hkpLinearCastCollisionInput input;        // 40
};

static_assert(sizeof(hkCpuWorldGetClosestPointsCollector) == 0xC0, "hkCpuWorldGetClosestPointsCollector layout");
static_assert(offsetof(hkCpuWorldGetClosestPointsCollector, filter) == 0x18, "hkCpuWorldGetClosestPointsCollector layout");
static_assert(offsetof(hkCpuWorldGetClosestPointsCollector, castCollector) == 0x20, "hkCpuWorldGetClosestPointsCollector layout");
static_assert(offsetof(hkCpuWorldGetClosestPointsCollector, collidable) == 0x28, "hkCpuWorldGetClosestPointsCollector layout");
static_assert(offsetof(hkCpuWorldGetClosestPointsCollector, shapeType) == 0x30, "hkCpuWorldGetClosestPointsCollector layout");
static_assert(offsetof(hkCpuWorldGetClosestPointsCollector, input) == 0x40, "hkCpuWorldGetClosestPointsCollector layout");
