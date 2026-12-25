// hkpMeshShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271520), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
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
#include "types/hkpShapeCollection.h"

struct hkpMeshShape__Subpart;
struct hkpMeshShape;

struct hkpMeshShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMeshShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMeshShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpMeshShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpMeshShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpMeshShape* self);
    /* 005 */ bool (*isConvex)(hkpMeshShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpMeshShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpMeshShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpMeshShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpMeshShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void* InitWeldingInfo;
    /* 00C */ void* SetWeldingInfo;
    /* 00D */ void* addSubpart;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(hkpMeshShape_vtbl) == 0x70, "hkpMeshShape vtable");

struct hkpMeshShape : public hkpShapeCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMeshShape();                     // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140c56750
    virtual void getAabbImpl(void* localToWorld, float tolerance, void* out) override; // slot 007  retail: sub_140c565a0
    virtual void InitWeldingInfo() override;            // slot 00B  retail: sub_140c55ff0
    virtual void SetWeldingInfo() override;             // slot 00C  retail: sub_140c55fa0
    virtual void addSubpart();                          // slot 00D  signature unknown

    // flat union member was: const hkpMeshShape_vtbl* vtbl;                // classhdr: vtable access

    clib::hkVector4f scaling;                 // 30
    int32_t numBitsForSubpartIndex;           // 40
    unsigned char _pad_44[0x4];
    clib::hkArrayOf<hkpMeshShape__Subpart> subparts; // 48
    clib::hkArrayOf<uint16_t> weldingInfo;    // 58
    uint8_t weldingType;                      // 68
    unsigned char _pad_69[0x3];
    float radius;                             // 6C
    int32_t pad[3];                           // 70
    unsigned char _pad_7C[0x4];

    // ---- class methods ----
    SKD_METHOD void SetWeldingInfo_140c55fa0(unsigned int idx, uint16_t val); // sub_140c55fa0
    SKD_METHOD uint32_t getCollisionFilterInfo_140c56530(uint32_t key); // sub_140c56530
    SKD_METHOD void InitWeldingInfo_140c55ff0(int mode); // sub_140c55ff0
};

static_assert(sizeof(hkpMeshShape) == 0x80, "hkpMeshShape layout");
static_assert(offsetof(hkpMeshShape, memSizeAndFlags) == 0x08, "hkpMeshShape layout");
static_assert(offsetof(hkpMeshShape, referenceCount) == 0x0A, "hkpMeshShape layout");
static_assert(offsetof(hkpMeshShape, userData) == 0x10, "hkpMeshShape layout");
static_assert(offsetof(hkpMeshShape, type) == 0x18, "hkpMeshShape layout");
// inherit.py: base hkpShapeContainer at 0x20 (was offsetof(hkpMeshShape, __vftable_hkpShapeContainer_); `inherit.py verify` checks it)
static_assert(offsetof(hkpMeshShape, disableWelding) == 0x28, "hkpMeshShape layout");
static_assert(offsetof(hkpMeshShape, collectionType) == 0x29, "hkpMeshShape layout");
static_assert(offsetof(hkpMeshShape, scaling) == 0x30, "hkpMeshShape layout");
static_assert(offsetof(hkpMeshShape, numBitsForSubpartIndex) == 0x40, "hkpMeshShape layout");
static_assert(offsetof(hkpMeshShape, subparts) == 0x48, "hkpMeshShape layout");
static_assert(offsetof(hkpMeshShape, weldingInfo) == 0x58, "hkpMeshShape layout");
static_assert(offsetof(hkpMeshShape, weldingType) == 0x68, "hkpMeshShape layout");
static_assert(offsetof(hkpMeshShape, radius) == 0x6C, "hkpMeshShape layout");
static_assert(offsetof(hkpMeshShape, pad) == 0x70, "hkpMeshShape layout");
