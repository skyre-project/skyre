// hkpSampledHeightFieldShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143262830), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpHeightFieldShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpHeightFieldShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpHeightFieldShape.h"

struct hkpCdBody;
struct hkpRayHitCollector;
struct hkpSampledHeightFieldShape;

struct hkpSampledHeightFieldShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSampledHeightFieldShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpSampledHeightFieldShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpSampledHeightFieldShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpSampledHeightFieldShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpSampledHeightFieldShape* self);
    /* 005 */ bool (*isConvex)(hkpSampledHeightFieldShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpSampledHeightFieldShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpSampledHeightFieldShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpSampledHeightFieldShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpSampledHeightFieldShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void (*collideSpheres)(hkpSampledHeightFieldShape* self, void* input, void* outputArray);
    /* 00C */ void (*castSphere)(hkpSampledHeightFieldShape* self, void* input, hkpCdBody* cdBody, hkpRayHitCollector* collector);
    /* 00D */ float (*getHeightAtImpl)(hkpSampledHeightFieldShape* self, int32_t x, int32_t z);
    /* 00E */ void* getTriangleFlipImpl;
};
static_assert(sizeof(hkpSampledHeightFieldShape_vtbl) == 0x78, "hkpSampledHeightFieldShape vtable");

struct hkpSampledHeightFieldShape : public hkpHeightFieldShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSampledHeightFieldShape();       // slot 000
    virtual void getAabbImpl(void* localToWorld, float tolerance, void* out) override; // slot 007  retail: sub_140b46e20
    virtual bool castRayImpl(void* input, void* output) override; // slot 008  retail: sub_140b47050
    virtual void castRayWithCollectorImpl(void* input, void* cdBody, void* collector) override; // slot 009  retail: sub_140b470c0
    virtual void castSphere(void* input, hkpCdBody* cdBody, hkpRayHitCollector* collector) override; // slot 00C  retail: sub_140b46fd0
    virtual float getHeightAtImpl(int32_t x, int32_t z); // slot 00D
    virtual void getTriangleFlipImpl();                 // slot 00E  signature unknown

    // flat union member was: const hkpSampledHeightFieldShape_vtbl* vtbl;  // classhdr: vtable access

    int32_t xRes;                             // 20
    int32_t zRes;                             // 24
    float heightCenter;                       // 28
    bool useProjectionBasedHeight;            // 2C
    uint8_t heightfieldType;                  // 2D
    unsigned char _pad_2E[0x2];
    clib::hkVector4f intToFloatScale;         // 30
    clib::hkVector4f floatToIntScale;         // 40
    clib::hkVector4f floatToIntOffsetFloorCorrected; // 50
    clib::hkVector4f extents;                 // 60
};

static_assert(sizeof(hkpSampledHeightFieldShape) == 0x70, "hkpSampledHeightFieldShape layout");
static_assert(offsetof(hkpSampledHeightFieldShape, memSizeAndFlags) == 0x08, "hkpSampledHeightFieldShape layout");
static_assert(offsetof(hkpSampledHeightFieldShape, referenceCount) == 0x0A, "hkpSampledHeightFieldShape layout");
static_assert(offsetof(hkpSampledHeightFieldShape, userData) == 0x10, "hkpSampledHeightFieldShape layout");
static_assert(offsetof(hkpSampledHeightFieldShape, type) == 0x18, "hkpSampledHeightFieldShape layout");
static_assert(offsetof(hkpSampledHeightFieldShape, xRes) == 0x20, "hkpSampledHeightFieldShape layout");
static_assert(offsetof(hkpSampledHeightFieldShape, zRes) == 0x24, "hkpSampledHeightFieldShape layout");
static_assert(offsetof(hkpSampledHeightFieldShape, heightCenter) == 0x28, "hkpSampledHeightFieldShape layout");
static_assert(offsetof(hkpSampledHeightFieldShape, useProjectionBasedHeight) == 0x2C, "hkpSampledHeightFieldShape layout");
static_assert(offsetof(hkpSampledHeightFieldShape, heightfieldType) == 0x2D, "hkpSampledHeightFieldShape layout");
static_assert(offsetof(hkpSampledHeightFieldShape, intToFloatScale) == 0x30, "hkpSampledHeightFieldShape layout");
static_assert(offsetof(hkpSampledHeightFieldShape, floatToIntScale) == 0x40, "hkpSampledHeightFieldShape layout");
static_assert(offsetof(hkpSampledHeightFieldShape, floatToIntOffsetFloorCorrected) == 0x50, "hkpSampledHeightFieldShape layout");
static_assert(offsetof(hkpSampledHeightFieldShape, extents) == 0x60, "hkpSampledHeightFieldShape layout");
