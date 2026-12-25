// hkNormalTriangleShape -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpTriangleShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpTriangleShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpTriangleShape.h"

struct hkNormalTriangleShape;

struct hkNormalTriangleShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkNormalTriangleShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkNormalTriangleShape* self);
    /* 002 */ void (*calcContentStatistics)(hkNormalTriangleShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkNormalTriangleShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkNormalTriangleShape* self);
    /* 005 */ bool (*isConvex)(hkNormalTriangleShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkNormalTriangleShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkNormalTriangleShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkNormalTriangleShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkNormalTriangleShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ int32_t (*getNumCollisionSpheresImpl)(hkNormalTriangleShape* self);
    /* 00C */ void* (*getCollisionSpheresImpl)(hkNormalTriangleShape* self, void* sphereBuffer);
    /* 00D */ void (*getFirstVertex)(hkNormalTriangleShape* self, void* centreOut);
    /* 00E */ void* getSupportingVertexImpl;  // src: HAVOK_SDK
    /* 00F */ void* convertVertexIdsToVerticesImpl;  // src: HAVOK_SDK
    /* 010 */ void* weldContactPointImpl;  // src: HAVOK_SDK
    /* 011 */ void* getCentreImpl;  // src: FNV_XBOX_PDB
    /* 012 */ void* castRay;  // src: LE_MAP
};
static_assert(sizeof(hkNormalTriangleShape_vtbl) == 0x98, "hkNormalTriangleShape vtable");

struct hkNormalTriangleShape : public hkpTriangleShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkNormalTriangleShape();            // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_141085170
    virtual void castRay();                             // slot 012  signature unknown

    // flat union member was: const hkNormalTriangleShape_vtbl* vtbl;       // classhdr: vtable access

};

static_assert(sizeof(hkNormalTriangleShape) == 0x80, "hkNormalTriangleShape layout");
static_assert(offsetof(hkNormalTriangleShape, memSizeAndFlags) == 0x08, "hkNormalTriangleShape layout");
static_assert(offsetof(hkNormalTriangleShape, referenceCount) == 0x0A, "hkNormalTriangleShape layout");
static_assert(offsetof(hkNormalTriangleShape, userData) == 0x10, "hkNormalTriangleShape layout");
static_assert(offsetof(hkNormalTriangleShape, type) == 0x18, "hkNormalTriangleShape layout");
static_assert(offsetof(hkNormalTriangleShape, radius) == 0x20, "hkNormalTriangleShape layout");
