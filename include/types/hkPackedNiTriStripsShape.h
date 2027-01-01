// hkPackedNiTriStripsShape -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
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

struct hkPackedNiTriStripsShape;

struct hkPackedNiTriStripsShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkPackedNiTriStripsShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkPackedNiTriStripsShape* self);
    /* 002 */ void (*calcContentStatistics)(hkPackedNiTriStripsShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkPackedNiTriStripsShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkPackedNiTriStripsShape* self);
    /* 005 */ bool (*isConvex)(hkPackedNiTriStripsShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkPackedNiTriStripsShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkPackedNiTriStripsShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkPackedNiTriStripsShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkPackedNiTriStripsShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void* InitWeldingInfo;
    /* 00C */ void* SetWeldingInfo;
    /* 00D */ void* getType;  // src: LE_MAP
};
static_assert(sizeof(hkPackedNiTriStripsShape_vtbl) == 0x70, "hkPackedNiTriStripsShape vtable");

struct hkPackedNiTriStripsShape : public hkpShapeCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkPackedNiTriStripsShape();         // slot 000
    virtual void getAabbImpl(void* localToWorld, float tolerance, void* out) override; // slot 007  retail: sub_141086a70
    virtual void getType();                             // slot 00D  signature unknown

    // flat union member was: const hkPackedNiTriStripsShape_vtbl* vtbl;    // classhdr: vtable access

    unsigned char _pad_30[0x68];
    void* meshData;                           // 98  // src: GUESS (confidence: medium) (holds triangle count and the table of sub parts)
    unsigned char scale[0x10];                // A0  // src: GUESS (confidence: high) (four floats the triangle's vertices are multiplied with)
    float radius;                             // B0  // src: GUESS (confidence: high) (copied into the triangle shape's radius)
    unsigned char _pad_B4[0x4];
};

static_assert(sizeof(hkPackedNiTriStripsShape) == 0xB8, "hkPackedNiTriStripsShape layout");
static_assert(offsetof(hkPackedNiTriStripsShape, memSizeAndFlags) == 0x08, "hkPackedNiTriStripsShape layout");
static_assert(offsetof(hkPackedNiTriStripsShape, referenceCount) == 0x0A, "hkPackedNiTriStripsShape layout");
static_assert(offsetof(hkPackedNiTriStripsShape, userData) == 0x10, "hkPackedNiTriStripsShape layout");
static_assert(offsetof(hkPackedNiTriStripsShape, type) == 0x18, "hkPackedNiTriStripsShape layout");
// inherit.py: base hkpShapeContainer at 0x20 (was offsetof(hkPackedNiTriStripsShape, __vftable_hkpShapeContainer_); `inherit.py verify` checks it)
static_assert(offsetof(hkPackedNiTriStripsShape, disableWelding) == 0x28, "hkPackedNiTriStripsShape layout");
static_assert(offsetof(hkPackedNiTriStripsShape, collectionType) == 0x29, "hkPackedNiTriStripsShape layout");
static_assert(offsetof(hkPackedNiTriStripsShape, meshData) == 0x98, "hkPackedNiTriStripsShape layout");
static_assert(offsetof(hkPackedNiTriStripsShape, scale) == 0xA0, "hkPackedNiTriStripsShape layout");
static_assert(offsetof(hkPackedNiTriStripsShape, radius) == 0xB0, "hkPackedNiTriStripsShape layout");
