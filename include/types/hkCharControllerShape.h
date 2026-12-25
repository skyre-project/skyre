// hkCharControllerShape -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpConvexVerticesShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpConvexVerticesShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpConvexVerticesShape.h"

struct hkpConvexVerticesConnectivity;
struct hkpConvexVerticesShape__FourVectors;
struct hkCharControllerShape;

struct hkCharControllerShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkCharControllerShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkCharControllerShape* self);
    /* 002 */ void (*calcContentStatistics)(hkCharControllerShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkCharControllerShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkCharControllerShape* self);
    /* 005 */ bool (*isConvex)(hkCharControllerShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkCharControllerShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkCharControllerShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkCharControllerShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkCharControllerShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ int32_t (*getNumCollisionSpheresImpl)(hkCharControllerShape* self);
    /* 00C */ void* (*getCollisionSpheresImpl)(hkCharControllerShape* self, void* sphereBuffer);
    /* 00D */ void (*getFirstVertex)(hkCharControllerShape* self, void* centreOut);
    /* 00E */ void* getSupportingVertexImpl;  // src: HAVOK_SDK
    /* 00F */ void* convertVertexIdsToVerticesImpl;  // src: HAVOK_SDK
    /* 010 */ void* weldContactPointImpl;  // src: HAVOK_SDK
    /* 011 */ void* getCentreImpl;  // src: FNV_XBOX_PDB
    /* 012 */ void* getAabb;  // src: LE_MAP
};
static_assert(sizeof(hkCharControllerShape_vtbl) == 0x98, "hkCharControllerShape vtable");

struct hkCharControllerShape : public hkpConvexVerticesShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkCharControllerShape();            // slot 000
    virtual void getAabb();                             // slot 012  signature unknown

    // flat union member was: const hkCharControllerShape_vtbl* vtbl;       // classhdr: vtable access


    // ---- class methods ----
    SKD_METHOD void getAabb_1410c8be0(const float* transform /* src: GUESS (medium) */, float expansion /* src: GUESS (medium) */, float* aabbOut /* src: GUESS (medium) */); // sub_1410c8be0
};

static_assert(sizeof(hkCharControllerShape) == 0x90, "hkCharControllerShape layout");
static_assert(offsetof(hkCharControllerShape, memSizeAndFlags) == 0x08, "hkCharControllerShape layout");
static_assert(offsetof(hkCharControllerShape, referenceCount) == 0x0A, "hkCharControllerShape layout");
static_assert(offsetof(hkCharControllerShape, userData) == 0x10, "hkCharControllerShape layout");
static_assert(offsetof(hkCharControllerShape, type) == 0x18, "hkCharControllerShape layout");
static_assert(offsetof(hkCharControllerShape, radius) == 0x20, "hkCharControllerShape layout");
static_assert(offsetof(hkCharControllerShape, aabbHalfExtents) == 0x30, "hkCharControllerShape layout");
static_assert(offsetof(hkCharControllerShape, aabbCenter) == 0x40, "hkCharControllerShape layout");
static_assert(offsetof(hkCharControllerShape, rotatedVertices) == 0x50, "hkCharControllerShape layout");
static_assert(offsetof(hkCharControllerShape, numVertices) == 0x60, "hkCharControllerShape layout");
static_assert(offsetof(hkCharControllerShape, externalObject) == 0x68, "hkCharControllerShape layout");
static_assert(offsetof(hkCharControllerShape, getFaceNormals) == 0x70, "hkCharControllerShape layout");
static_assert(offsetof(hkCharControllerShape, planeEquations) == 0x78, "hkCharControllerShape layout");
static_assert(offsetof(hkCharControllerShape, connectivity) == 0x88, "hkCharControllerShape layout");
