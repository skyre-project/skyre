// hkpPlaneShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432627b0), bases from its RTTI.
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
struct hkpPlaneShape;

struct hkpPlaneShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpPlaneShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpPlaneShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpPlaneShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpPlaneShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpPlaneShape* self);
    /* 005 */ bool (*isConvex)(hkpPlaneShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpPlaneShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpPlaneShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpPlaneShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpPlaneShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void (*collideSpheres)(hkpPlaneShape* self, void* input, void* outputArray);
    /* 00C */ void (*castSphere)(hkpPlaneShape* self, void* input, hkpCdBody* cdBody, hkpRayHitCollector* collector);
};
static_assert(sizeof(hkpPlaneShape_vtbl) == 0x68, "hkpPlaneShape vtable");

struct hkpPlaneShape : public hkpHeightFieldShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpPlaneShape();                    // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b3a410
    virtual void getAabbImpl(void* localToWorld, float tolerance, void* out) override; // slot 007  retail: sub_140b3a370
    virtual bool castRayImpl(void* input, void* output) override; // slot 008  retail: sub_140b3a430
    virtual void castRayWithCollectorImpl(void* input, void* cdBody, void* collector) override; // slot 009  retail: sub_140b3a5b0
    virtual void collideSpheres(void* input, void* outputArray) override; // slot 00B  retail: sub_140b3a760
    virtual void castSphere(void* input, hkpCdBody* cdBody, hkpRayHitCollector* collector) override; // slot 00C  retail: sub_140b3a640

    // flat union member was: const hkpPlaneShape_vtbl* vtbl;               // classhdr: vtable access

    clib::hkVector4f plane;                   // 20
    clib::hkVector4f aabbCenter;              // 30
    clib::hkVector4f aabbHalfExtents;         // 40

    // ---- class methods ----
    SKD_METHOD void collideSpheres_140b3a760(void* a2__p, void* a3__p); // sub_140b3a760
};

static_assert(sizeof(hkpPlaneShape) == 0x50, "hkpPlaneShape layout");
static_assert(offsetof(hkpPlaneShape, memSizeAndFlags) == 0x08, "hkpPlaneShape layout");
static_assert(offsetof(hkpPlaneShape, referenceCount) == 0x0A, "hkpPlaneShape layout");
static_assert(offsetof(hkpPlaneShape, userData) == 0x10, "hkpPlaneShape layout");
static_assert(offsetof(hkpPlaneShape, type) == 0x18, "hkpPlaneShape layout");
static_assert(offsetof(hkpPlaneShape, plane) == 0x20, "hkpPlaneShape layout");
static_assert(offsetof(hkpPlaneShape, aabbCenter) == 0x30, "hkpPlaneShape layout");
static_assert(offsetof(hkpPlaneShape, aabbHalfExtents) == 0x40, "hkpPlaneShape layout");
