// hkpTriangleShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143338b70), bases from its RTTI.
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

struct hkpTriangleShape;

struct hkpTriangleShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpTriangleShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpTriangleShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpTriangleShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpTriangleShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpTriangleShape* self);
    /* 005 */ bool (*isConvex)(hkpTriangleShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpTriangleShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpTriangleShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpTriangleShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpTriangleShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ int32_t (*getNumCollisionSpheresImpl)(hkpTriangleShape* self);
    /* 00C */ void* (*getCollisionSpheresImpl)(hkpTriangleShape* self, void* sphereBuffer);
    /* 00D */ void (*getFirstVertex)(hkpTriangleShape* self, void* centreOut);
    /* 00E */ void* getSupportingVertexImpl;  // src: HAVOK_SDK
    /* 00F */ void* convertVertexIdsToVerticesImpl;  // src: HAVOK_SDK
    /* 010 */ void* weldContactPointImpl;  // src: HAVOK_SDK
    /* 011 */ void* getCentreImpl;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(hkpTriangleShape_vtbl) == 0x90, "hkpTriangleShape vtable");

struct hkpTriangleShape : public hkpConvexShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpTriangleShape();                 // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b450d0
    virtual int32_t calcSizeForSpu(void* input, int32_t spuBufferSizeLeft) override; // slot 006  retail: sub_140b3e500
    virtual void getAabbImpl(void* localToWorld, float tolerance, void* out) override; // slot 007  retail: sub_140b444d0
    virtual bool castRayImpl(void* input, void* output) override; // slot 008  retail: sub_140b445a0
    virtual void castRayBundleImpl() override;          // slot 00A  retail: sub_140b449f0
    virtual int32_t getNumCollisionSpheresImpl() override; // slot 00B  retail: sub_140b44450
    virtual void* getCollisionSpheresImpl(void* sphereBuffer) override; // slot 00C  retail: sub_140b44460
    virtual void getFirstVertex(void* centreOut) override; // slot 00D  retail: sub_140b450c0
    virtual void getSupportingVertexImpl() override;    // slot 00E  retail: sub_140b43c10
    virtual void convertVertexIdsToVerticesImpl() override; // slot 00F  retail: sub_140b43d10
    virtual void weldContactPointImpl() override;       // slot 010  retail: sub_140b43d80
    virtual void getCentreImpl() override;              // slot 011  retail: sub_140b44420

    // flat union member was: const hkpTriangleShape_vtbl* vtbl;            // classhdr: vtable access

    unsigned char _pad_28[0x58];
};

static_assert(sizeof(hkpTriangleShape) == 0x80, "hkpTriangleShape layout");
static_assert(offsetof(hkpTriangleShape, memSizeAndFlags) == 0x08, "hkpTriangleShape layout");
static_assert(offsetof(hkpTriangleShape, referenceCount) == 0x0A, "hkpTriangleShape layout");
static_assert(offsetof(hkpTriangleShape, userData) == 0x10, "hkpTriangleShape layout");
static_assert(offsetof(hkpTriangleShape, type) == 0x18, "hkpTriangleShape layout");
static_assert(offsetof(hkpTriangleShape, radius) == 0x20, "hkpTriangleShape layout");
