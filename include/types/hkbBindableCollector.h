// hkbBindableCollector -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkbBindableCollector;

struct hkbBindableCollector_vtbl {
    /* 000 */ void* collectBindable;  // src: LE_MAP
    /* 001 */ void* vf1;
};
static_assert(sizeof(hkbBindableCollector_vtbl) == 0x10, "hkbBindableCollector vtable");

struct hkbBindableCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbBindableCollector();             // slot 000
    virtual void vf1();                                 // slot 001  signature unknown

    // flat union member was: const hkbBindableCollector_vtbl* vtbl;        // classhdr: vtable access

};

static_assert(sizeof(hkbBindableCollector) == 0x8, "hkbBindableCollector layout");
