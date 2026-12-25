// hkpStorageSampledHeightFieldShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143262880), bases from its RTTI.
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
struct hkpStorageSampledHeightFieldShape;

struct hkpStorageSampledHeightFieldShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpStorageSampledHeightFieldShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpStorageSampledHeightFieldShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpStorageSampledHeightFieldShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpStorageSampledHeightFieldShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpStorageSampledHeightFieldShape* self);
    /* 005 */ bool (*isConvex)(hkpStorageSampledHeightFieldShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpStorageSampledHeightFieldShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpStorageSampledHeightFieldShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpStorageSampledHeightFieldShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpStorageSampledHeightFieldShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void (*collideSpheres)(hkpStorageSampledHeightFieldShape* self, void* input, void* outputArray);
    /* 00C */ void (*castSphere)(hkpStorageSampledHeightFieldShape* self, void* input, hkpCdBody* cdBody, hkpRayHitCollector* collector);
    /* 00D */ float (*getHeightAtImpl)(hkpStorageSampledHeightFieldShape* self, int32_t x, int32_t z);
    /* 00E */ void* getTriangleFlipImpl;
};
static_assert(sizeof(hkpStorageSampledHeightFieldShape_vtbl) == 0x78, "hkpStorageSampledHeightFieldShape vtable");

struct hkpStorageSampledHeightFieldShape : public hkpSampledHeightFieldShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpStorageSampledHeightFieldShape(); // slot 000
    virtual int32_t calcSizeForSpu(void* input, int32_t spuBufferSizeLeft) override; // slot 006  retail: sub_140b49220
    virtual void collideSpheres(void* input, void* outputArray) override; // slot 00B  retail: sub_140b48e10
    virtual float getHeightAtImpl(int32_t x, int32_t z) override; // slot 00D  retail: sub_140b3f7e0
    virtual void getTriangleFlipImpl() override;        // slot 00E  retail: sub_140b3f810

    // flat union member was: const hkpStorageSampledHeightFieldShape_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<float> storage;           // 70
    bool triangleFlip;                        // 80
    unsigned char _pad_81[0xF];
};

static_assert(sizeof(hkpStorageSampledHeightFieldShape) == 0x90, "hkpStorageSampledHeightFieldShape layout");
static_assert(offsetof(hkpStorageSampledHeightFieldShape, memSizeAndFlags) == 0x08, "hkpStorageSampledHeightFieldShape layout");
static_assert(offsetof(hkpStorageSampledHeightFieldShape, referenceCount) == 0x0A, "hkpStorageSampledHeightFieldShape layout");
static_assert(offsetof(hkpStorageSampledHeightFieldShape, userData) == 0x10, "hkpStorageSampledHeightFieldShape layout");
static_assert(offsetof(hkpStorageSampledHeightFieldShape, type) == 0x18, "hkpStorageSampledHeightFieldShape layout");
static_assert(offsetof(hkpStorageSampledHeightFieldShape, xRes) == 0x20, "hkpStorageSampledHeightFieldShape layout");
static_assert(offsetof(hkpStorageSampledHeightFieldShape, zRes) == 0x24, "hkpStorageSampledHeightFieldShape layout");
static_assert(offsetof(hkpStorageSampledHeightFieldShape, heightCenter) == 0x28, "hkpStorageSampledHeightFieldShape layout");
static_assert(offsetof(hkpStorageSampledHeightFieldShape, useProjectionBasedHeight) == 0x2C, "hkpStorageSampledHeightFieldShape layout");
static_assert(offsetof(hkpStorageSampledHeightFieldShape, heightfieldType) == 0x2D, "hkpStorageSampledHeightFieldShape layout");
static_assert(offsetof(hkpStorageSampledHeightFieldShape, intToFloatScale) == 0x30, "hkpStorageSampledHeightFieldShape layout");
static_assert(offsetof(hkpStorageSampledHeightFieldShape, floatToIntScale) == 0x40, "hkpStorageSampledHeightFieldShape layout");
static_assert(offsetof(hkpStorageSampledHeightFieldShape, floatToIntOffsetFloorCorrected) == 0x50, "hkpStorageSampledHeightFieldShape layout");
static_assert(offsetof(hkpStorageSampledHeightFieldShape, extents) == 0x60, "hkpStorageSampledHeightFieldShape layout");
static_assert(offsetof(hkpStorageSampledHeightFieldShape, storage) == 0x70, "hkpStorageSampledHeightFieldShape layout");
static_assert(offsetof(hkpStorageSampledHeightFieldShape, triangleFlip) == 0x80, "hkpStorageSampledHeightFieldShape layout");
