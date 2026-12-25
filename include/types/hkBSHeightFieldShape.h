// hkBSHeightFieldShape -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpSampledHeightFieldShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpSampledHeightFieldShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpSampledHeightFieldShape.h"

struct hkpCdBody;
struct hkpRayHitCollector;
struct hkBSHeightFieldShape;

struct hkBSHeightFieldShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkBSHeightFieldShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkBSHeightFieldShape* self);
    /* 002 */ void (*calcContentStatistics)(hkBSHeightFieldShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkBSHeightFieldShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkBSHeightFieldShape* self);
    /* 005 */ bool (*isConvex)(hkBSHeightFieldShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkBSHeightFieldShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkBSHeightFieldShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkBSHeightFieldShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkBSHeightFieldShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void (*collideSpheres)(hkBSHeightFieldShape* self, void* input, void* outputArray);
    /* 00C */ void (*castSphere)(hkBSHeightFieldShape* self, void* input, hkpCdBody* cdBody, hkpRayHitCollector* collector);
    /* 00D */ float (*getHeightAtImpl)(hkBSHeightFieldShape* self, int32_t x, int32_t z);
    /* 00E */ void* getTriangleFlipImpl;
};
static_assert(sizeof(hkBSHeightFieldShape_vtbl) == 0x78, "hkBSHeightFieldShape vtable");

struct hkBSHeightFieldShape : public hkpSampledHeightFieldShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkBSHeightFieldShape();             // slot 000
    virtual void collideSpheres(void* input, void* outputArray) override; // slot 00B  retail: sub_141093da0
    virtual float getHeightAtImpl(int32_t x, int32_t z) override; // slot 00D  retail: sub_141093410
    virtual void getTriangleFlipImpl() override;        // slot 00E  retail: sub_141094190

    // flat union member was: const hkBSHeightFieldShape_vtbl* vtbl;        // classhdr: vtable access

};

static_assert(sizeof(hkBSHeightFieldShape) == 0x70, "hkBSHeightFieldShape layout");
static_assert(offsetof(hkBSHeightFieldShape, memSizeAndFlags) == 0x08, "hkBSHeightFieldShape layout");
static_assert(offsetof(hkBSHeightFieldShape, referenceCount) == 0x0A, "hkBSHeightFieldShape layout");
static_assert(offsetof(hkBSHeightFieldShape, userData) == 0x10, "hkBSHeightFieldShape layout");
static_assert(offsetof(hkBSHeightFieldShape, type) == 0x18, "hkBSHeightFieldShape layout");
static_assert(offsetof(hkBSHeightFieldShape, xRes) == 0x20, "hkBSHeightFieldShape layout");
static_assert(offsetof(hkBSHeightFieldShape, zRes) == 0x24, "hkBSHeightFieldShape layout");
static_assert(offsetof(hkBSHeightFieldShape, heightCenter) == 0x28, "hkBSHeightFieldShape layout");
static_assert(offsetof(hkBSHeightFieldShape, useProjectionBasedHeight) == 0x2C, "hkBSHeightFieldShape layout");
static_assert(offsetof(hkBSHeightFieldShape, heightfieldType) == 0x2D, "hkBSHeightFieldShape layout");
static_assert(offsetof(hkBSHeightFieldShape, intToFloatScale) == 0x30, "hkBSHeightFieldShape layout");
static_assert(offsetof(hkBSHeightFieldShape, floatToIntScale) == 0x40, "hkBSHeightFieldShape layout");
static_assert(offsetof(hkBSHeightFieldShape, floatToIntOffsetFloorCorrected) == 0x50, "hkBSHeightFieldShape layout");
static_assert(offsetof(hkBSHeightFieldShape, extents) == 0x60, "hkBSHeightFieldShape layout");
