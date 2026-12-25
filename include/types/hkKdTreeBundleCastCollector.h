// hkKdTreeBundleCastCollector -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkVector4Comparison;
struct hkKdTreeBundleCastCollector;

struct hkKdTreeBundleCastCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkKdTreeBundleCastCollector* self, unsigned int flags);
    /* 001 */ void (*addMidPhaseHit)(hkKdTreeBundleCastCollector* self, uint64_t primId, hkVector4Comparison* mask);
    /* 002 */ void (*getHitFractions)(hkKdTreeBundleCastCollector* self, void* hitFractions);
};
static_assert(sizeof(hkKdTreeBundleCastCollector_vtbl) == 0x18, "hkKdTreeBundleCastCollector vtable");

struct hkKdTreeBundleCastCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkKdTreeBundleCastCollector();      // slot 000
    virtual void addMidPhaseHit(uint64_t primId, hkVector4Comparison* mask); // slot 001
    virtual void getHitFractions(void* hitFractions);   // slot 002

    // flat union member was: const hkKdTreeBundleCastCollector_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkKdTreeBundleCastCollector) == 0x8, "hkKdTreeBundleCastCollector layout");
