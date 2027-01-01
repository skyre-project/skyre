// hkgpIndexedMesh -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkgpIndexedMesh/hkgpIndexedMesh.cpp;
// keep it in step with the class file.
// REAL BASES: hkgpAbstractMesh (the family header of hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkContainerHeapAllocator>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkgpAbstractMesh=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkgpAbstractMesh.h"

struct hkgpIndexedMesh;

struct hkgpIndexedMesh_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* getClassType;
    /* 002 */ void* calcContentStatistics;
    /* 003 */ void* reset;
};
static_assert(sizeof(hkgpIndexedMesh_vtbl) == 0x20, "hkgpIndexedMesh vtable");

struct hkgpIndexedMesh : public hkgpAbstractMesh {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkgpIndexedMesh();                  // slot 000
    virtual void reset();                                 // slot 003  signature unknown

    // flat union member was: const hkgpIndexedMesh_vtbl* vtbl;             // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct_141112f00(unsigned flags /* src: GUESS (high) */);       // sub_141112f00
    uint64_t unk10;                           // 10
    uint64_t unk18;                           // 18
    int32_t unk20;                            // 20
    unsigned char _pad_24[0x4];
    uint64_t unk28;                           // 28
    uint64_t unk30;                           // 30
    int32_t unk38;                            // 38
    unsigned char _pad_3C[0x4];
    unsigned char unk40[0x10];                // 40
    void* buckets;                            // 50  // src: GUESS (confidence: low) (array of small arrays reserved to a fixed size)
    int32_t bucketCount;                      // 58  // src: GUESS (confidence: low) (number of the small arrays)
    uint32_t bucketCapacityAndFlags;          // 5C  // src: GUESS (confidence: low) (capacity in the low bits, sign bit means not owned)
    int32_t unk60;                            // 60
    unsigned char _pad_64[0x4];
    int32_t unk68;                            // 68
    unsigned char _pad_6C[0x4];
    uint64_t unk70;                           // 70
    int32_t unk78;                            // 78
    uint32_t unk7C;                           // 7C
};

static_assert(sizeof(hkgpIndexedMesh) == 0x80, "hkgpIndexedMesh layout");
// inherit.py: sizeof was 0x8, the known prefix; the declared bases end at 0x10
static_assert(offsetof(hkgpIndexedMesh, unk10) == 0x10, "hkgpIndexedMesh layout");
static_assert(offsetof(hkgpIndexedMesh, unk18) == 0x18, "hkgpIndexedMesh layout");
static_assert(offsetof(hkgpIndexedMesh, unk20) == 0x20, "hkgpIndexedMesh layout");
static_assert(offsetof(hkgpIndexedMesh, unk28) == 0x28, "hkgpIndexedMesh layout");
static_assert(offsetof(hkgpIndexedMesh, unk30) == 0x30, "hkgpIndexedMesh layout");
static_assert(offsetof(hkgpIndexedMesh, unk38) == 0x38, "hkgpIndexedMesh layout");
static_assert(offsetof(hkgpIndexedMesh, unk40) == 0x40, "hkgpIndexedMesh layout");
static_assert(offsetof(hkgpIndexedMesh, buckets) == 0x50, "hkgpIndexedMesh layout");
static_assert(offsetof(hkgpIndexedMesh, bucketCount) == 0x58, "hkgpIndexedMesh layout");
static_assert(offsetof(hkgpIndexedMesh, bucketCapacityAndFlags) == 0x5C, "hkgpIndexedMesh layout");
static_assert(offsetof(hkgpIndexedMesh, unk60) == 0x60, "hkgpIndexedMesh layout");
static_assert(offsetof(hkgpIndexedMesh, unk68) == 0x68, "hkgpIndexedMesh layout");
static_assert(offsetof(hkgpIndexedMesh, unk70) == 0x70, "hkgpIndexedMesh layout");
static_assert(offsetof(hkgpIndexedMesh, unk78) == 0x78, "hkgpIndexedMesh layout");
static_assert(offsetof(hkgpIndexedMesh, unk7C) == 0x7C, "hkgpIndexedMesh layout");
