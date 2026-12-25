// hkpMultiSphereShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432621b0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpSphereRepShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpSphereRepShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpSphereRepShape.h"

struct hkpMultiSphereShape;

struct hkpMultiSphereShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMultiSphereShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMultiSphereShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpMultiSphereShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpMultiSphereShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpMultiSphereShape* self);
    /* 005 */ bool (*isConvex)(hkpMultiSphereShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpMultiSphereShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpMultiSphereShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpMultiSphereShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpMultiSphereShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ int32_t (*getNumCollisionSpheresImpl)(hkpMultiSphereShape* self);
    /* 00C */ void* (*getCollisionSpheresImpl)(hkpMultiSphereShape* self, void* sphereBuffer);
};
static_assert(sizeof(hkpMultiSphereShape_vtbl) == 0x68, "hkpMultiSphereShape vtable");

struct hkpMultiSphereShape : public hkpSphereRepShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMultiSphereShape();              // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b45bf0
    virtual void getAabbImpl(void* localToWorld, float tolerance, void* out) override; // slot 007  retail: sub_140b45c10
    virtual bool castRayImpl(void* input, void* output) override; // slot 008  retail: sub_140b45d10
    virtual void castRayWithCollectorImpl(void* input, void* cdBody, void* collector) override; // slot 009  retail: sub_140b45db0
    virtual int32_t getNumCollisionSpheresImpl() override; // slot 00B  retail: sub_140b45ba0
    virtual void* getCollisionSpheresImpl(void* sphereBuffer) override; // slot 00C  retail: sub_140b45bb0

    // flat union member was: const hkpMultiSphereShape_vtbl* vtbl;         // classhdr: vtable access

    int32_t numSpheres;                       // 20
    unsigned char _pad_24[0xC];
    clib::hkVector4f spheres[8];              // 30

    // ---- class methods ----
    SKD_METHOD void* getCollisionSpheresImpl_140b45bb0(void* a2__p); // sub_140b45bb0
};

static_assert(sizeof(hkpMultiSphereShape) == 0xB0, "hkpMultiSphereShape layout");
static_assert(offsetof(hkpMultiSphereShape, memSizeAndFlags) == 0x08, "hkpMultiSphereShape layout");
static_assert(offsetof(hkpMultiSphereShape, referenceCount) == 0x0A, "hkpMultiSphereShape layout");
static_assert(offsetof(hkpMultiSphereShape, userData) == 0x10, "hkpMultiSphereShape layout");
static_assert(offsetof(hkpMultiSphereShape, type) == 0x18, "hkpMultiSphereShape layout");
static_assert(offsetof(hkpMultiSphereShape, numSpheres) == 0x20, "hkpMultiSphereShape layout");
static_assert(offsetof(hkpMultiSphereShape, spheres) == 0x30, "hkpMultiSphereShape layout");
