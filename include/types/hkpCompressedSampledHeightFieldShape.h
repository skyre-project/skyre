// hkpCompressedSampledHeightFieldShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143262730), bases from its RTTI.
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
struct hkpCompressedSampledHeightFieldShape;

struct hkpCompressedSampledHeightFieldShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCompressedSampledHeightFieldShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCompressedSampledHeightFieldShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpCompressedSampledHeightFieldShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpCompressedSampledHeightFieldShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpCompressedSampledHeightFieldShape* self);
    /* 005 */ bool (*isConvex)(hkpCompressedSampledHeightFieldShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpCompressedSampledHeightFieldShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpCompressedSampledHeightFieldShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpCompressedSampledHeightFieldShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpCompressedSampledHeightFieldShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void (*collideSpheres)(hkpCompressedSampledHeightFieldShape* self, void* input, void* outputArray);
    /* 00C */ void (*castSphere)(hkpCompressedSampledHeightFieldShape* self, void* input, hkpCdBody* cdBody, hkpRayHitCollector* collector);
    /* 00D */ float (*getHeightAtImpl)(hkpCompressedSampledHeightFieldShape* self, int32_t x, int32_t z);
    /* 00E */ void* getTriangleFlipImpl;
};
static_assert(sizeof(hkpCompressedSampledHeightFieldShape_vtbl) == 0x78, "hkpCompressedSampledHeightFieldShape vtable");

struct hkpCompressedSampledHeightFieldShape : public hkpSampledHeightFieldShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCompressedSampledHeightFieldShape(); // slot 000
    virtual int32_t calcSizeForSpu(void* input, int32_t spuBufferSizeLeft) override; // slot 006  retail: sub_140b48b80
    virtual void collideSpheres(void* input, void* outputArray) override; // slot 00B  retail: sub_140b48770
    virtual float getHeightAtImpl(int32_t x, int32_t z) override; // slot 00D  retail: sub_140b3f7b0
    virtual void getTriangleFlipImpl() override;        // slot 00E  retail: sub_140b3f800

    // flat union member was: const hkpCompressedSampledHeightFieldShape_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<uint16_t> storage;        // 70
    bool triangleFlip;                        // 80
    unsigned char _pad_81[0x3];
    float offset;                             // 84
    float scale;                              // 88
    unsigned char _pad_8C[0x4];
};

static_assert(sizeof(hkpCompressedSampledHeightFieldShape) == 0x90, "hkpCompressedSampledHeightFieldShape layout");
static_assert(offsetof(hkpCompressedSampledHeightFieldShape, memSizeAndFlags) == 0x08, "hkpCompressedSampledHeightFieldShape layout");
static_assert(offsetof(hkpCompressedSampledHeightFieldShape, referenceCount) == 0x0A, "hkpCompressedSampledHeightFieldShape layout");
static_assert(offsetof(hkpCompressedSampledHeightFieldShape, userData) == 0x10, "hkpCompressedSampledHeightFieldShape layout");
static_assert(offsetof(hkpCompressedSampledHeightFieldShape, type) == 0x18, "hkpCompressedSampledHeightFieldShape layout");
static_assert(offsetof(hkpCompressedSampledHeightFieldShape, xRes) == 0x20, "hkpCompressedSampledHeightFieldShape layout");
static_assert(offsetof(hkpCompressedSampledHeightFieldShape, zRes) == 0x24, "hkpCompressedSampledHeightFieldShape layout");
static_assert(offsetof(hkpCompressedSampledHeightFieldShape, heightCenter) == 0x28, "hkpCompressedSampledHeightFieldShape layout");
static_assert(offsetof(hkpCompressedSampledHeightFieldShape, useProjectionBasedHeight) == 0x2C, "hkpCompressedSampledHeightFieldShape layout");
static_assert(offsetof(hkpCompressedSampledHeightFieldShape, heightfieldType) == 0x2D, "hkpCompressedSampledHeightFieldShape layout");
static_assert(offsetof(hkpCompressedSampledHeightFieldShape, intToFloatScale) == 0x30, "hkpCompressedSampledHeightFieldShape layout");
static_assert(offsetof(hkpCompressedSampledHeightFieldShape, floatToIntScale) == 0x40, "hkpCompressedSampledHeightFieldShape layout");
static_assert(offsetof(hkpCompressedSampledHeightFieldShape, floatToIntOffsetFloorCorrected) == 0x50, "hkpCompressedSampledHeightFieldShape layout");
static_assert(offsetof(hkpCompressedSampledHeightFieldShape, extents) == 0x60, "hkpCompressedSampledHeightFieldShape layout");
static_assert(offsetof(hkpCompressedSampledHeightFieldShape, storage) == 0x70, "hkpCompressedSampledHeightFieldShape layout");
static_assert(offsetof(hkpCompressedSampledHeightFieldShape, triangleFlip) == 0x80, "hkpCompressedSampledHeightFieldShape layout");
static_assert(offsetof(hkpCompressedSampledHeightFieldShape, offset) == 0x84, "hkpCompressedSampledHeightFieldShape layout");
static_assert(offsetof(hkpCompressedSampledHeightFieldShape, scale) == 0x88, "hkpCompressedSampledHeightFieldShape layout");
