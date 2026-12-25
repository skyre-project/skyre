// hkpFastMeshShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271450), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpMeshShape at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpMeshShape=0
// inherit.py: was __vftable_hkpShapeContainer_ -> the vtable pointer of base hkpShapeContainer at 20
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpMeshShape.h"

struct hkpMeshShape__Subpart;
struct hkpFastMeshShape;

struct hkpFastMeshShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpFastMeshShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpFastMeshShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpFastMeshShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpFastMeshShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpFastMeshShape* self);
    /* 005 */ bool (*isConvex)(hkpFastMeshShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpFastMeshShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpFastMeshShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpFastMeshShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpFastMeshShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void* InitWeldingInfo;
    /* 00C */ void* SetWeldingInfo;
    /* 00D */ void* addSubpart;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(hkpFastMeshShape_vtbl) == 0x70, "hkpFastMeshShape vtable");

struct hkpFastMeshShape : public hkpMeshShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpFastMeshShape();                 // slot 000

    // flat union member was: const hkpFastMeshShape_vtbl* vtbl;            // classhdr: vtable access

};

static_assert(sizeof(hkpFastMeshShape) == 0x80, "hkpFastMeshShape layout");
static_assert(offsetof(hkpFastMeshShape, memSizeAndFlags) == 0x08, "hkpFastMeshShape layout");
static_assert(offsetof(hkpFastMeshShape, referenceCount) == 0x0A, "hkpFastMeshShape layout");
static_assert(offsetof(hkpFastMeshShape, userData) == 0x10, "hkpFastMeshShape layout");
static_assert(offsetof(hkpFastMeshShape, type) == 0x18, "hkpFastMeshShape layout");
// inherit.py: base hkpShapeContainer at 0x20 (was offsetof(hkpFastMeshShape, __vftable_hkpShapeContainer_); `inherit.py verify` checks it)
static_assert(offsetof(hkpFastMeshShape, disableWelding) == 0x28, "hkpFastMeshShape layout");
static_assert(offsetof(hkpFastMeshShape, collectionType) == 0x29, "hkpFastMeshShape layout");
static_assert(offsetof(hkpFastMeshShape, scaling) == 0x30, "hkpFastMeshShape layout");
static_assert(offsetof(hkpFastMeshShape, numBitsForSubpartIndex) == 0x40, "hkpFastMeshShape layout");
static_assert(offsetof(hkpFastMeshShape, subparts) == 0x48, "hkpFastMeshShape layout");
static_assert(offsetof(hkpFastMeshShape, weldingInfo) == 0x58, "hkpFastMeshShape layout");
static_assert(offsetof(hkpFastMeshShape, weldingType) == 0x68, "hkpFastMeshShape layout");
static_assert(offsetof(hkpFastMeshShape, radius) == 0x6C, "hkpFastMeshShape layout");
static_assert(offsetof(hkpFastMeshShape, pad) == 0x70, "hkpFastMeshShape layout");
