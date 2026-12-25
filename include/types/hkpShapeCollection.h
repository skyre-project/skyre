// hkpShapeCollection -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261aa0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpShape at 00, hkpShapeContainer at 20 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpShape=0, hkpShapeContainer=20
// inherit.py: was __vftable_hkpShapeContainer_ -> the vtable pointer of base hkpShapeContainer at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpShape.h"
#include "types/hkpShapeContainer.h"

struct hkpShapeCollection;

struct hkpShapeCollection_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpShapeCollection* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpShapeCollection* self);
    /* 002 */ void (*calcContentStatistics)(hkpShapeCollection* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpShapeCollection* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpShapeCollection* self);
    /* 005 */ bool (*isConvex)(hkpShapeCollection* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpShapeCollection* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpShapeCollection* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpShapeCollection* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpShapeCollection* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void* InitWeldingInfo;
    /* 00C */ void* SetWeldingInfo;
};
static_assert(sizeof(hkpShapeCollection_vtbl) == 0x68, "hkpShapeCollection vtable");

struct hkpShapeCollection : public hkpShape, public hkpShapeContainer {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpShapeCollection();               // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b498c0
    virtual float getMaximumProjection(void* direction) override; // slot 003  retail: sub_140b497a0
    virtual void* getContainer() override;              // slot 004  retail: sub_140b498e0
    virtual void getAabbImpl(void* localToWorld, float tolerance, void* out) override; // slot 007  retail: sub_140b49270
    virtual bool castRayImpl(void* input, void* output) override; // slot 008  retail: sub_140b493b0
    virtual void castRayWithCollectorImpl(void* input, void* cdBody, void* collector) override; // slot 009  retail: sub_140b495b0
    virtual void InitWeldingInfo();                     // slot 00B  signature unknown
    virtual void SetWeldingInfo();                      // slot 00C  signature unknown

    // flat union member was: const hkpShapeCollection_vtbl* vtbl;          // classhdr: vtable access

    bool disableWelding;                      // 28
    uint8_t collectionType;                   // 29
    unsigned char _pad_2A[0x6];
};

static_assert(sizeof(hkpShapeCollection) == 0x30, "hkpShapeCollection layout");
static_assert(offsetof(hkpShapeCollection, memSizeAndFlags) == 0x08, "hkpShapeCollection layout");
static_assert(offsetof(hkpShapeCollection, referenceCount) == 0x0A, "hkpShapeCollection layout");
static_assert(offsetof(hkpShapeCollection, userData) == 0x10, "hkpShapeCollection layout");
static_assert(offsetof(hkpShapeCollection, type) == 0x18, "hkpShapeCollection layout");
// inherit.py: base hkpShapeContainer at 0x20 (was offsetof(hkpShapeCollection, __vftable_hkpShapeContainer_); `inherit.py verify` checks it)
static_assert(offsetof(hkpShapeCollection, disableWelding) == 0x28, "hkpShapeCollection layout");
static_assert(offsetof(hkpShapeCollection, collectionType) == 0x29, "hkpShapeCollection layout");
