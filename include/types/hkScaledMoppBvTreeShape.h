// hkScaledMoppBvTreeShape -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpMoppBvTreeShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpMoppBvTreeShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpSingleShapeContainer.h"
#include "types/hkpMoppBvTreeShape.h"

struct hkpMoppCode;
struct hkScaledMoppBvTreeShape;

struct hkScaledMoppBvTreeShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkScaledMoppBvTreeShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkScaledMoppBvTreeShape* self);
    /* 002 */ void (*calcContentStatistics)(hkScaledMoppBvTreeShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkScaledMoppBvTreeShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkScaledMoppBvTreeShape* self);
    /* 005 */ bool (*isConvex)(hkScaledMoppBvTreeShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkScaledMoppBvTreeShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkScaledMoppBvTreeShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkScaledMoppBvTreeShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkScaledMoppBvTreeShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void (*queryAabb)(hkScaledMoppBvTreeShape* self, void* aabb, void* hits);
    /* 00C */ uint32_t (*queryAabbImpl)(hkScaledMoppBvTreeShape* self, void* aabb, void* hits, int32_t maxNumKeys);
    /* 00D */ void (*queryObb)(hkScaledMoppBvTreeShape* self, void* obbToMopp, void* extent, float tolerance, void* hits);
};
static_assert(sizeof(hkScaledMoppBvTreeShape_vtbl) == 0x70, "hkScaledMoppBvTreeShape vtable");

struct hkScaledMoppBvTreeShape : public hkpMoppBvTreeShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkScaledMoppBvTreeShape();          // slot 000

    // flat union member was: const hkScaledMoppBvTreeShape_vtbl* vtbl;     // classhdr: vtable access

};

static_assert(sizeof(hkScaledMoppBvTreeShape) == 0x70, "hkScaledMoppBvTreeShape layout");
static_assert(offsetof(hkScaledMoppBvTreeShape, memSizeAndFlags) == 0x08, "hkScaledMoppBvTreeShape layout");
static_assert(offsetof(hkScaledMoppBvTreeShape, referenceCount) == 0x0A, "hkScaledMoppBvTreeShape layout");
static_assert(offsetof(hkScaledMoppBvTreeShape, userData) == 0x10, "hkScaledMoppBvTreeShape layout");
static_assert(offsetof(hkScaledMoppBvTreeShape, type) == 0x18, "hkScaledMoppBvTreeShape layout");
static_assert(offsetof(hkScaledMoppBvTreeShape, bvTreeType) == 0x20, "hkScaledMoppBvTreeShape layout");
static_assert(offsetof(hkScaledMoppBvTreeShape, code) == 0x28, "hkScaledMoppBvTreeShape layout");
static_assert(offsetof(hkScaledMoppBvTreeShape, moppData) == 0x30, "hkScaledMoppBvTreeShape layout");
static_assert(offsetof(hkScaledMoppBvTreeShape, moppDataSize) == 0x38, "hkScaledMoppBvTreeShape layout");
static_assert(offsetof(hkScaledMoppBvTreeShape, codeInfoCopy) == 0x40, "hkScaledMoppBvTreeShape layout");
static_assert(offsetof(hkScaledMoppBvTreeShape, child) == 0x50, "hkScaledMoppBvTreeShape layout");
static_assert(offsetof(hkScaledMoppBvTreeShape, childSize) == 0x60, "hkScaledMoppBvTreeShape layout");
