// hkpConvexShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143262090), bases from its RTTI.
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

struct hkpConvexShape;

struct hkpConvexShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpConvexShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpConvexShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpConvexShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpConvexShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpConvexShape* self);
    /* 005 */ bool (*isConvex)(hkpConvexShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpConvexShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpConvexShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpConvexShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpConvexShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ int32_t (*getNumCollisionSpheresImpl)(hkpConvexShape* self);
    /* 00C */ void* (*getCollisionSpheresImpl)(hkpConvexShape* self, void* sphereBuffer);
    /* 00D */ void (*getFirstVertex)(hkpConvexShape* self, void* centreOut);
    /* 00E */ void* getSupportingVertexImpl;  // src: HAVOK_SDK
    /* 00F */ void* convertVertexIdsToVerticesImpl;  // src: HAVOK_SDK
    /* 010 */ void* weldContactPointImpl;  // src: HAVOK_SDK
    /* 011 */ void* getCentreImpl;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(hkpConvexShape_vtbl) == 0x90, "hkpConvexShape vtable");

struct hkpConvexShape : public hkpSphereRepShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpConvexShape();                   // slot 000
    virtual float getMaximumProjection(void* direction) override; // slot 003  retail: sub_140b376c0
    virtual bool isConvex() override;                   // slot 005  retail: sub_140b376b0
    virtual void castRayWithCollectorImpl(void* input, void* cdBody, void* collector) override; // slot 009  retail: sub_140b37720
    virtual void getFirstVertex(void* centreOut);       // slot 00D
    virtual void getSupportingVertexImpl();             // slot 00E  signature unknown
    virtual void convertVertexIdsToVerticesImpl();      // slot 00F  signature unknown
    virtual void weldContactPointImpl();                // slot 010  signature unknown
    virtual void getCentreImpl();                       // slot 011  signature unknown

    // flat union member was: const hkpConvexShape_vtbl* vtbl;              // classhdr: vtable access

    float radius;                             // 20
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(hkpConvexShape) == 0x28, "hkpConvexShape layout");
static_assert(offsetof(hkpConvexShape, memSizeAndFlags) == 0x08, "hkpConvexShape layout");
static_assert(offsetof(hkpConvexShape, referenceCount) == 0x0A, "hkpConvexShape layout");
static_assert(offsetof(hkpConvexShape, userData) == 0x10, "hkpConvexShape layout");
static_assert(offsetof(hkpConvexShape, type) == 0x18, "hkpConvexShape layout");
static_assert(offsetof(hkpConvexShape, radius) == 0x20, "hkpConvexShape layout");
