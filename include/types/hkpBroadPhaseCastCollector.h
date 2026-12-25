// hkpBroadPhaseCastCollector -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkpBroadPhaseCastCollector;

struct hkpBroadPhaseCastCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpBroadPhaseCastCollector* self, unsigned int flags);
    /* 001 */ float (*addBroadPhaseHandle)(hkpBroadPhaseCastCollector* self, void* broadphaseHandle, int32_t castIndex);
};
static_assert(sizeof(hkpBroadPhaseCastCollector_vtbl) == 0x10, "hkpBroadPhaseCastCollector vtable");

struct hkpBroadPhaseCastCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpBroadPhaseCastCollector();       // slot 000
    virtual float addBroadPhaseHandle(void* broadphaseHandle, int32_t castIndex); // slot 001

    // flat union member was: const hkpBroadPhaseCastCollector_vtbl* vtbl;  // classhdr: vtable access

};

static_assert(sizeof(hkpBroadPhaseCastCollector) == 0x8, "hkpBroadPhaseCastCollector layout");
