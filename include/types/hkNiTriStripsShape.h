// hkNiTriStripsShape -- Havok class: only its RTTI is in the exe: the bases and vtable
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

struct hkNiTriStripsShape;

struct hkNiTriStripsShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkNiTriStripsShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkNiTriStripsShape* self);
    /* 002 */ void (*calcContentStatistics)(hkNiTriStripsShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkNiTriStripsShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkNiTriStripsShape* self);
    /* 005 */ bool (*isConvex)(hkNiTriStripsShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkNiTriStripsShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkNiTriStripsShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkNiTriStripsShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkNiTriStripsShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void* InitWeldingInfo;
    /* 00C */ void* SetWeldingInfo;
    /* 00D */ void* getType;  // src: LE_MAP
};
static_assert(sizeof(hkNiTriStripsShape_vtbl) == 0x70, "hkNiTriStripsShape vtable");

struct hkNiTriStripsShape : public hkpShapeCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkNiTriStripsShape();               // slot 000
    virtual void getAabbImpl(void* localToWorld, float tolerance, void* out) override; // slot 007  retail: sub_141084070
    virtual void getType();                             // slot 00D  signature unknown

    // flat union member was: const hkNiTriStripsShape_vtbl* vtbl;          // classhdr: vtable access

    unsigned char _pad_30[0x60];
    unsigned char scale[0x10];                // 90  // src: GUESS (confidence: high) (four floats the triangle's vertices are multiplied with)
    float radius;                             // A0  // src: GUESS (confidence: high) (copied into the triangle shape's radius)
    unsigned char _pad_A4[0xC];
    uint64_t stripsData;                      // B0  // src: GUESS (confidence: high) (array of 16-byte entries, each with a pointer to a NiTriStripsData)
    unsigned char _pad_B8[0x4];
    int32_t stripsDataCount;                  // BC  // src: GUESS (confidence: high) (number of entries in the array before it)

    // ---- class methods ----
    SKD_METHOD void CopyShapeData(void* dst__p);        // sub_141084920
};

static_assert(sizeof(hkNiTriStripsShape) == 0xC0, "hkNiTriStripsShape layout");
static_assert(offsetof(hkNiTriStripsShape, memSizeAndFlags) == 0x08, "hkNiTriStripsShape layout");
static_assert(offsetof(hkNiTriStripsShape, referenceCount) == 0x0A, "hkNiTriStripsShape layout");
static_assert(offsetof(hkNiTriStripsShape, userData) == 0x10, "hkNiTriStripsShape layout");
static_assert(offsetof(hkNiTriStripsShape, type) == 0x18, "hkNiTriStripsShape layout");
// inherit.py: base hkpShapeContainer at 0x20 (was offsetof(hkNiTriStripsShape, __vftable_hkpShapeContainer_); `inherit.py verify` checks it)
static_assert(offsetof(hkNiTriStripsShape, disableWelding) == 0x28, "hkNiTriStripsShape layout");
static_assert(offsetof(hkNiTriStripsShape, collectionType) == 0x29, "hkNiTriStripsShape layout");
static_assert(offsetof(hkNiTriStripsShape, scale) == 0x90, "hkNiTriStripsShape layout");
static_assert(offsetof(hkNiTriStripsShape, radius) == 0xA0, "hkNiTriStripsShape layout");
static_assert(offsetof(hkNiTriStripsShape, stripsData) == 0xB0, "hkNiTriStripsShape layout");
static_assert(offsetof(hkNiTriStripsShape, stripsDataCount) == 0xBC, "hkNiTriStripsShape layout");
