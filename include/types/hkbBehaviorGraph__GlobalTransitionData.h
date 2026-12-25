// hkbBehaviorGraph::GlobalTransitionData -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkbBehaviorGraph__GlobalTransitionData;

struct hkbBehaviorGraph__GlobalTransitionData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbBehaviorGraph__GlobalTransitionData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbBehaviorGraph__GlobalTransitionData* self);
    /* 002 */ void (*calcContentStatistics)(hkbBehaviorGraph__GlobalTransitionData* self, void* collector, void* class_);
};
static_assert(sizeof(hkbBehaviorGraph__GlobalTransitionData_vtbl) == 0x18, "hkbBehaviorGraph__GlobalTransitionData vtable");

struct hkbBehaviorGraph__GlobalTransitionData : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbBehaviorGraph__GlobalTransitionData(); // slot 000

    // flat union member was: const hkbBehaviorGraph__GlobalTransitionData_vtbl* vtbl; // classhdr: vtable access


    // ---- class methods ----
    SKD_METHOD void Destruct_140acc7e0();               // sub_140acc7e0
};

static_assert(sizeof(hkbBehaviorGraph__GlobalTransitionData) == 0x10, "hkbBehaviorGraph__GlobalTransitionData layout");
static_assert(offsetof(hkbBehaviorGraph__GlobalTransitionData, memSizeAndFlags) == 0x08, "hkbBehaviorGraph__GlobalTransitionData layout");
static_assert(offsetof(hkbBehaviorGraph__GlobalTransitionData, referenceCount) == 0x0A, "hkbBehaviorGraph__GlobalTransitionData layout");
