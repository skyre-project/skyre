// hkKdTreeCpuBroadphaseBundleCastCollector -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkKdTreeBundleCastCollector at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkKdTreeBundleCastCollector=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpShapeRayBundleCastInput.h"
#include "types/hkKdTreeBundleCastCollector.h"

struct hkKdTreeRayCastBundleCommand;
struct hkVector4Comparison;
struct hkpCollisionFilter;
struct hkpWorldRayCastInput;
struct hkKdTreeCpuBroadphaseBundleCastCollector;

struct hkKdTreeCpuBroadphaseBundleCastCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkKdTreeCpuBroadphaseBundleCastCollector* self, unsigned int flags);
    /* 001 */ void (*addMidPhaseHit)(hkKdTreeCpuBroadphaseBundleCastCollector* self, uint64_t primId, hkVector4Comparison* mask);
    /* 002 */ void (*getHitFractions)(hkKdTreeCpuBroadphaseBundleCastCollector* self, void* hitFractions);
};
static_assert(sizeof(hkKdTreeCpuBroadphaseBundleCastCollector_vtbl) == 0x18, "hkKdTreeCpuBroadphaseBundleCastCollector vtable");

struct hkKdTreeCpuBroadphaseBundleCastCollector : public hkKdTreeBundleCastCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkKdTreeCpuBroadphaseBundleCastCollector(); // slot 000
    virtual void addMidPhaseHit(uint64_t primId, hkVector4Comparison* mask) override; // slot 001  retail: sub_1411663a0
    virtual void getHitFractions(void* hitFractions) override; // slot 002  retail: sub_141166a60

    // flat union member was: const hkKdTreeCpuBroadphaseBundleCastCollector_vtbl* vtbl; // classhdr: vtable access

    hkpCollisionFilter* filter;               // 08
    hkpWorldRayCastInput* originalInput;      // 10
    hkKdTreeRayCastBundleCommand* command;    // 18
    hkpShapeRayBundleCastInput workInput;     // 20
    int32_t numHits[4];                       // 90
};

static_assert(sizeof(hkKdTreeCpuBroadphaseBundleCastCollector) == 0xA0, "hkKdTreeCpuBroadphaseBundleCastCollector layout");
static_assert(offsetof(hkKdTreeCpuBroadphaseBundleCastCollector, filter) == 0x08, "hkKdTreeCpuBroadphaseBundleCastCollector layout");
static_assert(offsetof(hkKdTreeCpuBroadphaseBundleCastCollector, originalInput) == 0x10, "hkKdTreeCpuBroadphaseBundleCastCollector layout");
static_assert(offsetof(hkKdTreeCpuBroadphaseBundleCastCollector, command) == 0x18, "hkKdTreeCpuBroadphaseBundleCastCollector layout");
static_assert(offsetof(hkKdTreeCpuBroadphaseBundleCastCollector, workInput) == 0x20, "hkKdTreeCpuBroadphaseBundleCastCollector layout");
static_assert(offsetof(hkKdTreeCpuBroadphaseBundleCastCollector, numHits) == 0x90, "hkKdTreeCpuBroadphaseBundleCastCollector layout");
