// hkpConvexVerticesShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143338db0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkpConvexVerticesShape/hkpConvexVerticesShape.cpp;
// keep it in step with the class file.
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

struct hkpConvexVerticesConnectivity;
struct hkpConvexVerticesShape__FourVectors;
struct hkpConvexVerticesShape;

struct hkpConvexVerticesShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpConvexVerticesShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpConvexVerticesShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpConvexVerticesShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpConvexVerticesShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpConvexVerticesShape* self);
    /* 005 */ bool (*isConvex)(hkpConvexVerticesShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpConvexVerticesShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpConvexVerticesShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpConvexVerticesShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpConvexVerticesShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ int32_t (*getNumCollisionSpheresImpl)(hkpConvexVerticesShape* self);
    /* 00C */ void* (*getCollisionSpheresImpl)(hkpConvexVerticesShape* self, void* sphereBuffer);
    /* 00D */ void (*getFirstVertex)(hkpConvexVerticesShape* self, void* centreOut);
    /* 00E */ void* getSupportingVertexImpl;  // src: HAVOK_SDK
    /* 00F */ void* convertVertexIdsToVerticesImpl;  // src: HAVOK_SDK
    /* 010 */ void* weldContactPointImpl;  // src: HAVOK_SDK
    /* 011 */ void* getCentreImpl;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(hkpConvexVerticesShape_vtbl) == 0x90, "hkpConvexVerticesShape vtable");

struct hkpConvexVerticesShape : public hkpConvexShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpConvexVerticesShape();           // slot 000
    virtual int32_t calcSizeForSpu(void* input, int32_t spuBufferSizeLeft) override; // slot 006  retail: sub_140c3c2f0
    virtual SKD_METHOD void getAabbImpl(void* a2__p, float a3, void* a4__p) override; // slot 007  sub_140c3b510
    virtual bool castRayImpl(void* input, void* output) override; // slot 008  retail: sub_140c3b5c0
    virtual int32_t getNumCollisionSpheresImpl() override; // slot 00B  retail: sub_140c3b390
    virtual void* getCollisionSpheresImpl(void* sphereBuffer) override; // slot 00C  retail: sub_140c3b3a0
    virtual void getFirstVertex(void* centreOut) override; // slot 00D  retail: sub_140c3b8f0
    virtual void getSupportingVertexImpl() override;    // slot 00E  retail: sub_140c3b020
    virtual void convertVertexIdsToVerticesImpl() override; // slot 00F  retail: sub_140c3b1b0
    virtual void getCentreImpl() override;              // slot 011  retail: sub_140c3b380

    // flat union member was: const hkpConvexVerticesShape_vtbl* vtbl;      // classhdr: vtable access

    unsigned char _pad_28[0x8];
    clib::hkVector4f aabbHalfExtents;         // 30
    clib::hkVector4f aabbCenter;              // 40
    clib::hkArrayOf<hkpConvexVerticesShape__FourVectors> rotatedVertices; // 50
    int32_t numVertices;                      // 60
    unsigned char _pad_64[0x4];
    void* externalObject;                     // 68
    void* getFaceNormals;                     // 70
    clib::hkArrayOf<clib::hkVector4f> planeEquations; // 78
    hkpConvexVerticesConnectivity* connectivity; // 88

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long getOriginalVertices(char* verticesOut); // sub_140c3abd0
    SKD_METHOD long long setPlaneEquations(char* planes);   // sub_140c3aca0
    SKD_METHOD void transformVerticesAndPlaneEquations(void* a2__p);         // sub_140c3ad80
    SKD_METHOD void Unk_11(void* a2__p);                // sub_140c3b380
    SKD_METHOD void copyVertexData(char* pts /* src: GUESS (medium) */, int byteStride /* src: GUESS (medium) */, int vertexCount /* src: GUESS (medium) */); // sub_140c3b990
    SKD_METHOD char* ctor(void* a2__p, char* config /* src: GUESS (low) */); // sub_1410ee650
    SKD_METHOD hkpConvexVerticesShape* Construct_140c3a9a0(float radius); // sub_140c3a9a0
    SKD_METHOD void* getCollisionSpheresImpl_140c3b3a0(void* dst__p); // sub_140c3b3a0
    SKD_METHOD void sortPlanes();                       // sub_140c3bd50
};

static_assert(sizeof(hkpConvexVerticesShape) == 0x90, "hkpConvexVerticesShape layout");
static_assert(offsetof(hkpConvexVerticesShape, memSizeAndFlags) == 0x08, "hkpConvexVerticesShape layout");
static_assert(offsetof(hkpConvexVerticesShape, referenceCount) == 0x0A, "hkpConvexVerticesShape layout");
static_assert(offsetof(hkpConvexVerticesShape, userData) == 0x10, "hkpConvexVerticesShape layout");
static_assert(offsetof(hkpConvexVerticesShape, type) == 0x18, "hkpConvexVerticesShape layout");
static_assert(offsetof(hkpConvexVerticesShape, radius) == 0x20, "hkpConvexVerticesShape layout");
static_assert(offsetof(hkpConvexVerticesShape, aabbHalfExtents) == 0x30, "hkpConvexVerticesShape layout");
static_assert(offsetof(hkpConvexVerticesShape, aabbCenter) == 0x40, "hkpConvexVerticesShape layout");
static_assert(offsetof(hkpConvexVerticesShape, rotatedVertices) == 0x50, "hkpConvexVerticesShape layout");
static_assert(offsetof(hkpConvexVerticesShape, numVertices) == 0x60, "hkpConvexVerticesShape layout");
static_assert(offsetof(hkpConvexVerticesShape, externalObject) == 0x68, "hkpConvexVerticesShape layout");
static_assert(offsetof(hkpConvexVerticesShape, getFaceNormals) == 0x70, "hkpConvexVerticesShape layout");
static_assert(offsetof(hkpConvexVerticesShape, planeEquations) == 0x78, "hkpConvexVerticesShape layout");
static_assert(offsetof(hkpConvexVerticesShape, connectivity) == 0x88, "hkpConvexVerticesShape layout");
