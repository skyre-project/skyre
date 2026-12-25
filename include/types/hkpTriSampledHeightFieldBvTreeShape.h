// hkpTriSampledHeightFieldBvTreeShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143262900), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpBvTreeShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpBvTreeShape=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpSingleShapeContainer.h"
#include "types/hkpBvTreeShape.h"

struct hkpTriSampledHeightFieldBvTreeShape;

struct hkpTriSampledHeightFieldBvTreeShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpTriSampledHeightFieldBvTreeShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpTriSampledHeightFieldBvTreeShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpTriSampledHeightFieldBvTreeShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpTriSampledHeightFieldBvTreeShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpTriSampledHeightFieldBvTreeShape* self);
    /* 005 */ bool (*isConvex)(hkpTriSampledHeightFieldBvTreeShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpTriSampledHeightFieldBvTreeShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpTriSampledHeightFieldBvTreeShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpTriSampledHeightFieldBvTreeShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpTriSampledHeightFieldBvTreeShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void (*queryAabb)(hkpTriSampledHeightFieldBvTreeShape* self, void* aabb, void* hits);
    /* 00C */ uint32_t (*queryAabbImpl)(hkpTriSampledHeightFieldBvTreeShape* self, void* aabb, void* hits, int32_t maxNumKeys);
    /* 00D */ void (*queryObb)(hkpTriSampledHeightFieldBvTreeShape* self, void* obbTransform, void* obbExtent, float tolerance, void* hits);
};
static_assert(sizeof(hkpTriSampledHeightFieldBvTreeShape_vtbl) == 0x70, "hkpTriSampledHeightFieldBvTreeShape vtable");

struct hkpTriSampledHeightFieldBvTreeShape : public hkpBvTreeShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpTriSampledHeightFieldBvTreeShape(); // slot 000
    virtual void* getContainer() override;              // slot 004  retail: sub_140b3f7a0
    virtual int32_t calcSizeForSpu(void* input, int32_t spuBufferSizeLeft) override; // slot 006  retail: sub_140b4a1e0
    virtual void getAabbImpl(void* localToWorld, float tolerance, void* out) override; // slot 007  retail: sub_140b4a120
    virtual bool castRayImpl(void* input, void* output) override; // slot 008  retail: sub_140b4a140
    virtual void castRayWithCollectorImpl(void* input, void* cdBody, void* collector) override; // slot 009  retail: sub_140b4a190
    virtual void queryAabb(void* aabb, void* hits) override; // slot 00B  retail: sub_140b49a00
    virtual uint32_t queryAabbImpl(void* aabb, void* hits, int32_t maxNumKeys) override; // slot 00C  retail: sub_140b49e00
    virtual void queryObb(void* obbTransform, void* obbExtent, float tolerance, void* hits); // slot 00D

    // flat union member was: const hkpTriSampledHeightFieldBvTreeShape_vtbl* vtbl; // classhdr: vtable access

    hkpSingleShapeContainer childContainer;   // 28
    int32_t childSize;                        // 38
    bool wantAabbRejectionTest;               // 3C
    uint8_t padding[12];                      // 3D
    unsigned char _pad_49[0x7];
};

static_assert(sizeof(hkpTriSampledHeightFieldBvTreeShape) == 0x50, "hkpTriSampledHeightFieldBvTreeShape layout");
static_assert(offsetof(hkpTriSampledHeightFieldBvTreeShape, memSizeAndFlags) == 0x08, "hkpTriSampledHeightFieldBvTreeShape layout");
static_assert(offsetof(hkpTriSampledHeightFieldBvTreeShape, referenceCount) == 0x0A, "hkpTriSampledHeightFieldBvTreeShape layout");
static_assert(offsetof(hkpTriSampledHeightFieldBvTreeShape, userData) == 0x10, "hkpTriSampledHeightFieldBvTreeShape layout");
static_assert(offsetof(hkpTriSampledHeightFieldBvTreeShape, type) == 0x18, "hkpTriSampledHeightFieldBvTreeShape layout");
static_assert(offsetof(hkpTriSampledHeightFieldBvTreeShape, bvTreeType) == 0x20, "hkpTriSampledHeightFieldBvTreeShape layout");
static_assert(offsetof(hkpTriSampledHeightFieldBvTreeShape, childContainer) == 0x28, "hkpTriSampledHeightFieldBvTreeShape layout");
static_assert(offsetof(hkpTriSampledHeightFieldBvTreeShape, childSize) == 0x38, "hkpTriSampledHeightFieldBvTreeShape layout");
static_assert(offsetof(hkpTriSampledHeightFieldBvTreeShape, wantAabbRejectionTest) == 0x3C, "hkpTriSampledHeightFieldBvTreeShape layout");
static_assert(offsetof(hkpTriSampledHeightFieldBvTreeShape, padding) == 0x3D, "hkpTriSampledHeightFieldBvTreeShape layout");
