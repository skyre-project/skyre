// hkpTransformShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143262420), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpSingleShapeContainer.h"
#include "types/hkpShape.h"

struct hkpTransformShape;

struct hkpTransformShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpTransformShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpTransformShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpTransformShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpTransformShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpTransformShape* self);
    /* 005 */ bool (*isConvex)(hkpTransformShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpTransformShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpTransformShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpTransformShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpTransformShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
};
static_assert(sizeof(hkpTransformShape_vtbl) == 0x58, "hkpTransformShape vtable");

struct hkpTransformShape : public hkpShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpTransformShape();                // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b46bf0
    virtual float getMaximumProjection(void* direction) override; // slot 003  retail: sub_140b46b10
    virtual void* getContainer() override;              // slot 004  retail: sub_140b46c40
    virtual int32_t calcSizeForSpu(void* input, int32_t spuBufferSizeLeft) override; // slot 006  retail: sub_140b46c50
    virtual void getAabbImpl(void* localToWorld, float tolerance, void* out) override; // slot 007  retail: sub_140b46720
    virtual bool castRayImpl(void* input, void* output) override; // slot 008  retail: sub_140b46780
    virtual void castRayWithCollectorImpl(void* input, void* cdBody, void* collector) override; // slot 009  retail: sub_140b46950

    // flat union member was: const hkpTransformShape_vtbl* vtbl;           // classhdr: vtable access

    hkpSingleShapeContainer childShape;       // 20
    int32_t childShapeSize;                   // 30
    unsigned char _pad_34[0xC];
    clib::hkQuaternionf rotation;             // 40
    clib::hkTransformf transform;             // 50
};

static_assert(sizeof(hkpTransformShape) == 0x90, "hkpTransformShape layout");
static_assert(offsetof(hkpTransformShape, memSizeAndFlags) == 0x08, "hkpTransformShape layout");
static_assert(offsetof(hkpTransformShape, referenceCount) == 0x0A, "hkpTransformShape layout");
static_assert(offsetof(hkpTransformShape, userData) == 0x10, "hkpTransformShape layout");
static_assert(offsetof(hkpTransformShape, type) == 0x18, "hkpTransformShape layout");
static_assert(offsetof(hkpTransformShape, childShape) == 0x20, "hkpTransformShape layout");
static_assert(offsetof(hkpTransformShape, childShapeSize) == 0x30, "hkpTransformShape layout");
static_assert(offsetof(hkpTransformShape, rotation) == 0x40, "hkpTransformShape layout");
static_assert(offsetof(hkpTransformShape, transform) == 0x50, "hkpTransformShape layout");
