// hkbBindable::CacheBindablesCollector -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkbBindableCollector at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbBindableCollector=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbBindableCollector.h"

struct hkbBindable__CacheBindablesCollector;

struct hkbBindable__CacheBindablesCollector_vtbl {
    /* 000 */ void* collectBindable;  // src: LE_MAP
    /* 001 */ void* vf1;
};
static_assert(sizeof(hkbBindable__CacheBindablesCollector_vtbl) == 0x10, "hkbBindable__CacheBindablesCollector vtable");

struct hkbBindable__CacheBindablesCollector : public hkbBindableCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbBindable__CacheBindablesCollector(); // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_140adbc70

    // flat union member was: const hkbBindable__CacheBindablesCollector_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkbBindable__CacheBindablesCollector) == 0x8, "hkbBindable__CacheBindablesCollector layout");
