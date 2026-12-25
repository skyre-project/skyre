// hkpStorageExtendedMeshShape::ShapeSubpartStorage -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432718e0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkpStorageExtendedMeshShape__Material;
struct hkpStorageExtendedMeshShape__ShapeSubpartStorage;

struct hkpStorageExtendedMeshShape__ShapeSubpartStorage_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpStorageExtendedMeshShape__ShapeSubpartStorage* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpStorageExtendedMeshShape__ShapeSubpartStorage* self);
    /* 002 */ void (*calcContentStatistics)(hkpStorageExtendedMeshShape__ShapeSubpartStorage* self, void* collector, void* class_);
};
static_assert(sizeof(hkpStorageExtendedMeshShape__ShapeSubpartStorage_vtbl) == 0x18, "hkpStorageExtendedMeshShape__ShapeSubpartStorage vtable");

struct hkpStorageExtendedMeshShape__ShapeSubpartStorage : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpStorageExtendedMeshShape__ShapeSubpartStorage(); // slot 000

    // flat union member was: const hkpStorageExtendedMeshShape__ShapeSubpartStorage_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<uint8_t> materialIndices; // 10
    clib::hkArrayOf<hkpStorageExtendedMeshShape__Material> materials; // 20
    clib::hkArrayOf<uint16_t> materialIndices16; // 30
};

static_assert(sizeof(hkpStorageExtendedMeshShape__ShapeSubpartStorage) == 0x40, "hkpStorageExtendedMeshShape__ShapeSubpartStorage layout");
static_assert(offsetof(hkpStorageExtendedMeshShape__ShapeSubpartStorage, memSizeAndFlags) == 0x08, "hkpStorageExtendedMeshShape__ShapeSubpartStorage layout");
static_assert(offsetof(hkpStorageExtendedMeshShape__ShapeSubpartStorage, referenceCount) == 0x0A, "hkpStorageExtendedMeshShape__ShapeSubpartStorage layout");
static_assert(offsetof(hkpStorageExtendedMeshShape__ShapeSubpartStorage, materialIndices) == 0x10, "hkpStorageExtendedMeshShape__ShapeSubpartStorage layout");
static_assert(offsetof(hkpStorageExtendedMeshShape__ShapeSubpartStorage, materials) == 0x20, "hkpStorageExtendedMeshShape__ShapeSubpartStorage layout");
static_assert(offsetof(hkpStorageExtendedMeshShape__ShapeSubpartStorage, materialIndices16) == 0x30, "hkpStorageExtendedMeshShape__ShapeSubpartStorage layout");
