// hkpStorageMeshShape -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271620), bases from its RTTI.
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
struct hkpStorageMeshShape__SubpartStorage;
struct hkpStorageMeshShape;

struct hkpStorageMeshShape_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpStorageMeshShape* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpStorageMeshShape* self);
    /* 002 */ void (*calcContentStatistics)(hkpStorageMeshShape* self, void* collector, void* class_);
    /* 003 */ float (*getMaximumProjection)(hkpStorageMeshShape* self, void* direction);
    /* 004 */ void* (*getContainer)(hkpStorageMeshShape* self);
    /* 005 */ bool (*isConvex)(hkpStorageMeshShape* self);
    /* 006 */ int32_t (*calcSizeForSpu)(hkpStorageMeshShape* self, void* input, int32_t spuBufferSizeLeft);
    /* 007 */ void (*getAabbImpl)(hkpStorageMeshShape* self, void* localToWorld, float tolerance, void* out);
    /* 008 */ bool (*castRayImpl)(hkpStorageMeshShape* self, void* input, void* output);
    /* 009 */ void (*castRayWithCollectorImpl)(hkpStorageMeshShape* self, void* input, void* cdBody, void* collector);
    /* 00A */ void* castRayBundleImpl;  // src: HAVOK_SDK
    /* 00B */ void* InitWeldingInfo;
    /* 00C */ void* SetWeldingInfo;
    /* 00D */ void* addSubpart;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(hkpStorageMeshShape_vtbl) == 0x70, "hkpStorageMeshShape vtable");

struct hkpStorageMeshShape : public hkpMeshShape {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpStorageMeshShape();              // slot 000
    virtual void addSubpart() override;                 // slot 00D  retail: sub_140c28730

    // flat union member was: const hkpStorageMeshShape_vtbl* vtbl;         // classhdr: vtable access

    clib::hkArrayOf<hkpStorageMeshShape__SubpartStorage*> storage; // 80
};

static_assert(sizeof(hkpStorageMeshShape) == 0x90, "hkpStorageMeshShape layout");
static_assert(offsetof(hkpStorageMeshShape, memSizeAndFlags) == 0x08, "hkpStorageMeshShape layout");
static_assert(offsetof(hkpStorageMeshShape, referenceCount) == 0x0A, "hkpStorageMeshShape layout");
static_assert(offsetof(hkpStorageMeshShape, userData) == 0x10, "hkpStorageMeshShape layout");
static_assert(offsetof(hkpStorageMeshShape, type) == 0x18, "hkpStorageMeshShape layout");
// inherit.py: base hkpShapeContainer at 0x20 (was offsetof(hkpStorageMeshShape, __vftable_hkpShapeContainer_); `inherit.py verify` checks it)
static_assert(offsetof(hkpStorageMeshShape, disableWelding) == 0x28, "hkpStorageMeshShape layout");
static_assert(offsetof(hkpStorageMeshShape, collectionType) == 0x29, "hkpStorageMeshShape layout");
static_assert(offsetof(hkpStorageMeshShape, scaling) == 0x30, "hkpStorageMeshShape layout");
static_assert(offsetof(hkpStorageMeshShape, numBitsForSubpartIndex) == 0x40, "hkpStorageMeshShape layout");
static_assert(offsetof(hkpStorageMeshShape, subparts) == 0x48, "hkpStorageMeshShape layout");
static_assert(offsetof(hkpStorageMeshShape, weldingInfo) == 0x58, "hkpStorageMeshShape layout");
static_assert(offsetof(hkpStorageMeshShape, weldingType) == 0x68, "hkpStorageMeshShape layout");
static_assert(offsetof(hkpStorageMeshShape, radius) == 0x6C, "hkpStorageMeshShape layout");
static_assert(offsetof(hkpStorageMeshShape, pad) == 0x70, "hkpStorageMeshShape layout");
static_assert(offsetof(hkpStorageMeshShape, storage) == 0x80, "hkpStorageMeshShape layout");
