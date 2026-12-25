// hkbNode::BoundVariablesCollector -- Havok class: only its RTTI is in the exe: the bases and vtable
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

struct hkbNode__BoundVariablesCollector;

struct hkbNode__BoundVariablesCollector_vtbl {
    /* 000 */ void* collectBindable;  // src: LE_MAP
    /* 001 */ void* vf1;
};
static_assert(sizeof(hkbNode__BoundVariablesCollector_vtbl) == 0x10, "hkbNode__BoundVariablesCollector vtable");

struct hkbNode__BoundVariablesCollector : public hkbBindableCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbNode__BoundVariablesCollector(); // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_140adbfc0

    // flat union member was: const hkbNode__BoundVariablesCollector_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkbNode__BoundVariablesCollector) == 0x8, "hkbNode__BoundVariablesCollector layout");
