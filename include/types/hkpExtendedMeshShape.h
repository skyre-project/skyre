// hkpExtendedMeshShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271790), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkpExtendedMeshShape/hkpExtendedMeshShape.cpp;
// keep it in step with the class file.
// REAL BASES: hkpShapeCollection at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpShapeCollection=0
// inherit.py: was __vftable_hkpShapeContainer_ -> the vtable pointer of base hkpShapeContainer at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpExtendedMeshShape__TrianglesSubpart.h"
#include "types/hkpShapeCollection.h"

struct hkClass;
struct hkpExtendedMeshShape__ShapesSubpart;
struct hkpExtendedMeshShape;

struct hkpExtendedMeshShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpExtendedMeshShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpExtendedMeshShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpExtendedMeshShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpExtendedMeshShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpExtendedMeshShape* self);
    /* 005 */ bool (*isConvex)(hkpExtendedMeshShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpExtendedMeshShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpExtendedMeshShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpExtendedMeshShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpExtendedMeshShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void* InitWeldingInfo;
    /* 00C */ void* SetWeldingInfo;
    /* 00D */ void* addTrianglesSubpart;  // src: FNV_XBOX_PDB
    /* 00E */ void* addShapesSubpart;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(hkpExtendedMeshShape_vtbl) == 0x78, "hkpExtendedMeshShape vtable");

struct hkpExtendedMeshShape : public hkpShapeCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpExtendedMeshShape();             // slot 000
    virtual int32_t calcSizeForSpu(void* input, int32_t spuBufferSizeLeft) override; // slot 006  retail: sub_140c58580
    virtual SKD_METHOD void getAabbImpl(void* a2__p, float a3, void* a4__p) override; // slot 007  sub_140c580f0
    virtual void InitWeldingInfo() override;            // slot 00B  retail: sub_140c57980
    virtual void SetWeldingInfo() override;             // slot 00C  retail: sub_140c57830
    virtual void addTrianglesSubpart();                 // slot 00D  signature unknown
    virtual void addShapesSubpart();                    // slot 00E  signature unknown

    // flat union member was: const hkpExtendedMeshShape_vtbl* vtbl;        // classhdr: vtable access

    hkpExtendedMeshShape__TrianglesSubpart embeddedTrianglesSubpart; // 30
    clib::hkVector4f aabbHalfExtents;         // D0
    clib::hkVector4f aabbCenter;              // E0
    hkClass* materialClass;                   // F0  // src: HAVOK_SDK (type)
    int32_t numBitsForSubpartIndex;           // F8
    unsigned char _pad_FC[0x4];
    clib::hkArrayOf<hkpExtendedMeshShape__TrianglesSubpart> trianglesSubparts; // 100
    clib::hkArrayOf<hkpExtendedMeshShape__ShapesSubpart> shapesSubparts; // 110
    clib::hkArrayOf<uint16_t> weldingInfo;    // 120
    uint8_t weldingType;                      // 130
    unsigned char _pad_131[0x3];
    uint32_t defaultCollisionFilterInfo;      // 134
    int32_t cachedNumChildShapes;             // 138
    float triangleRadius;                     // 13C
    int32_t padding;                          // 140
    unsigned char _pad_144[0xC];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* ctor(float radius, int numBitsForSubpartIndex); // sub_140c56dc0
    SKD_METHOD void setWeldingInfo(int key, short weldingInfo); // sub_140c57830
    SKD_METHOD void initWeldingInfo(int newType /* src: GUESS (medium) */);            // sub_140c57980
    SKD_METHOD int calcSizeForSpu_140c58580(void* sizeInput /* src: GUESS (medium) */);  // sub_140c58580
};

static_assert(sizeof(hkpExtendedMeshShape) == 0x150, "hkpExtendedMeshShape layout");
static_assert(offsetof(hkpExtendedMeshShape, memSizeAndFlags) == 0x08, "hkpExtendedMeshShape layout");
static_assert(offsetof(hkpExtendedMeshShape, referenceCount) == 0x0A, "hkpExtendedMeshShape layout");
static_assert(offsetof(hkpExtendedMeshShape, userData) == 0x10, "hkpExtendedMeshShape layout");
static_assert(offsetof(hkpExtendedMeshShape, type) == 0x18, "hkpExtendedMeshShape layout");
// inherit.py: base hkpShapeContainer at 0x20 (was offsetof(hkpExtendedMeshShape, __vftable_hkpShapeContainer_); `inherit.py verify` checks it)
static_assert(offsetof(hkpExtendedMeshShape, disableWelding) == 0x28, "hkpExtendedMeshShape layout");
static_assert(offsetof(hkpExtendedMeshShape, collectionType) == 0x29, "hkpExtendedMeshShape layout");
static_assert(offsetof(hkpExtendedMeshShape, embeddedTrianglesSubpart) == 0x30, "hkpExtendedMeshShape layout");
static_assert(offsetof(hkpExtendedMeshShape, aabbHalfExtents) == 0xD0, "hkpExtendedMeshShape layout");
static_assert(offsetof(hkpExtendedMeshShape, aabbCenter) == 0xE0, "hkpExtendedMeshShape layout");
static_assert(offsetof(hkpExtendedMeshShape, materialClass) == 0xF0, "hkpExtendedMeshShape layout");
static_assert(offsetof(hkpExtendedMeshShape, numBitsForSubpartIndex) == 0xF8, "hkpExtendedMeshShape layout");
static_assert(offsetof(hkpExtendedMeshShape, trianglesSubparts) == 0x100, "hkpExtendedMeshShape layout");
static_assert(offsetof(hkpExtendedMeshShape, shapesSubparts) == 0x110, "hkpExtendedMeshShape layout");
static_assert(offsetof(hkpExtendedMeshShape, weldingInfo) == 0x120, "hkpExtendedMeshShape layout");
static_assert(offsetof(hkpExtendedMeshShape, weldingType) == 0x130, "hkpExtendedMeshShape layout");
static_assert(offsetof(hkpExtendedMeshShape, defaultCollisionFilterInfo) == 0x134, "hkpExtendedMeshShape layout");
static_assert(offsetof(hkpExtendedMeshShape, cachedNumChildShapes) == 0x138, "hkpExtendedMeshShape layout");
static_assert(offsetof(hkpExtendedMeshShape, triangleRadius) == 0x13C, "hkpExtendedMeshShape layout");
static_assert(offsetof(hkpExtendedMeshShape, padding) == 0x140, "hkpExtendedMeshShape layout");
