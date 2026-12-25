// hkpSerializedDisplayRbTransforms -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143266140), bases from its RTTI.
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

struct hkpSerializedDisplayRbTransforms__DisplayTransformPair;
struct hkpSerializedDisplayRbTransforms;

struct hkpSerializedDisplayRbTransforms_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSerializedDisplayRbTransforms* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpSerializedDisplayRbTransforms* self);
    /* 002 */ void (*calcContentStatistics)(hkpSerializedDisplayRbTransforms* self, void* collector, void* class_);
};
static_assert(sizeof(hkpSerializedDisplayRbTransforms_vtbl) == 0x18, "hkpSerializedDisplayRbTransforms vtable");

struct hkpSerializedDisplayRbTransforms : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSerializedDisplayRbTransforms(); // slot 000

    // flat union member was: const hkpSerializedDisplayRbTransforms_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<hkpSerializedDisplayRbTransforms__DisplayTransformPair> transforms; // 10
};

static_assert(sizeof(hkpSerializedDisplayRbTransforms) == 0x20, "hkpSerializedDisplayRbTransforms layout");
static_assert(offsetof(hkpSerializedDisplayRbTransforms, memSizeAndFlags) == 0x08, "hkpSerializedDisplayRbTransforms layout");
static_assert(offsetof(hkpSerializedDisplayRbTransforms, referenceCount) == 0x0A, "hkpSerializedDisplayRbTransforms layout");
static_assert(offsetof(hkpSerializedDisplayRbTransforms, transforms) == 0x10, "hkpSerializedDisplayRbTransforms layout");
