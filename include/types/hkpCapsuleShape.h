// hkpCapsuleShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261d10), bases from its RTTI.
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

struct hkpCapsuleShape;

struct hkpCapsuleShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCapsuleShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCapsuleShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpCapsuleShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpCapsuleShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpCapsuleShape* self);
    /* 005 */ bool (*isConvex)(hkpCapsuleShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpCapsuleShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpCapsuleShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpCapsuleShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpCapsuleShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ int32_t (*getNumCollisionSpheresImpl)(hkpCapsuleShape* self);
    /* 00C */ void* (*getCollisionSpheresImpl)(hkpCapsuleShape* self, void* sphereBuffer);
    /* 00D */ void (*getFirstVertex)(hkpCapsuleShape* self, void* centreOut);
    /* 00E */ void* getSupportingVertexImpl;  // src: HAVOK_SDK
    /* 00F */ void* convertVertexIdsToVerticesImpl;  // src: HAVOK_SDK
    /* 010 */ void* weldContactPointImpl;  // src: HAVOK_SDK
    /* 011 */ void* getCentreImpl;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(hkpCapsuleShape_vtbl) == 0x90, "hkpCapsuleShape vtable");

struct hkpCapsuleShape : public hkpConvexShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCapsuleShape();                  // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b3be80
    virtual int32_t calcSizeForSpu(void* input, int32_t spuBufferSizeLeft) override; // slot 006  retail: sub_140b3c040
    virtual void getAabbImpl(void* localToWorld, float tolerance, void* out) override; // slot 007  retail: sub_140b3b840
    virtual bool castRayImpl(void* input, void* output) override; // slot 008  retail: sub_140b3b8f0
    virtual int32_t getNumCollisionSpheresImpl() override; // slot 00B  retail: sub_140b3b810
    virtual void* getCollisionSpheresImpl(void* sphereBuffer) override; // slot 00C  retail: sub_140b3b820
    virtual void getFirstVertex(void* centreOut) override; // slot 00D  retail: sub_140b3be70
    virtual void getSupportingVertexImpl() override;    // slot 00E  retail: sub_140b3b730
    virtual void convertVertexIdsToVerticesImpl() override; // slot 00F  retail: sub_140b3b7a0
    virtual void getCentreImpl() override;              // slot 011  retail: sub_140b3b7e0

    // flat union member was: const hkpCapsuleShape_vtbl* vtbl;             // classhdr: vtable access

    unsigned char _pad_28[0x8];
    clib::hkVector4f vertexA;                 // 30
    clib::hkVector4f vertexB;                 // 40
};

static_assert(sizeof(hkpCapsuleShape) == 0x50, "hkpCapsuleShape layout");
static_assert(offsetof(hkpCapsuleShape, memSizeAndFlags) == 0x08, "hkpCapsuleShape layout");
static_assert(offsetof(hkpCapsuleShape, referenceCount) == 0x0A, "hkpCapsuleShape layout");
static_assert(offsetof(hkpCapsuleShape, userData) == 0x10, "hkpCapsuleShape layout");
static_assert(offsetof(hkpCapsuleShape, type) == 0x18, "hkpCapsuleShape layout");
static_assert(offsetof(hkpCapsuleShape, radius) == 0x20, "hkpCapsuleShape layout");
static_assert(offsetof(hkpCapsuleShape, vertexA) == 0x30, "hkpCapsuleShape layout");
static_assert(offsetof(hkpCapsuleShape, vertexB) == 0x40, "hkpCapsuleShape layout");
