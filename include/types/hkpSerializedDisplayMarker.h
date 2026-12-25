// hkpSerializedDisplayMarker -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143266040), bases from its RTTI.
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

struct hkpSerializedDisplayMarker;

struct hkpSerializedDisplayMarker_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSerializedDisplayMarker* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpSerializedDisplayMarker* self);
    /* 002 */ void (*calcContentStatistics)(hkpSerializedDisplayMarker* self, void* collector, void* class_);
};
static_assert(sizeof(hkpSerializedDisplayMarker_vtbl) == 0x18, "hkpSerializedDisplayMarker vtable");

struct hkpSerializedDisplayMarker : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSerializedDisplayMarker();       // slot 000

    // flat union member was: const hkpSerializedDisplayMarker_vtbl* vtbl;  // classhdr: vtable access

    clib::hkTransformf transform;             // 10
};

static_assert(sizeof(hkpSerializedDisplayMarker) == 0x50, "hkpSerializedDisplayMarker layout");
static_assert(offsetof(hkpSerializedDisplayMarker, memSizeAndFlags) == 0x08, "hkpSerializedDisplayMarker layout");
static_assert(offsetof(hkpSerializedDisplayMarker, referenceCount) == 0x0A, "hkpSerializedDisplayMarker layout");
static_assert(offsetof(hkpSerializedDisplayMarker, transform) == 0x10, "hkpSerializedDisplayMarker layout");
