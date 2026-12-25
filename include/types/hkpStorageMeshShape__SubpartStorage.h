// hkpStorageMeshShape::SubpartStorage -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432715a0), bases from its RTTI.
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

struct hkpStorageMeshShape__SubpartStorage;

struct hkpStorageMeshShape__SubpartStorage_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpStorageMeshShape__SubpartStorage* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpStorageMeshShape__SubpartStorage* self);
    /* 002 */ void (*calcContentStatistics)(hkpStorageMeshShape__SubpartStorage* self, void* collector, void* class_);
};
static_assert(sizeof(hkpStorageMeshShape__SubpartStorage_vtbl) == 0x18, "hkpStorageMeshShape__SubpartStorage vtable");

struct hkpStorageMeshShape__SubpartStorage : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpStorageMeshShape__SubpartStorage(); // slot 000

    // flat union member was: const hkpStorageMeshShape__SubpartStorage_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<float> vertices;          // 10
    clib::hkArrayOf<uint16_t> indices16;      // 20
    clib::hkArrayOf<uint32_t> indices32;      // 30
    clib::hkArrayOf<uint8_t> materialIndices; // 40
    clib::hkArrayOf<uint32_t> materials;      // 50
    clib::hkArrayOf<uint16_t> materialIndices16; // 60
};

static_assert(sizeof(hkpStorageMeshShape__SubpartStorage) == 0x70, "hkpStorageMeshShape__SubpartStorage layout");
static_assert(offsetof(hkpStorageMeshShape__SubpartStorage, memSizeAndFlags) == 0x08, "hkpStorageMeshShape__SubpartStorage layout");
static_assert(offsetof(hkpStorageMeshShape__SubpartStorage, referenceCount) == 0x0A, "hkpStorageMeshShape__SubpartStorage layout");
static_assert(offsetof(hkpStorageMeshShape__SubpartStorage, vertices) == 0x10, "hkpStorageMeshShape__SubpartStorage layout");
static_assert(offsetof(hkpStorageMeshShape__SubpartStorage, indices16) == 0x20, "hkpStorageMeshShape__SubpartStorage layout");
static_assert(offsetof(hkpStorageMeshShape__SubpartStorage, indices32) == 0x30, "hkpStorageMeshShape__SubpartStorage layout");
static_assert(offsetof(hkpStorageMeshShape__SubpartStorage, materialIndices) == 0x40, "hkpStorageMeshShape__SubpartStorage layout");
static_assert(offsetof(hkpStorageMeshShape__SubpartStorage, materials) == 0x50, "hkpStorageMeshShape__SubpartStorage layout");
static_assert(offsetof(hkpStorageMeshShape__SubpartStorage, materialIndices16) == 0x60, "hkpStorageMeshShape__SubpartStorage layout");
