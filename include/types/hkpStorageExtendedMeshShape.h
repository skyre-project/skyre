// hkpStorageExtendedMeshShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271960), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpExtendedMeshShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpExtendedMeshShape=0
// inherit.py: was __vftable_hkpShapeContainer_ -> the vtable pointer of base hkpShapeContainer at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpExtendedMeshShape__TrianglesSubpart.h"
#include "types/hkpExtendedMeshShape.h"

struct hkClass;
struct hkpExtendedMeshShape__ShapesSubpart;
struct hkpStorageExtendedMeshShape__MeshSubpartStorage;
struct hkpStorageExtendedMeshShape__ShapeSubpartStorage;
struct hkpStorageExtendedMeshShape;

struct hkpStorageExtendedMeshShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpStorageExtendedMeshShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpStorageExtendedMeshShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpStorageExtendedMeshShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpStorageExtendedMeshShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpStorageExtendedMeshShape* self);
    /* 005 */ bool (*isConvex)(hkpStorageExtendedMeshShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpStorageExtendedMeshShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpStorageExtendedMeshShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpStorageExtendedMeshShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpStorageExtendedMeshShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void* InitWeldingInfo;
    /* 00C */ void* SetWeldingInfo;
    /* 00D */ void* addTrianglesSubpart;  // src: FNV_XBOX_PDB
    /* 00E */ void* addShapesSubpart;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(hkpStorageExtendedMeshShape_vtbl) == 0x78, "hkpStorageExtendedMeshShape vtable");

struct hkpStorageExtendedMeshShape : public hkpExtendedMeshShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpStorageExtendedMeshShape();      // slot 000
    virtual void addTrianglesSubpart() override;        // slot 00D  retail: sub_140c29540
    virtual void addShapesSubpart() override;           // slot 00E  retail: sub_140c29ed0

    // flat union member was: const hkpStorageExtendedMeshShape_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<hkpStorageExtendedMeshShape__MeshSubpartStorage*> meshstorage; // 150
    clib::hkArrayOf<hkpStorageExtendedMeshShape__ShapeSubpartStorage*> shapestorage; // 160
};

static_assert(sizeof(hkpStorageExtendedMeshShape) == 0x170, "hkpStorageExtendedMeshShape layout");
static_assert(offsetof(hkpStorageExtendedMeshShape, memSizeAndFlags) == 0x08, "hkpStorageExtendedMeshShape layout");
static_assert(offsetof(hkpStorageExtendedMeshShape, referenceCount) == 0x0A, "hkpStorageExtendedMeshShape layout");
static_assert(offsetof(hkpStorageExtendedMeshShape, userData) == 0x10, "hkpStorageExtendedMeshShape layout");
static_assert(offsetof(hkpStorageExtendedMeshShape, type) == 0x18, "hkpStorageExtendedMeshShape layout");
// inherit.py: base hkpShapeContainer at 0x20 (was offsetof(hkpStorageExtendedMeshShape, __vftable_hkpShapeContainer_); `inherit.py verify` checks it)
static_assert(offsetof(hkpStorageExtendedMeshShape, disableWelding) == 0x28, "hkpStorageExtendedMeshShape layout");
static_assert(offsetof(hkpStorageExtendedMeshShape, collectionType) == 0x29, "hkpStorageExtendedMeshShape layout");
static_assert(offsetof(hkpStorageExtendedMeshShape, embeddedTrianglesSubpart) == 0x30, "hkpStorageExtendedMeshShape layout");
static_assert(offsetof(hkpStorageExtendedMeshShape, aabbHalfExtents) == 0xD0, "hkpStorageExtendedMeshShape layout");
static_assert(offsetof(hkpStorageExtendedMeshShape, aabbCenter) == 0xE0, "hkpStorageExtendedMeshShape layout");
static_assert(offsetof(hkpStorageExtendedMeshShape, materialClass) == 0xF0, "hkpStorageExtendedMeshShape layout");
static_assert(offsetof(hkpStorageExtendedMeshShape, numBitsForSubpartIndex) == 0xF8, "hkpStorageExtendedMeshShape layout");
static_assert(offsetof(hkpStorageExtendedMeshShape, trianglesSubparts) == 0x100, "hkpStorageExtendedMeshShape layout");
static_assert(offsetof(hkpStorageExtendedMeshShape, shapesSubparts) == 0x110, "hkpStorageExtendedMeshShape layout");
static_assert(offsetof(hkpStorageExtendedMeshShape, weldingInfo) == 0x120, "hkpStorageExtendedMeshShape layout");
static_assert(offsetof(hkpStorageExtendedMeshShape, weldingType) == 0x130, "hkpStorageExtendedMeshShape layout");
static_assert(offsetof(hkpStorageExtendedMeshShape, defaultCollisionFilterInfo) == 0x134, "hkpStorageExtendedMeshShape layout");
static_assert(offsetof(hkpStorageExtendedMeshShape, cachedNumChildShapes) == 0x138, "hkpStorageExtendedMeshShape layout");
static_assert(offsetof(hkpStorageExtendedMeshShape, triangleRadius) == 0x13C, "hkpStorageExtendedMeshShape layout");
static_assert(offsetof(hkpStorageExtendedMeshShape, padding) == 0x140, "hkpStorageExtendedMeshShape layout");
static_assert(offsetof(hkpStorageExtendedMeshShape, meshstorage) == 0x150, "hkpStorageExtendedMeshShape layout");
static_assert(offsetof(hkpStorageExtendedMeshShape, shapestorage) == 0x160, "hkpStorageExtendedMeshShape layout");
