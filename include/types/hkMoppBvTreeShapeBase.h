// hkMoppBvTreeShapeBase -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261b70), bases from its RTTI.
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
#include "types/hkpBvTreeShape.h"

struct hkpMoppCode;
struct hkMoppBvTreeShapeBase;

struct hkMoppBvTreeShapeBase_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkMoppBvTreeShapeBase* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkMoppBvTreeShapeBase* self);
    /* 002 */ void (*calcContentStatistics)(hkMoppBvTreeShapeBase* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkMoppBvTreeShapeBase* self, void* direction);
    /* 004 */ void* (*getContainer)(hkMoppBvTreeShapeBase* self);
    /* 005 */ bool (*isConvex)(hkMoppBvTreeShapeBase* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkMoppBvTreeShapeBase* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkMoppBvTreeShapeBase* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkMoppBvTreeShapeBase* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkMoppBvTreeShapeBase* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void (*queryAabb)(hkMoppBvTreeShapeBase* self, void* aabb, void* hits);
    /* 00C */ uint32_t (*queryAabbImpl)(hkMoppBvTreeShapeBase* self, void* aabb, void* hits, int32_t maxNumKeys);
    /* 00D */ void (*queryObb)(hkMoppBvTreeShapeBase* self, void* obbToMopp, void* extent, float tolerance, void* hits);
};
static_assert(sizeof(hkMoppBvTreeShapeBase_vtbl) == 0x70, "hkMoppBvTreeShapeBase vtable");

struct hkMoppBvTreeShapeBase : public hkpBvTreeShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkMoppBvTreeShapeBase();            // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_1415a97c8
    virtual void queryAabb(void* aabb, void* hits) override; // slot 00B  retail: sub_140b411e0
    virtual uint32_t queryAabbImpl(void* aabb, void* hits, int32_t maxNumKeys) override; // slot 00C  retail: sub_140b41240
    virtual void queryObb(void* obbToMopp, void* extent, float tolerance, void* hits); // slot 00D

    // flat union member was: const hkMoppBvTreeShapeBase_vtbl* vtbl;       // classhdr: vtable access

    hkpMoppCode* code;                        // 28
    uint8_t* moppData;                        // 30  // src: HAVOK_SDK (type)
    uint32_t moppDataSize;                    // 38
    unsigned char _pad_3C[0x4];
    clib::hkVector4f codeInfoCopy;            // 40
};

static_assert(sizeof(hkMoppBvTreeShapeBase) == 0x50, "hkMoppBvTreeShapeBase layout");
static_assert(offsetof(hkMoppBvTreeShapeBase, memSizeAndFlags) == 0x08, "hkMoppBvTreeShapeBase layout");
static_assert(offsetof(hkMoppBvTreeShapeBase, referenceCount) == 0x0A, "hkMoppBvTreeShapeBase layout");
static_assert(offsetof(hkMoppBvTreeShapeBase, userData) == 0x10, "hkMoppBvTreeShapeBase layout");
static_assert(offsetof(hkMoppBvTreeShapeBase, type) == 0x18, "hkMoppBvTreeShapeBase layout");
static_assert(offsetof(hkMoppBvTreeShapeBase, bvTreeType) == 0x20, "hkMoppBvTreeShapeBase layout");
static_assert(offsetof(hkMoppBvTreeShapeBase, code) == 0x28, "hkMoppBvTreeShapeBase layout");
static_assert(offsetof(hkMoppBvTreeShapeBase, moppData) == 0x30, "hkMoppBvTreeShapeBase layout");
static_assert(offsetof(hkMoppBvTreeShapeBase, moppDataSize) == 0x38, "hkMoppBvTreeShapeBase layout");
static_assert(offsetof(hkMoppBvTreeShapeBase, codeInfoCopy) == 0x40, "hkMoppBvTreeShapeBase layout");
