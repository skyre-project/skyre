// hkpBvTreeShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261c40), bases from its RTTI.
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
#include "types/hkpShape.h"

struct hkpBvTreeShape;

struct hkpBvTreeShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpBvTreeShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpBvTreeShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpBvTreeShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpBvTreeShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpBvTreeShape* self);
    /* 005 */ bool (*isConvex)(hkpBvTreeShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpBvTreeShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpBvTreeShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpBvTreeShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpBvTreeShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void (*queryAabb)(hkpBvTreeShape* self, void* aabb, void* hits);
    /* 00C */ uint32_t (*queryAabbImpl)(hkpBvTreeShape* self, void* aabb, void* hits, int32_t maxNumKeys);
};
static_assert(sizeof(hkpBvTreeShape_vtbl) == 0x68, "hkpBvTreeShape vtable");

struct hkpBvTreeShape : public hkpShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpBvTreeShape();                   // slot 000
    virtual void* getContainer() override;              // slot 004  retail: sub_1415a97c8
    virtual void queryAabb(void* aabb, void* hits);     // slot 00B
    virtual uint32_t queryAabbImpl(void* aabb, void* hits, int32_t maxNumKeys); // slot 00C

    // flat union member was: const hkpBvTreeShape_vtbl* vtbl;              // classhdr: vtable access

    uint8_t bvTreeType;                       // 20
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(hkpBvTreeShape) == 0x28, "hkpBvTreeShape layout");
static_assert(offsetof(hkpBvTreeShape, memSizeAndFlags) == 0x08, "hkpBvTreeShape layout");
static_assert(offsetof(hkpBvTreeShape, referenceCount) == 0x0A, "hkpBvTreeShape layout");
static_assert(offsetof(hkpBvTreeShape, userData) == 0x10, "hkpBvTreeShape layout");
static_assert(offsetof(hkpBvTreeShape, type) == 0x18, "hkpBvTreeShape layout");
static_assert(offsetof(hkpBvTreeShape, bvTreeType) == 0x20, "hkpBvTreeShape layout");
