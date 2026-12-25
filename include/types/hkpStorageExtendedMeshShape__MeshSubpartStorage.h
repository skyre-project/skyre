// hkpStorageExtendedMeshShape::MeshSubpartStorage -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271860), bases from its RTTI.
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

struct hkpNamedMeshMaterial;
struct hkpStorageExtendedMeshShape__Material;
struct hkpStorageExtendedMeshShape__MeshSubpartStorage;

struct hkpStorageExtendedMeshShape__MeshSubpartStorage_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpStorageExtendedMeshShape__MeshSubpartStorage* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpStorageExtendedMeshShape__MeshSubpartStorage* self);
    /* 002 */ void (*calcContentStatistics)(hkpStorageExtendedMeshShape__MeshSubpartStorage* self, void* collector, void* class_);
};
static_assert(sizeof(hkpStorageExtendedMeshShape__MeshSubpartStorage_vtbl) == 0x18, "hkpStorageExtendedMeshShape__MeshSubpartStorage vtable");

struct hkpStorageExtendedMeshShape__MeshSubpartStorage : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpStorageExtendedMeshShape__MeshSubpartStorage(); // slot 000

    // flat union member was: const hkpStorageExtendedMeshShape__MeshSubpartStorage_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<clib::hkVector4f> vertices; // 10
    clib::hkArrayOf<uint8_t> indices8;        // 20
    clib::hkArrayOf<uint16_t> indices16;      // 30
    clib::hkArrayOf<uint32_t> indices32;      // 40
    clib::hkArrayOf<uint8_t> materialIndices; // 50
    clib::hkArrayOf<hkpStorageExtendedMeshShape__Material> materials; // 60
    clib::hkArrayOf<hkpNamedMeshMaterial> namedMaterials; // 70
    clib::hkArrayOf<uint16_t> materialIndices16; // 80
};

static_assert(sizeof(hkpStorageExtendedMeshShape__MeshSubpartStorage) == 0x90, "hkpStorageExtendedMeshShape__MeshSubpartStorage layout");
static_assert(offsetof(hkpStorageExtendedMeshShape__MeshSubpartStorage, memSizeAndFlags) == 0x08, "hkpStorageExtendedMeshShape__MeshSubpartStorage layout");
static_assert(offsetof(hkpStorageExtendedMeshShape__MeshSubpartStorage, referenceCount) == 0x0A, "hkpStorageExtendedMeshShape__MeshSubpartStorage layout");
static_assert(offsetof(hkpStorageExtendedMeshShape__MeshSubpartStorage, vertices) == 0x10, "hkpStorageExtendedMeshShape__MeshSubpartStorage layout");
static_assert(offsetof(hkpStorageExtendedMeshShape__MeshSubpartStorage, indices8) == 0x20, "hkpStorageExtendedMeshShape__MeshSubpartStorage layout");
static_assert(offsetof(hkpStorageExtendedMeshShape__MeshSubpartStorage, indices16) == 0x30, "hkpStorageExtendedMeshShape__MeshSubpartStorage layout");
static_assert(offsetof(hkpStorageExtendedMeshShape__MeshSubpartStorage, indices32) == 0x40, "hkpStorageExtendedMeshShape__MeshSubpartStorage layout");
static_assert(offsetof(hkpStorageExtendedMeshShape__MeshSubpartStorage, materialIndices) == 0x50, "hkpStorageExtendedMeshShape__MeshSubpartStorage layout");
static_assert(offsetof(hkpStorageExtendedMeshShape__MeshSubpartStorage, materials) == 0x60, "hkpStorageExtendedMeshShape__MeshSubpartStorage layout");
static_assert(offsetof(hkpStorageExtendedMeshShape__MeshSubpartStorage, namedMaterials) == 0x70, "hkpStorageExtendedMeshShape__MeshSubpartStorage layout");
static_assert(offsetof(hkpStorageExtendedMeshShape__MeshSubpartStorage, materialIndices16) == 0x80, "hkpStorageExtendedMeshShape__MeshSubpartStorage layout");
