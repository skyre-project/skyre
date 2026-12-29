// hkpTriSampledHeightFieldCollection -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143262980), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/havok/hkpTriSampledHeightFieldCollection.cpp;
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

struct hkpSampledHeightFieldShape;
struct hkpTriSampledHeightFieldCollection;

struct hkpTriSampledHeightFieldBvTreeShape;  // classhdr: method type
struct hkpTriSampledHeightFieldCollection_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpTriSampledHeightFieldCollection* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpTriSampledHeightFieldCollection* self);
    /* 002 */ void (*calcContentStatistics)(hkpTriSampledHeightFieldCollection* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpTriSampledHeightFieldCollection* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpTriSampledHeightFieldCollection* self);
    /* 005 */ bool (*isConvex)(hkpTriSampledHeightFieldCollection* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpTriSampledHeightFieldCollection* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpTriSampledHeightFieldCollection* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpTriSampledHeightFieldCollection* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpTriSampledHeightFieldCollection* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void* InitWeldingInfo;
    /* 00C */ void* SetWeldingInfo;
};
static_assert(sizeof(hkpTriSampledHeightFieldCollection_vtbl) == 0x68, "hkpTriSampledHeightFieldCollection vtable");

struct hkpTriSampledHeightFieldCollection : public hkpShapeCollection {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpTriSampledHeightFieldCollection(); // slot 000
    virtual int32_t calcSizeForSpu(void* input, int32_t spuBufferSizeLeft) override; // slot 006  retail: sub_140b4a910
    virtual void getAabbImpl(void* localToWorld, float tolerance, void* out) override; // slot 007  retail: sub_140b4a890
    virtual void InitWeldingInfo() override;            // slot 00B  retail: sub_140b4a740
    virtual void SetWeldingInfo() override;             // slot 00C  retail: sub_140b4a820

    // flat union member was: const hkpTriSampledHeightFieldCollection_vtbl* vtbl; // classhdr: vtable access

    hkpSampledHeightFieldShape* heightfield;  // 30
    int32_t childSize;                        // 38
    float radius;                             // 3C
    clib::hkArrayOf<uint16_t> weldingInfo;    // 40
    clib::hkVector4f triangleExtrusion;       // 50

    // ---- class methods (classhdr.py) ----

    // ---- class methods ----
    SKD_METHOD hkpSampledHeightFieldShape* GetHeightfield(); // sub_140b4a980
    SKD_METHOD uint32_t getNextKey_140b4a4d0(uint32_t key /* src: GUESS (medium) */); // sub_140b4a4d0
    SKD_METHOD void SetWeldingInfo_140b4a820(unsigned int packedIndex /* src: GUESS (medium) */, uint16_t weldInfo /* src: GUESS (medium) */); // sub_140b4a820
};

static_assert(sizeof(hkpTriSampledHeightFieldCollection) == 0x60, "hkpTriSampledHeightFieldCollection layout");
static_assert(offsetof(hkpTriSampledHeightFieldCollection, memSizeAndFlags) == 0x08, "hkpTriSampledHeightFieldCollection layout");
static_assert(offsetof(hkpTriSampledHeightFieldCollection, referenceCount) == 0x0A, "hkpTriSampledHeightFieldCollection layout");
static_assert(offsetof(hkpTriSampledHeightFieldCollection, userData) == 0x10, "hkpTriSampledHeightFieldCollection layout");
static_assert(offsetof(hkpTriSampledHeightFieldCollection, type) == 0x18, "hkpTriSampledHeightFieldCollection layout");
// inherit.py: base hkpShapeContainer at 0x20 (was offsetof(hkpTriSampledHeightFieldCollection, __vftable_hkpShapeContainer_); `inherit.py verify` checks it)
static_assert(offsetof(hkpTriSampledHeightFieldCollection, disableWelding) == 0x28, "hkpTriSampledHeightFieldCollection layout");
static_assert(offsetof(hkpTriSampledHeightFieldCollection, collectionType) == 0x29, "hkpTriSampledHeightFieldCollection layout");
static_assert(offsetof(hkpTriSampledHeightFieldCollection, heightfield) == 0x30, "hkpTriSampledHeightFieldCollection layout");
static_assert(offsetof(hkpTriSampledHeightFieldCollection, childSize) == 0x38, "hkpTriSampledHeightFieldCollection layout");
static_assert(offsetof(hkpTriSampledHeightFieldCollection, radius) == 0x3C, "hkpTriSampledHeightFieldCollection layout");
static_assert(offsetof(hkpTriSampledHeightFieldCollection, weldingInfo) == 0x40, "hkpTriSampledHeightFieldCollection layout");
static_assert(offsetof(hkpTriSampledHeightFieldCollection, triangleExtrusion) == 0x50, "hkpTriSampledHeightFieldCollection layout");
