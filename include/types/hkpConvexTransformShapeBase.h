// hkpConvexTransformShapeBase -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432620e0), bases from its RTTI.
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
#include "types/hkpSingleShapeContainer.h"
#include "types/hkpConvexShape.h"

struct hkpConvexTransformShapeBase;

struct hkpConvexTransformShapeBase_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpConvexTransformShapeBase* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpConvexTransformShapeBase* self);
    /* 002 */ void (*calcContentStatistics)(hkpConvexTransformShapeBase* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpConvexTransformShapeBase* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpConvexTransformShapeBase* self);
    /* 005 */ bool (*isConvex)(hkpConvexTransformShapeBase* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpConvexTransformShapeBase* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpConvexTransformShapeBase* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpConvexTransformShapeBase* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpConvexTransformShapeBase* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ int32_t (*getNumCollisionSpheresImpl)(hkpConvexTransformShapeBase* self);
    /* 00C */ void* (*getCollisionSpheresImpl)(hkpConvexTransformShapeBase* self, void* sphereBuffer);
    /* 00D */ void (*getFirstVertex)(hkpConvexTransformShapeBase* self, void* centreOut);
    /* 00E */ void* getSupportingVertexImpl;  // src: HAVOK_SDK
    /* 00F */ void* convertVertexIdsToVerticesImpl;  // src: HAVOK_SDK
    /* 010 */ void* weldContactPointImpl;  // src: HAVOK_SDK
    /* 011 */ void* getCentreImpl;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(hkpConvexTransformShapeBase_vtbl) == 0x90, "hkpConvexTransformShapeBase vtable");

struct hkpConvexTransformShapeBase : public hkpConvexShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpConvexTransformShapeBase();      // slot 000

    // flat union member was: const hkpConvexTransformShapeBase_vtbl* vtbl; // classhdr: vtable access

    hkpSingleShapeContainer childShape;       // 28
    int32_t childShapeSize;                   // 38
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(hkpConvexTransformShapeBase) == 0x40, "hkpConvexTransformShapeBase layout");
static_assert(offsetof(hkpConvexTransformShapeBase, memSizeAndFlags) == 0x08, "hkpConvexTransformShapeBase layout");
static_assert(offsetof(hkpConvexTransformShapeBase, referenceCount) == 0x0A, "hkpConvexTransformShapeBase layout");
static_assert(offsetof(hkpConvexTransformShapeBase, userData) == 0x10, "hkpConvexTransformShapeBase layout");
static_assert(offsetof(hkpConvexTransformShapeBase, type) == 0x18, "hkpConvexTransformShapeBase layout");
static_assert(offsetof(hkpConvexTransformShapeBase, radius) == 0x20, "hkpConvexTransformShapeBase layout");
static_assert(offsetof(hkpConvexTransformShapeBase, childShape) == 0x28, "hkpConvexTransformShapeBase layout");
static_assert(offsetof(hkpConvexTransformShapeBase, childShapeSize) == 0x38, "hkpConvexTransformShapeBase layout");
