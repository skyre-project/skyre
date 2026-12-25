// hkpMultiRayShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143262350), bases from its RTTI.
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

struct hkpMultiRayShape__Ray;
struct hkpMultiRayShape;

struct hkpMultiRayShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMultiRayShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMultiRayShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpMultiRayShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpMultiRayShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpMultiRayShape* self);
    /* 005 */ bool (*isConvex)(hkpMultiRayShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpMultiRayShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpMultiRayShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpMultiRayShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpMultiRayShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
};
static_assert(sizeof(hkpMultiRayShape_vtbl) == 0x58, "hkpMultiRayShape vtable");

struct hkpMultiRayShape : public hkpShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMultiRayShape();                 // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b465f0
    virtual void getAabbImpl(void* localToWorld, float tolerance, void* out) override; // slot 007  retail: sub_140b46450
    virtual bool castRayImpl(void* input, void* output) override; // slot 008  retail: sub_140b465d0
    virtual void castRayWithCollectorImpl(void* input, void* cdBody, void* collector) override; // slot 009  retail: sub_140b465e0

    // flat union member was: const hkpMultiRayShape_vtbl* vtbl;            // classhdr: vtable access

    clib::hkArrayOf<hkpMultiRayShape__Ray> rays; // 20
    float rayPenetrationDistance;             // 30
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(hkpMultiRayShape) == 0x38, "hkpMultiRayShape layout");
static_assert(offsetof(hkpMultiRayShape, memSizeAndFlags) == 0x08, "hkpMultiRayShape layout");
static_assert(offsetof(hkpMultiRayShape, referenceCount) == 0x0A, "hkpMultiRayShape layout");
static_assert(offsetof(hkpMultiRayShape, userData) == 0x10, "hkpMultiRayShape layout");
static_assert(offsetof(hkpMultiRayShape, type) == 0x18, "hkpMultiRayShape layout");
static_assert(offsetof(hkpMultiRayShape, rays) == 0x20, "hkpMultiRayShape layout");
static_assert(offsetof(hkpMultiRayShape, rayPenetrationDistance) == 0x30, "hkpMultiRayShape layout");
