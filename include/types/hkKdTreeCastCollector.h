// hkKdTreeCastCollector -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkKdTreeCastCollector;

struct hkKdTreeCastCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkKdTreeCastCollector* self, unsigned int flags);
    /* 001 */ void* addMidPhaseHit;
    /* 002 */ void* hasHit;
    /* 003 */ float (*getHitFraction)(hkKdTreeCastCollector* self);
};
static_assert(sizeof(hkKdTreeCastCollector_vtbl) == 0x20, "hkKdTreeCastCollector vtable");

struct hkKdTreeCastCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkKdTreeCastCollector();            // slot 000
    virtual void addMidPhaseHit();                      // slot 001  signature unknown
    virtual void hasHit();                              // slot 002  signature unknown
    virtual float getHitFraction();                     // slot 003

    // flat union member was: const hkKdTreeCastCollector_vtbl* vtbl;       // classhdr: vtable access

};

static_assert(sizeof(hkKdTreeCastCollector) == 0x8, "hkKdTreeCastCollector layout");
