// hkpHeightFieldShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143262a00), bases from its RTTI.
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

struct hkpCdBody;
struct hkpRayHitCollector;
struct hkpHeightFieldShape;

struct hkpHeightFieldShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpHeightFieldShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpHeightFieldShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpHeightFieldShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpHeightFieldShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpHeightFieldShape* self);
    /* 005 */ bool (*isConvex)(hkpHeightFieldShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpHeightFieldShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpHeightFieldShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpHeightFieldShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpHeightFieldShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void (*collideSpheres)(hkpHeightFieldShape* self, void* input, void* outputArray);
    /* 00C */ void (*castSphere)(hkpHeightFieldShape* self, void* input, hkpCdBody* cdBody, hkpRayHitCollector* collector);
};
static_assert(sizeof(hkpHeightFieldShape_vtbl) == 0x68, "hkpHeightFieldShape vtable");

struct hkpHeightFieldShape : public hkpShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpHeightFieldShape();              // slot 000
    virtual void collideSpheres(void* input, void* outputArray); // slot 00B
    virtual void castSphere(void* input, hkpCdBody* cdBody, hkpRayHitCollector* collector); // slot 00C

    // flat union member was: const hkpHeightFieldShape_vtbl* vtbl;         // classhdr: vtable access

};

static_assert(sizeof(hkpHeightFieldShape) == 0x20, "hkpHeightFieldShape layout");
static_assert(offsetof(hkpHeightFieldShape, memSizeAndFlags) == 0x08, "hkpHeightFieldShape layout");
static_assert(offsetof(hkpHeightFieldShape, referenceCount) == 0x0A, "hkpHeightFieldShape layout");
static_assert(offsetof(hkpHeightFieldShape, userData) == 0x10, "hkpHeightFieldShape layout");
static_assert(offsetof(hkpHeightFieldShape, type) == 0x18, "hkpHeightFieldShape layout");
