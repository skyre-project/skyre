// hkpCompressedMeshShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143338ce0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkpCompressedMeshShape/hkpCompressedMeshShape.cpp;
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
#include "types/hkAabb.h"
#include "types/hkpShapeCollection.h"

struct hkpCompressedMeshShape__BigTriangle;
struct hkpCompressedMeshShape__Chunk;
struct hkpCompressedMeshShape__ConvexPiece;
struct hkpMeshMaterial;
struct hkpNamedMeshMaterial;
struct hkpCompressedMeshShape;

struct hkpCompressedMeshShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCompressedMeshShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCompressedMeshShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpCompressedMeshShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpCompressedMeshShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpCompressedMeshShape* self);
    /* 005 */ bool (*isConvex)(hkpCompressedMeshShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpCompressedMeshShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpCompressedMeshShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpCompressedMeshShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpCompressedMeshShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void* InitWeldingInfo;
    /* 00C */ void* SetWeldingInfo;
};
static_assert(sizeof(hkpCompressedMeshShape_vtbl) == 0x68, "hkpCompressedMeshShape vtable");

struct hkpCompressedMeshShape : public hkpShapeCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCompressedMeshShape();           // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_1410e6300
    virtual int32_t calcSizeForSpu(void* input, int32_t spuBufferSizeLeft) override; // slot 006  retail: sub_1410e6320
    virtual void getAabbImpl(void* localToWorld, float tolerance, void* out) override; // slot 007  retail: sub_1410e6220
    virtual void InitWeldingInfo() override;            // slot 00B  retail: sub_1410e6030
    virtual void SetWeldingInfo() override;             // slot 00C  retail: sub_1410e5fb0

    // flat union member was: const hkpCompressedMeshShape_vtbl* vtbl;      // classhdr: vtable access

    int32_t bitsPerIndex;                     // 30
    int32_t bitsPerWIndex;                    // 34
    int32_t wIndexMask;                       // 38
    int32_t indexMask;                        // 3C
    float radius;                             // 40
    uint8_t weldingType;                      // 44
    uint8_t materialType;                     // 45
    unsigned char _pad_46[0x2];
    clib::hkArrayOf<uint32_t> materials;      // 48
    clib::hkArrayOf<uint16_t> materials16;    // 58
    clib::hkArrayOf<uint8_t> materials8;      // 68
    clib::hkArrayOf<clib::hkQsTransformf> transforms; // 78
    clib::hkArrayOf<clib::hkVector4f> bigVertices; // 88
    clib::hkArrayOf<hkpCompressedMeshShape__BigTriangle> bigTriangles; // 98
    clib::hkArrayOf<hkpCompressedMeshShape__Chunk> chunks; // A8
    clib::hkArrayOf<hkpCompressedMeshShape__ConvexPiece> convexPieces; // B8
    float error;                              // C8
    unsigned char _pad_CC[0x4];
    hkAabb bounds;                            // D0
    uint32_t defaultCollisionFilterInfo;      // F0
    unsigned char _pad_F4[0x4];
    hkpMeshMaterial* meshMaterials;           // F8  // src: COMMONLIB (type)
    uint16_t materialStriding;                // 100
    uint16_t numMaterials;                    // 102
    unsigned char _pad_104[0x4];
    clib::hkArrayOf<hkpNamedMeshMaterial> namedMaterials; // 108
    unsigned char _pad_118[0x8];
    clib::hkVector4f scaling;                 // 120

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* ctor(int bitsPerIndex, float radius); // sub_1410e55b0
    SKD_METHOD unsigned int GetNextKey(unsigned int fromKey /* src: GUESS (high) */); // sub_1410e5720
    SKD_METHOD void* GetChildShape(unsigned int key, void* buffer); // sub_1410e5950
    SKD_METHOD unsigned int GetCollisionFilterInfo(long long key /* src: GUESS (high) */); // sub_1410e5f50
};

static_assert(sizeof(hkpCompressedMeshShape) == 0x130, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, memSizeAndFlags) == 0x08, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, referenceCount) == 0x0A, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, userData) == 0x10, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, type) == 0x18, "hkpCompressedMeshShape layout");
// inherit.py: base hkpShapeContainer at 0x20 (was offsetof(hkpCompressedMeshShape, __vftable_hkpShapeContainer_); `inherit.py verify` checks it)
static_assert(offsetof(hkpCompressedMeshShape, disableWelding) == 0x28, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, collectionType) == 0x29, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, bitsPerIndex) == 0x30, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, bitsPerWIndex) == 0x34, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, wIndexMask) == 0x38, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, indexMask) == 0x3C, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, radius) == 0x40, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, weldingType) == 0x44, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, materialType) == 0x45, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, materials) == 0x48, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, materials16) == 0x58, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, materials8) == 0x68, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, transforms) == 0x78, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, bigVertices) == 0x88, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, bigTriangles) == 0x98, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, chunks) == 0xA8, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, convexPieces) == 0xB8, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, error) == 0xC8, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, bounds) == 0xD0, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, defaultCollisionFilterInfo) == 0xF0, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, meshMaterials) == 0xF8, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, materialStriding) == 0x100, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, numMaterials) == 0x102, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, namedMaterials) == 0x108, "hkpCompressedMeshShape layout");
static_assert(offsetof(hkpCompressedMeshShape, scaling) == 0x120, "hkpCompressedMeshShape layout");
