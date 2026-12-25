// hkpSimpleMeshShape -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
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

struct hkpSimpleMeshShape__Triangle;
struct hkpSimpleMeshShape;

struct hkpSimpleMeshShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSimpleMeshShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpSimpleMeshShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpSimpleMeshShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpSimpleMeshShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpSimpleMeshShape* self);
    /* 005 */ bool (*isConvex)(hkpSimpleMeshShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpSimpleMeshShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpSimpleMeshShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpSimpleMeshShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpSimpleMeshShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void* InitWeldingInfo;
    /* 00C */ void* SetWeldingInfo;
};
static_assert(sizeof(hkpSimpleMeshShape_vtbl) == 0x68, "hkpSimpleMeshShape vtable");

struct hkpSimpleMeshShape : public hkpShapeCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSimpleMeshShape();               // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_141128460
    virtual void getAabbImpl(void* localToWorld, float tolerance, void* out) override; // slot 007  retail: sub_141128390
    virtual void InitWeldingInfo() override;            // slot 00B  retail: sub_141128380
    virtual void SetWeldingInfo() override;             // slot 00C  retail: sub_141128360

    // flat union member was: const hkpSimpleMeshShape_vtbl* vtbl;          // classhdr: vtable access

    clib::hkArrayOf<clib::hkVector4f> vertices; // 30
    clib::hkArrayOf<hkpSimpleMeshShape__Triangle> triangles; // 40
    clib::hkArrayOf<uint8_t> materialIndices; // 50
    float radius;                             // 60
    uint8_t weldingType;                      // 64
    unsigned char _pad_65[0x3];
};

static_assert(sizeof(hkpSimpleMeshShape) == 0x68, "hkpSimpleMeshShape layout");
static_assert(offsetof(hkpSimpleMeshShape, memSizeAndFlags) == 0x08, "hkpSimpleMeshShape layout");
static_assert(offsetof(hkpSimpleMeshShape, referenceCount) == 0x0A, "hkpSimpleMeshShape layout");
static_assert(offsetof(hkpSimpleMeshShape, userData) == 0x10, "hkpSimpleMeshShape layout");
static_assert(offsetof(hkpSimpleMeshShape, type) == 0x18, "hkpSimpleMeshShape layout");
// inherit.py: base hkpShapeContainer at 0x20 (was offsetof(hkpSimpleMeshShape, __vftable_hkpShapeContainer_); `inherit.py verify` checks it)
static_assert(offsetof(hkpSimpleMeshShape, disableWelding) == 0x28, "hkpSimpleMeshShape layout");
static_assert(offsetof(hkpSimpleMeshShape, collectionType) == 0x29, "hkpSimpleMeshShape layout");
static_assert(offsetof(hkpSimpleMeshShape, vertices) == 0x30, "hkpSimpleMeshShape layout");
static_assert(offsetof(hkpSimpleMeshShape, triangles) == 0x40, "hkpSimpleMeshShape layout");
static_assert(offsetof(hkpSimpleMeshShape, materialIndices) == 0x50, "hkpSimpleMeshShape layout");
static_assert(offsetof(hkpSimpleMeshShape, radius) == 0x60, "hkpSimpleMeshShape layout");
static_assert(offsetof(hkpSimpleMeshShape, weldingType) == 0x64, "hkpSimpleMeshShape layout");
