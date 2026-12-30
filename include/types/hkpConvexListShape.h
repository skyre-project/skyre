// hkpConvexListShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143262130), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkpConvexListShape/hkpConvexListShape.cpp;
// keep it in step with the class file.
// REAL BASES: hkpConvexShape at 00, hkpShapeContainer at 28 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpConvexShape=0, hkpShapeContainer=28
// inherit.py: was __vftable_hkpShapeContainer_ -> the vtable pointer of base hkpShapeContainer at 28
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpConvexShape.h"
#include "types/hkpShapeContainer.h"

struct hkpConvexShape;
struct hkpConvexListShape;

struct hkpConvexListShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpConvexListShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpConvexListShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpConvexListShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpConvexListShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpConvexListShape* self);
    /* 005 */ bool (*isConvex)(hkpConvexListShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpConvexListShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpConvexListShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpConvexListShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpConvexListShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ int32_t (*getNumCollisionSpheresImpl)(hkpConvexListShape* self);
    /* 00C */ void* (*getCollisionSpheresImpl)(hkpConvexListShape* self, void* sphereBuffer);
    /* 00D */ void (*getFirstVertex)(hkpConvexListShape* self, void* centreOut);
    /* 00E */ void* getSupportingVertexImpl;  // src: FNV_XBOX_PDB
    /* 00F */ void* convertVertexIdsToVerticesImpl;  // src: FNV_XBOX_PDB
    /* 010 */ void* weldContactPointImpl;  // src: HAVOK_SDK
    /* 011 */ void* getCentreImpl;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(hkpConvexListShape_vtbl) == 0x90, "hkpConvexListShape vtable");

struct hkpConvexListShape : public hkpConvexShape, public hkpShapeContainer {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpConvexListShape();               // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b459e0
    virtual void* getContainer() override;              // slot 004  retail: sub_140b459c0
    virtual SKD_METHOD void getAabbImpl(void* a2__p, float a3, void* a4__p) override; // slot 007  sub_140b455f0
    virtual bool castRayImpl(void* input, void* output) override; // slot 008  retail: sub_140b45750
    virtual void castRayWithCollectorImpl(void* input, void* cdBody, void* collector) override; // slot 009  retail: sub_140b45890
    virtual int32_t getNumCollisionSpheresImpl() override; // slot 00B  retail: sub_140b45490
    virtual void* getCollisionSpheresImpl(void* sphereBuffer) override; // slot 00C  retail: sub_140b454f0
    virtual void getFirstVertex(void* centreOut) override; // slot 00D  retail: sub_140b45470
    virtual void getSupportingVertexImpl() override;    // slot 00E  retail: sub_140b452e0
    virtual void convertVertexIdsToVerticesImpl() override; // slot 00F  retail: sub_140b453c0

    // flat union member was: const hkpConvexListShape_vtbl* vtbl;          // classhdr: vtable access

    float minDistanceToUseConvexHullForGetClosestPoints; // 30
    unsigned char _pad_34[0xC];
    clib::hkVector4f aabbHalfExtents;         // 40
    clib::hkVector4f aabbCenter;              // 50
    bool useCachedAabb;                       // 60
    unsigned char _pad_61[0x7];
    clib::hkArrayOf<hkpConvexShape*> childShapes; // 68
    unsigned char _pad_78[0x8];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int getNumCollisionSpheresImpl_140b45490(); // sub_140b45490
    SKD_METHOD void* getCollisionSpheresImpl_140b454f0(char* sphereBuffer); // sub_140b454f0
    SKD_METHOD bool* castRayImpl_140b45750(bool* result, void* rayCastInput, char* rayCastOutput); // sub_140b45750
    SKD_METHOD void* castRayWithCollectorImpl_140b45890(void* collector /* src: GUESS (medium) */, void* input, void* cdBody); // sub_140b45890
    SKD_METHOD void calcContentStatistics_140b459e0(void* collector /* src: GUESS (high) */); // sub_140b459e0
    SKD_METHOD void* getContainer_140b459c0();          // sub_140b459c0
};

static_assert(sizeof(hkpConvexListShape) == 0x80, "hkpConvexListShape layout");
static_assert(offsetof(hkpConvexListShape, memSizeAndFlags) == 0x08, "hkpConvexListShape layout");
static_assert(offsetof(hkpConvexListShape, referenceCount) == 0x0A, "hkpConvexListShape layout");
static_assert(offsetof(hkpConvexListShape, userData) == 0x10, "hkpConvexListShape layout");
static_assert(offsetof(hkpConvexListShape, type) == 0x18, "hkpConvexListShape layout");
static_assert(offsetof(hkpConvexListShape, radius) == 0x20, "hkpConvexListShape layout");
// inherit.py: base hkpShapeContainer at 0x28 (was offsetof(hkpConvexListShape, __vftable_hkpShapeContainer_); `inherit.py verify` checks it)
static_assert(offsetof(hkpConvexListShape, minDistanceToUseConvexHullForGetClosestPoints) == 0x30, "hkpConvexListShape layout");
static_assert(offsetof(hkpConvexListShape, aabbHalfExtents) == 0x40, "hkpConvexListShape layout");
static_assert(offsetof(hkpConvexListShape, aabbCenter) == 0x50, "hkpConvexListShape layout");
static_assert(offsetof(hkpConvexListShape, useCachedAabb) == 0x60, "hkpConvexListShape layout");
static_assert(offsetof(hkpConvexListShape, childShapes) == 0x68, "hkpConvexListShape layout");
