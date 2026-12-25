// hkxTriangleSelectionChannel -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432727f0), bases from its RTTI.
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

struct hkxTriangleSelectionChannel;

struct hkxTriangleSelectionChannel_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxTriangleSelectionChannel* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxTriangleSelectionChannel* self);
    /* 002 */ void (*calcContentStatistics)(hkxTriangleSelectionChannel* self, void* collector, void* class_);
};
static_assert(sizeof(hkxTriangleSelectionChannel_vtbl) == 0x18, "hkxTriangleSelectionChannel vtable");

struct hkxTriangleSelectionChannel : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxTriangleSelectionChannel();      // slot 000

    // flat union member was: const hkxTriangleSelectionChannel_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<int32_t> selectedTriangles; // 10
};

static_assert(sizeof(hkxTriangleSelectionChannel) == 0x20, "hkxTriangleSelectionChannel layout");
static_assert(offsetof(hkxTriangleSelectionChannel, memSizeAndFlags) == 0x08, "hkxTriangleSelectionChannel layout");
static_assert(offsetof(hkxTriangleSelectionChannel, referenceCount) == 0x0A, "hkxTriangleSelectionChannel layout");
static_assert(offsetof(hkxTriangleSelectionChannel, selectedTriangles) == 0x10, "hkxTriangleSelectionChannel layout");
