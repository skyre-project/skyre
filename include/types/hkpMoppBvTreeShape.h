// hkpMoppBvTreeShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261bc0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkMoppBvTreeShapeBase at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkMoppBvTreeShapeBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpSingleShapeContainer.h"
#include "types/hkMoppBvTreeShapeBase.h"

struct hkpMoppCode;
struct hkpMoppBvTreeShape;

struct hkpMoppBvTreeShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMoppBvTreeShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMoppBvTreeShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpMoppBvTreeShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpMoppBvTreeShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpMoppBvTreeShape* self);
    /* 005 */ bool (*isConvex)(hkpMoppBvTreeShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpMoppBvTreeShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpMoppBvTreeShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpMoppBvTreeShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpMoppBvTreeShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void (*queryAabb)(hkpMoppBvTreeShape* self, void* aabb, void* hits);
    /* 00C */ uint32_t (*queryAabbImpl)(hkpMoppBvTreeShape* self, void* aabb, void* hits, int32_t maxNumKeys);
    /* 00D */ void (*queryObb)(hkpMoppBvTreeShape* self, void* obbToMopp, void* extent, float tolerance, void* hits);
};
static_assert(sizeof(hkpMoppBvTreeShape_vtbl) == 0x70, "hkpMoppBvTreeShape vtable");

struct hkpMoppBvTreeShape : public hkMoppBvTreeShapeBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMoppBvTreeShape();               // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b417d0
    virtual void* getContainer() override;              // slot 004  retail: sub_140b3e510
    virtual int32_t calcSizeForSpu(void* input, int32_t spuBufferSizeLeft) override; // slot 006  retail: sub_140b41830
    virtual void getAabbImpl(void* localToWorld, float tolerance, void* out) override; // slot 007  retail: sub_140b413d0
    virtual bool castRayImpl(void* input, void* output) override; // slot 008  retail: sub_140b413f0
    virtual void castRayWithCollectorImpl(void* input, void* cdBody, void* collector) override; // slot 009  retail: sub_140b41530
    virtual void castRayBundleImpl() override;          // slot 00A  retail: sub_140b41660

    // flat union member was: const hkpMoppBvTreeShape_vtbl* vtbl;          // classhdr: vtable access

    hkpSingleShapeContainer child;            // 50
    int32_t childSize;                        // 60
    unsigned char _pad_64[0xC];
};

static_assert(sizeof(hkpMoppBvTreeShape) == 0x70, "hkpMoppBvTreeShape layout");
static_assert(offsetof(hkpMoppBvTreeShape, memSizeAndFlags) == 0x08, "hkpMoppBvTreeShape layout");
static_assert(offsetof(hkpMoppBvTreeShape, referenceCount) == 0x0A, "hkpMoppBvTreeShape layout");
static_assert(offsetof(hkpMoppBvTreeShape, userData) == 0x10, "hkpMoppBvTreeShape layout");
static_assert(offsetof(hkpMoppBvTreeShape, type) == 0x18, "hkpMoppBvTreeShape layout");
static_assert(offsetof(hkpMoppBvTreeShape, bvTreeType) == 0x20, "hkpMoppBvTreeShape layout");
static_assert(offsetof(hkpMoppBvTreeShape, code) == 0x28, "hkpMoppBvTreeShape layout");
static_assert(offsetof(hkpMoppBvTreeShape, moppData) == 0x30, "hkpMoppBvTreeShape layout");
static_assert(offsetof(hkpMoppBvTreeShape, moppDataSize) == 0x38, "hkpMoppBvTreeShape layout");
static_assert(offsetof(hkpMoppBvTreeShape, codeInfoCopy) == 0x40, "hkpMoppBvTreeShape layout");
static_assert(offsetof(hkpMoppBvTreeShape, child) == 0x50, "hkpMoppBvTreeShape layout");
static_assert(offsetof(hkpMoppBvTreeShape, childSize) == 0x60, "hkpMoppBvTreeShape layout");
