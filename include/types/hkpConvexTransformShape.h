// hkpConvexTransformShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261d90), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkpConvexTransformShape/hkpConvexTransformShape.cpp;
// keep it in step with the class file.
// REAL BASES: hkpConvexTransformShapeBase at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpConvexTransformShapeBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpSingleShapeContainer.h"
#include "types/hkpConvexTransformShapeBase.h"

struct hkpConvexTransformShape;

struct hkpConvexShape;  // classhdr: method type
struct hkpConvexTransformShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpConvexTransformShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpConvexTransformShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpConvexTransformShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpConvexTransformShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpConvexTransformShape* self);
    /* 005 */ bool (*isConvex)(hkpConvexTransformShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpConvexTransformShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpConvexTransformShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpConvexTransformShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpConvexTransformShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ int32_t (*getNumCollisionSpheresImpl)(hkpConvexTransformShape* self);
    /* 00C */ void* (*getCollisionSpheresImpl)(hkpConvexTransformShape* self, void* sphereBuffer);
    /* 00D */ void (*getFirstVertex)(hkpConvexTransformShape* self, void* centreOut);
    /* 00E */ void* getSupportingVertexImpl;  // src: FNV_XBOX_PDB
    /* 00F */ void* convertVertexIdsToVerticesImpl;  // src: FNV_XBOX_PDB
    /* 010 */ void* weldContactPointImpl;  // src: HAVOK_SDK
    /* 011 */ void* getCentreImpl;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(hkpConvexTransformShape_vtbl) == 0x90, "hkpConvexTransformShape vtable");

struct hkpRayHitCollector;  // classhdr: method type
struct hkpConvexTransformShape : public hkpConvexTransformShapeBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpConvexTransformShape();          // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b42120
    virtual SKD_METHOD float getMaximumProjection(void* dir__p) override; // slot 003  sub_140b42040
    virtual void* getContainer() override;              // slot 004  retail: sub_140b42170
    virtual int32_t calcSizeForSpu(void* input, int32_t spuBufferSizeLeft) override; // slot 006  retail: sub_140b3e490
    virtual void getAabbImpl(void* localToWorld, float tolerance, void* out) override; // slot 007  retail: sub_140b41c00
    virtual bool castRayImpl(void* input, void* output) override; // slot 008  retail: sub_140b41c60
    virtual void castRayWithCollectorImpl(void* input, void* cdBody, void* collector) override; // slot 009  retail: sub_140b41e20
    virtual int32_t getNumCollisionSpheresImpl() override; // slot 00B  retail: sub_140b41b10
    virtual void* getCollisionSpheresImpl(void* sphereBuffer) override; // slot 00C  retail: sub_140b41b30
    virtual void getFirstVertex(void* centreOut) override; // slot 00D  retail: sub_140b41fe0
    virtual void getSupportingVertexImpl() override;    // slot 00E  retail: sub_140b41920
    virtual void convertVertexIdsToVerticesImpl() override; // slot 00F  retail: sub_140b419f0
    virtual void getCentreImpl() override;              // slot 011  retail: sub_140b41ab0

    // flat union member was: const hkpConvexTransformShape_vtbl* vtbl;     // classhdr: vtable access

    clib::hkTransformf transform;             // 40

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 calcSizeForSpu_140b3e490(void* sizeInput /* src: GUESS (medium) */, int spuBudget /* src: GUESS (medium) */); // sub_140b3e490
    SKD_METHOD void* Construct_140b41880(hkpConvexShape* convexShape, void* transform /* src: GUESS (medium) */, int flag); // sub_140b41880
    SKD_METHOD long long getCollisionSpheresImpl_140b41b30(long long sphereBuffer); // sub_140b41b30
    SKD_METHOD long long getAabbImpl_140b41c00(void* parentToWorld /* src: GUESS (medium) */, float value /* src: GUESS (low) */, void* aabbOut /* src: GUESS (medium) */); // sub_140b41c00
    SKD_METHOD char* castRayImpl_140b41c60(char* result, __int64 rayCastInput, void* rayCastOutput); // sub_140b41c60
    SKD_METHOD __int64 getFirstVertex_140b41fe0(void* vertexOut); // sub_140b41fe0
    SKD_METHOD void calcContentStatistics_140b42120(void* collector /* src: GUESS (high) */); // sub_140b42120
    SKD_METHOD void castRayWithCollectorImpl_140b41e20(void* a2__p, void* a3__p, hkpRayHitCollector* collector /* src: GUESS (medium) */); // sub_140b41e20
};

static_assert(sizeof(hkpConvexTransformShape) == 0x80, "hkpConvexTransformShape layout");
static_assert(offsetof(hkpConvexTransformShape, memSizeAndFlags) == 0x08, "hkpConvexTransformShape layout");
static_assert(offsetof(hkpConvexTransformShape, referenceCount) == 0x0A, "hkpConvexTransformShape layout");
static_assert(offsetof(hkpConvexTransformShape, userData) == 0x10, "hkpConvexTransformShape layout");
static_assert(offsetof(hkpConvexTransformShape, type) == 0x18, "hkpConvexTransformShape layout");
static_assert(offsetof(hkpConvexTransformShape, radius) == 0x20, "hkpConvexTransformShape layout");
static_assert(offsetof(hkpConvexTransformShape, childShape) == 0x28, "hkpConvexTransformShape layout");
static_assert(offsetof(hkpConvexTransformShape, childShapeSize) == 0x38, "hkpConvexTransformShape layout");
static_assert(offsetof(hkpConvexTransformShape, transform) == 0x40, "hkpConvexTransformShape layout");
