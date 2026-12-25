// hkpShapeInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143262660), bases from its RTTI.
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

struct hkpShape;
struct hkpShapeInfo;

struct hkpShapeInfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpShapeInfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpShapeInfo* self);
    /* 002 */ void (*calcContentStatistics)(hkpShapeInfo* self, void* collector, void* class_);
};
static_assert(sizeof(hkpShapeInfo_vtbl) == 0x18, "hkpShapeInfo vtable");

struct hkpShapeInfo : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpShapeInfo();                     // slot 000

    // flat union member was: const hkpShapeInfo_vtbl* vtbl;                // classhdr: vtable access

    hkpShape* shape;                          // 10
    bool isHierarchicalCompound;              // 18
    bool hkdShapesCollected;                  // 19
    unsigned char _pad_1A[0x6];
    clib::hkArrayOf<clib::hkStringPtr> childShapeNames; // 20
    clib::hkArrayOf<clib::hkTransformf> childTransforms; // 30
    clib::hkTransformf transform;             // 40
};

static_assert(sizeof(hkpShapeInfo) == 0x80, "hkpShapeInfo layout");
static_assert(offsetof(hkpShapeInfo, memSizeAndFlags) == 0x08, "hkpShapeInfo layout");
static_assert(offsetof(hkpShapeInfo, referenceCount) == 0x0A, "hkpShapeInfo layout");
static_assert(offsetof(hkpShapeInfo, shape) == 0x10, "hkpShapeInfo layout");
static_assert(offsetof(hkpShapeInfo, isHierarchicalCompound) == 0x18, "hkpShapeInfo layout");
static_assert(offsetof(hkpShapeInfo, hkdShapesCollected) == 0x19, "hkpShapeInfo layout");
static_assert(offsetof(hkpShapeInfo, childShapeNames) == 0x20, "hkpShapeInfo layout");
static_assert(offsetof(hkpShapeInfo, childTransforms) == 0x30, "hkpShapeInfo layout");
static_assert(offsetof(hkpShapeInfo, transform) == 0x40, "hkpShapeInfo layout");
