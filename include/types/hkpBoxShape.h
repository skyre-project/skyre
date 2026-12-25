// hkpBoxShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261c90), bases from its RTTI.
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

struct hkpBoxShape;

struct hkpBoxShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpBoxShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpBoxShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpBoxShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpBoxShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpBoxShape* self);
    /* 005 */ bool (*isConvex)(hkpBoxShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpBoxShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpBoxShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpBoxShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpBoxShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ int32_t (*getNumCollisionSpheresImpl)(hkpBoxShape* self);
    /* 00C */ void* (*getCollisionSpheresImpl)(hkpBoxShape* self, void* sphereBuffer);
    /* 00D */ void (*getFirstVertex)(hkpBoxShape* self, void* centreOut);
    /* 00E */ void* getSupportingVertexImpl;  // src: HAVOK_SDK
    /* 00F */ void* convertVertexIdsToVerticesImpl;  // src: HAVOK_SDK
    /* 010 */ void* weldContactPointImpl;  // src: HAVOK_SDK
    /* 011 */ void* getCentreImpl;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(hkpBoxShape_vtbl) == 0x90, "hkpBoxShape vtable");

struct hkpBoxShape : public hkpConvexShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpBoxShape();                      // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b374d0
    virtual int32_t calcSizeForSpu(void* input, int32_t spuBufferSizeLeft) override; // slot 006  retail: sub_140b376a0
    virtual void getAabbImpl(void* localToWorld, float tolerance, void* out) override; // slot 007  retail: sub_140b37190
    virtual bool castRayImpl(void* input, void* output) override; // slot 008  retail: sub_140b37200
    virtual int32_t getNumCollisionSpheresImpl() override; // slot 00B  retail: sub_140b37120
    virtual void* getCollisionSpheresImpl(void* sphereBuffer) override; // slot 00C  retail: sub_140b37130
    virtual void getFirstVertex(void* centreOut) override; // slot 00D  retail: sub_140b374c0
    virtual void getSupportingVertexImpl() override;    // slot 00E  retail: sub_140b37060
    virtual void convertVertexIdsToVerticesImpl() override; // slot 00F  retail: sub_140b370a0
    virtual void getCentreImpl() override;              // slot 011  retail: sub_140b37110

    // flat union member was: const hkpBoxShape_vtbl* vtbl;                 // classhdr: vtable access

    unsigned char _pad_28[0x8];
    clib::hkVector4f halfExtents;             // 30
};

static_assert(sizeof(hkpBoxShape) == 0x40, "hkpBoxShape layout");
static_assert(offsetof(hkpBoxShape, memSizeAndFlags) == 0x08, "hkpBoxShape layout");
static_assert(offsetof(hkpBoxShape, referenceCount) == 0x0A, "hkpBoxShape layout");
static_assert(offsetof(hkpBoxShape, userData) == 0x10, "hkpBoxShape layout");
static_assert(offsetof(hkpBoxShape, type) == 0x18, "hkpBoxShape layout");
static_assert(offsetof(hkpBoxShape, radius) == 0x20, "hkpBoxShape layout");
static_assert(offsetof(hkpBoxShape, halfExtents) == 0x30, "hkpBoxShape layout");
