// hkpListShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261980), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkpListShape/hkpListShape.cpp;
// keep it in step with the class file.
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

struct hkpListShape__ChildInfo;
struct hkpListShape;

struct hkpListShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpListShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpListShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpListShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpListShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpListShape* self);
    /* 005 */ bool (*isConvex)(hkpListShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpListShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpListShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpListShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpListShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void* InitWeldingInfo;
    /* 00C */ void* SetWeldingInfo;
};
static_assert(sizeof(hkpListShape_vtbl) == 0x68, "hkpListShape vtable");

struct hkpListShape : public hkpShapeCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpListShape();                     // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b40890
    virtual int32_t calcSizeForSpu(void* input, int32_t spuBufferSizeLeft) override; // slot 006  retail: sub_140b40960
    virtual void getAabbImpl(void* localToWorld, float tolerance, void* out) override; // slot 007  retail: sub_140b403d0
    virtual bool castRayImpl(void* input, void* output) override; // slot 008  retail: sub_140b404b0
    virtual void castRayWithCollectorImpl(void* input, void* cdBody, void* collector) override; // slot 009  retail: sub_140b40690

    // flat union member was: const hkpListShape_vtbl* vtbl;                // classhdr: vtable access

    clib::hkArrayOf<hkpListShape__ChildInfo> childInfo; // 30
    uint16_t flags;                           // 40
    uint16_t numDisabledChildren;             // 42
    unsigned char _pad_44[0xC];
    clib::hkVector4f aabbHalfExtents;         // 50
    clib::hkVector4f aabbCenter;              // 60
    uint32_t enabledChildren[8];              // 70

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long recalcAabbExtents(void* a2__p, void* a3); // sub_140b401e0
};

static_assert(sizeof(hkpListShape) == 0x90, "hkpListShape layout");
static_assert(offsetof(hkpListShape, memSizeAndFlags) == 0x08, "hkpListShape layout");
static_assert(offsetof(hkpListShape, referenceCount) == 0x0A, "hkpListShape layout");
static_assert(offsetof(hkpListShape, userData) == 0x10, "hkpListShape layout");
static_assert(offsetof(hkpListShape, type) == 0x18, "hkpListShape layout");
// inherit.py: base hkpShapeContainer at 0x20 (was offsetof(hkpListShape, __vftable_hkpShapeContainer_); `inherit.py verify` checks it)
static_assert(offsetof(hkpListShape, disableWelding) == 0x28, "hkpListShape layout");
static_assert(offsetof(hkpListShape, collectionType) == 0x29, "hkpListShape layout");
static_assert(offsetof(hkpListShape, childInfo) == 0x30, "hkpListShape layout");
static_assert(offsetof(hkpListShape, flags) == 0x40, "hkpListShape layout");
static_assert(offsetof(hkpListShape, numDisabledChildren) == 0x42, "hkpListShape layout");
static_assert(offsetof(hkpListShape, aabbHalfExtents) == 0x50, "hkpListShape layout");
static_assert(offsetof(hkpListShape, aabbCenter) == 0x60, "hkpListShape layout");
static_assert(offsetof(hkpListShape, enabledChildren) == 0x70, "hkpListShape layout");
