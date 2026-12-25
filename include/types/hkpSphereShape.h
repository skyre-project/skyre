// hkpSphereShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261f90), bases from its RTTI.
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

struct hkpSphereShape;

struct hkpSphereShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSphereShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpSphereShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpSphereShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpSphereShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpSphereShape* self);
    /* 005 */ bool (*isConvex)(hkpSphereShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpSphereShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpSphereShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpSphereShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpSphereShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ int32_t (*getNumCollisionSpheresImpl)(hkpSphereShape* self);
    /* 00C */ void* (*getCollisionSpheresImpl)(hkpSphereShape* self, void* sphereBuffer);
    /* 00D */ void (*getFirstVertex)(hkpSphereShape* self, void* centreOut);
    /* 00E */ void* getSupportingVertexImpl;  // src: HAVOK_SDK
    /* 00F */ void* convertVertexIdsToVerticesImpl;  // src: HAVOK_SDK
    /* 010 */ void* weldContactPointImpl;  // src: HAVOK_SDK
    /* 011 */ void* getCentreImpl;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(hkpSphereShape_vtbl) == 0x90, "hkpSphereShape vtable");

struct hkpSphereShape : public hkpConvexShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSphereShape();                   // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b3ae50
    virtual int32_t calcSizeForSpu(void* input, int32_t spuBufferSizeLeft) override; // slot 006  retail: sub_140b3aef0
    virtual void getAabbImpl(void* localToWorld, float tolerance, void* out) override; // slot 007  retail: sub_140b3a9c0
    virtual bool castRayImpl(void* input, void* output) override; // slot 008  retail: sub_140b3a9f0
    virtual void castRayBundleImpl() override;          // slot 00A  retail: sub_140b3aab0
    virtual int32_t getNumCollisionSpheresImpl() override; // slot 00B  retail: sub_140b3a990
    virtual void* getCollisionSpheresImpl(void* sphereBuffer) override; // slot 00C  retail: sub_140b3a9a0
    virtual void getFirstVertex(void* centreOut) override; // slot 00D  retail: sub_140b3ae40
    virtual void getSupportingVertexImpl() override;    // slot 00E  retail: sub_140b3a920
    virtual void convertVertexIdsToVerticesImpl() override; // slot 00F  retail: sub_140b3a930
    virtual void getCentreImpl() override;              // slot 011  retail: sub_140b3a980

    // flat union member was: const hkpSphereShape_vtbl* vtbl;              // classhdr: vtable access

    uint32_t pad16[3];                        // 28
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(hkpSphereShape) == 0x38, "hkpSphereShape layout");
static_assert(offsetof(hkpSphereShape, memSizeAndFlags) == 0x08, "hkpSphereShape layout");
static_assert(offsetof(hkpSphereShape, referenceCount) == 0x0A, "hkpSphereShape layout");
static_assert(offsetof(hkpSphereShape, userData) == 0x10, "hkpSphereShape layout");
static_assert(offsetof(hkpSphereShape, type) == 0x18, "hkpSphereShape layout");
static_assert(offsetof(hkpSphereShape, radius) == 0x20, "hkpSphereShape layout");
static_assert(offsetof(hkpSphereShape, pad16) == 0x28, "hkpSphereShape layout");
