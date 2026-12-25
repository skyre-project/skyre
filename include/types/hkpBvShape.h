// hkpBvShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143262280), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/hkpBvShape.cpp;
// keep it in step with the class file.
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

struct hkpShape;
struct hkpBvShape;

struct BGSWaterCollisionManager__bhkWaterfall;  // classhdr: method type
struct hkpBvShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpBvShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpBvShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpBvShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpBvShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpBvShape* self);
    /* 005 */ bool (*isConvex)(hkpBvShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpBvShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpBvShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpBvShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpBvShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
};
static_assert(sizeof(hkpBvShape_vtbl) == 0x58, "hkpBvShape vtable");

struct hkpBvShape : public hkpShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpBvShape();                       // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b36dc0
    virtual void* getContainer() override;              // slot 004  retail: sub_140b36e10
    virtual SKD_METHOD void getAabbImpl(void* b, float c, void* d) override; // slot 007  sub_140b36be0
    virtual bool castRayImpl(void* input, void* output) override; // slot 008  retail: sub_140b36c00
    virtual void castRayWithCollectorImpl(void* input, void* cdBody, void* collector) override; // slot 009  retail: sub_140b36ce0

    // flat union member was: const hkpBvShape_vtbl* vtbl;                  // classhdr: vtable access

    hkpShape* boundingVolumeShape;            // 20
    hkpSingleShapeContainer childShape;       // 28

    // ---- class methods (classhdr.py) ----
    SKD_METHOD hkpBvShape* Construct(hkpShape* childShape /* src: GUESS (low) */, BGSWaterCollisionManager__bhkWaterfall* container /* src: GUESS (low) */);           // sub_140b36b20
};

static_assert(sizeof(hkpBvShape) == 0x38, "hkpBvShape layout");
static_assert(offsetof(hkpBvShape, memSizeAndFlags) == 0x08, "hkpBvShape layout");
static_assert(offsetof(hkpBvShape, referenceCount) == 0x0A, "hkpBvShape layout");
static_assert(offsetof(hkpBvShape, userData) == 0x10, "hkpBvShape layout");
static_assert(offsetof(hkpBvShape, type) == 0x18, "hkpBvShape layout");
static_assert(offsetof(hkpBvShape, boundingVolumeShape) == 0x20, "hkpBvShape layout");
static_assert(offsetof(hkpBvShape, childShape) == 0x28, "hkpBvShape layout");
