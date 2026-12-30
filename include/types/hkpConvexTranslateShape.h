// hkpConvexTranslateShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261e10), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkpConvexTranslateShape/hkpConvexTranslateShape.cpp;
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

struct hkpConvexTranslateShape;

struct hkpConvexTranslateShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpConvexTranslateShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpConvexTranslateShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpConvexTranslateShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpConvexTranslateShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpConvexTranslateShape* self);
    /* 005 */ bool (*isConvex)(hkpConvexTranslateShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpConvexTranslateShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpConvexTranslateShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpConvexTranslateShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpConvexTranslateShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ int32_t (*getNumCollisionSpheresImpl)(hkpConvexTranslateShape* self);
    /* 00C */ void* (*getCollisionSpheresImpl)(hkpConvexTranslateShape* self, void* sphereBuffer);
    /* 00D */ void (*getFirstVertex)(hkpConvexTranslateShape* self, void* centreOut);
    /* 00E */ void* getSupportingVertexImpl;  // src: FNV_XBOX_PDB
    /* 00F */ void* convertVertexIdsToVerticesImpl;  // src: FNV_XBOX_PDB
    /* 010 */ void* weldContactPointImpl;  // src: HAVOK_SDK
    /* 011 */ void* getCentreImpl;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(hkpConvexTranslateShape_vtbl) == 0x90, "hkpConvexTranslateShape vtable");

struct hkpConvexTranslateShape : public hkpConvexTransformShapeBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpConvexTranslateShape();          // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b425e0
    virtual SKD_METHOD float getMaximumProjection(void* a2__p) override; // slot 003  sub_140b42580
    virtual void* getContainer() override;              // slot 004  retail: sub_140b42630
    virtual int32_t calcSizeForSpu(void* input, int32_t spuBufferSizeLeft) override; // slot 006  retail: sub_140b42640
    virtual void getAabbImpl(void* localToWorld, float tolerance, void* out) override; // slot 007  retail: sub_140b422f0
    virtual bool castRayImpl(void* input, void* output) override; // slot 008  retail: sub_140b42370
    virtual void castRayWithCollectorImpl(void* input, void* cdBody, void* collector) override; // slot 009  retail: sub_140b42470
    virtual int32_t getNumCollisionSpheresImpl() override; // slot 00B  retail: sub_140b42260
    virtual void* getCollisionSpheresImpl(void* sphereBuffer) override; // slot 00C  retail: sub_140b42280
    virtual void getFirstVertex(void* centreOut) override; // slot 00D  retail: sub_140b42540
    virtual void getSupportingVertexImpl() override;    // slot 00E  retail: sub_140b42180
    virtual void convertVertexIdsToVerticesImpl() override; // slot 00F  retail: sub_140b421c0
    virtual void getCentreImpl() override;              // slot 011  retail: sub_140b42220

    // flat union member was: const hkpConvexTranslateShape_vtbl* vtbl;     // classhdr: vtable access

    clib::hkVector4f translation;             // 40

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* getCollisionSpheresImpl_140b42280(char* outSpheres /* src: GUESS (medium) */); // sub_140b42280
    SKD_METHOD char* castRayImpl_140b42370(char* hitFlag /* src: GUESS (medium) */, char* object /* src: GUESS (low) */, char* castState /* src: GUESS (medium) */); // sub_140b42370
    SKD_METHOD int64_t castRayWithCollectorImpl_140b42470(void* a2__p, uintptr_t bodyCtx /* src: GUESS (medium) */, uintptr_t collector /* src: GUESS (medium) */); // sub_140b42470
    SKD_METHOD long long getFirstVertex_140b42540(void* a2__p); // sub_140b42540
    SKD_METHOD void calcContentStatistics_140b425e0(void* collector /* src: GUESS (high) */); // sub_140b425e0
    SKD_METHOD long long calcSizeForSpu_140b42640(long long sizeInput /* src: GUESS (medium) */, int spuBudget /* src: GUESS (medium) */); // sub_140b42640
};

static_assert(sizeof(hkpConvexTranslateShape) == 0x50, "hkpConvexTranslateShape layout");
static_assert(offsetof(hkpConvexTranslateShape, memSizeAndFlags) == 0x08, "hkpConvexTranslateShape layout");
static_assert(offsetof(hkpConvexTranslateShape, referenceCount) == 0x0A, "hkpConvexTranslateShape layout");
static_assert(offsetof(hkpConvexTranslateShape, userData) == 0x10, "hkpConvexTranslateShape layout");
static_assert(offsetof(hkpConvexTranslateShape, type) == 0x18, "hkpConvexTranslateShape layout");
static_assert(offsetof(hkpConvexTranslateShape, radius) == 0x20, "hkpConvexTranslateShape layout");
static_assert(offsetof(hkpConvexTranslateShape, childShape) == 0x28, "hkpConvexTranslateShape layout");
static_assert(offsetof(hkpConvexTranslateShape, childShapeSize) == 0x38, "hkpConvexTranslateShape layout");
static_assert(offsetof(hkpConvexTranslateShape, translation) == 0x40, "hkpConvexTranslateShape layout");
