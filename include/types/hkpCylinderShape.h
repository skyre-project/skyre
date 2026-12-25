// hkpCylinderShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261f10), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpConvexShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpConvexShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpConvexShape.h"

struct hkpCylinderShape;

struct hkpCylinderShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCylinderShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCylinderShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpCylinderShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpCylinderShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpCylinderShape* self);
    /* 005 */ bool (*isConvex)(hkpCylinderShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpCylinderShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpCylinderShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpCylinderShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpCylinderShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ int32_t (*getNumCollisionSpheresImpl)(hkpCylinderShape* self);
    /* 00C */ void* (*getCollisionSpheresImpl)(hkpCylinderShape* self, void* sphereBuffer);
    /* 00D */ void (*getFirstVertex)(hkpCylinderShape* self, void* centreOut);
    /* 00E */ void* getSupportingVertexImpl;  // src: HAVOK_SDK
    /* 00F */ void* convertVertexIdsToVerticesImpl;  // src: HAVOK_SDK
    /* 010 */ void* weldContactPointImpl;  // src: HAVOK_SDK
    /* 011 */ void* getCentreImpl;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(hkpCylinderShape_vtbl) == 0x90, "hkpCylinderShape vtable");

struct hkpCylinderShape : public hkpConvexShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCylinderShape();                 // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b438c0
    virtual int32_t calcSizeForSpu(void* input, int32_t spuBufferSizeLeft) override; // slot 006  retail: sub_140b43c00
    virtual void getAabbImpl(void* localToWorld, float tolerance, void* out) override; // slot 007  retail: sub_140b43000
    virtual bool castRayImpl(void* input, void* output) override; // slot 008  retail: sub_140b43160
    virtual int32_t getNumCollisionSpheresImpl() override; // slot 00B  retail: sub_140b42e20
    virtual void* getCollisionSpheresImpl(void* sphereBuffer) override; // slot 00C  retail: sub_140b42e30
    virtual void getFirstVertex(void* centreOut) override; // slot 00D  retail: sub_140b438b0
    virtual void getSupportingVertexImpl() override;    // slot 00E  retail: sub_140b42a80
    virtual void convertVertexIdsToVerticesImpl() override; // slot 00F  retail: sub_140b42cb0
    virtual void getCentreImpl() override;              // slot 011  retail: sub_140b42df0

    // flat union member was: const hkpCylinderShape_vtbl* vtbl;            // classhdr: vtable access

    float cylRadius;                          // 28
    float cylBaseRadiusFactorForHeightFieldCollisions; // 2C
    clib::hkVector4f vertexA;                 // 30
    clib::hkVector4f vertexB;                 // 40
    clib::hkVector4f perpendicular1;          // 50
    clib::hkVector4f perpendicular2;          // 60

    // ---- class methods ----
    SKD_METHOD void getCentreImpl_140b42df0(void* a2__p); // sub_140b42df0
};

static_assert(sizeof(hkpCylinderShape) == 0x70, "hkpCylinderShape layout");
static_assert(offsetof(hkpCylinderShape, memSizeAndFlags) == 0x08, "hkpCylinderShape layout");
static_assert(offsetof(hkpCylinderShape, referenceCount) == 0x0A, "hkpCylinderShape layout");
static_assert(offsetof(hkpCylinderShape, userData) == 0x10, "hkpCylinderShape layout");
static_assert(offsetof(hkpCylinderShape, type) == 0x18, "hkpCylinderShape layout");
static_assert(offsetof(hkpCylinderShape, radius) == 0x20, "hkpCylinderShape layout");
static_assert(offsetof(hkpCylinderShape, cylRadius) == 0x28, "hkpCylinderShape layout");
static_assert(offsetof(hkpCylinderShape, cylBaseRadiusFactorForHeightFieldCollisions) == 0x2C, "hkpCylinderShape layout");
static_assert(offsetof(hkpCylinderShape, vertexA) == 0x30, "hkpCylinderShape layout");
static_assert(offsetof(hkpCylinderShape, vertexB) == 0x40, "hkpCylinderShape layout");
static_assert(offsetof(hkpCylinderShape, perpendicular1) == 0x50, "hkpCylinderShape layout");
static_assert(offsetof(hkpCylinderShape, perpendicular2) == 0x60, "hkpCylinderShape layout");
