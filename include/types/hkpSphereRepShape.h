// hkpSphereRepShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143262230), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpShape.h"

struct hkpSphereRepShape;

struct hkpSphereRepShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSphereRepShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpSphereRepShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpSphereRepShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpSphereRepShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpSphereRepShape* self);
    /* 005 */ bool (*isConvex)(hkpSphereRepShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpSphereRepShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpSphereRepShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpSphereRepShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpSphereRepShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ int32_t (*getNumCollisionSpheresImpl)(hkpSphereRepShape* self);
    /* 00C */ void* (*getCollisionSpheresImpl)(hkpSphereRepShape* self, void* sphereBuffer);
};
static_assert(sizeof(hkpSphereRepShape_vtbl) == 0x68, "hkpSphereRepShape vtable");

struct hkpSphereRepShape : public hkpShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSphereRepShape();                // slot 000
    virtual int32_t getNumCollisionSpheresImpl();       // slot 00B
    virtual void* getCollisionSpheresImpl(void* sphereBuffer); // slot 00C

    // flat union member was: const hkpSphereRepShape_vtbl* vtbl;           // classhdr: vtable access

};

static_assert(sizeof(hkpSphereRepShape) == 0x20, "hkpSphereRepShape layout");
static_assert(offsetof(hkpSphereRepShape, memSizeAndFlags) == 0x08, "hkpSphereRepShape layout");
static_assert(offsetof(hkpSphereRepShape, referenceCount) == 0x0A, "hkpSphereRepShape layout");
static_assert(offsetof(hkpSphereRepShape, userData) == 0x10, "hkpSphereRepShape layout");
static_assert(offsetof(hkpSphereRepShape, type) == 0x18, "hkpSphereRepShape layout");
