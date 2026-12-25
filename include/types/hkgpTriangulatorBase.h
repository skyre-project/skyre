// hkgpTriangulatorBase -- Havok class: only its RTTI is in the exe: the bases and vtable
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

struct hkgpTriangulatorBase;

struct hkgpTriangulatorBase_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkgpTriangulatorBase* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkgpTriangulatorBase* self);
    /* 002 */ void (*calcContentStatistics)(hkgpTriangulatorBase* self, void* collector, void* class_);
};
static_assert(sizeof(hkgpTriangulatorBase_vtbl) == 0x18, "hkgpTriangulatorBase vtable");

struct hkgpTriangulatorBase : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkgpTriangulatorBase();             // slot 000

    // flat union member was: const hkgpTriangulatorBase_vtbl* vtbl;        // classhdr: vtable access

};

static_assert(sizeof(hkgpTriangulatorBase) == 0x10, "hkgpTriangulatorBase layout");
static_assert(offsetof(hkgpTriangulatorBase, memSizeAndFlags) == 0x08, "hkgpTriangulatorBase layout");
static_assert(offsetof(hkgpTriangulatorBase, referenceCount) == 0x0A, "hkgpTriangulatorBase layout");
