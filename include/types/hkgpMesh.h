// hkgpMesh -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkgpMesh/hkgpMesh.cpp;
// keep it in step with the class file.
// REAL BASES: hkgpAbstractMesh (the family header of hkgpAbstractMesh<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkContainerHeapAllocator>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkgpAbstractMesh=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkgpAbstractMesh.h"

struct hkgpMesh;

struct hkgpMesh_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkgpMesh* self, unsigned int flags);
    /* 001 */ void* getClassType;
    /* 002 */ void* calcContentStatistics;
    /* 003 */ void* reset;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(hkgpMesh_vtbl) == 0x20, "hkgpMesh vtable");

struct hkgpMesh : public hkgpAbstractMesh {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkgpMesh();                         // slot 000
    virtual void reset();                               // slot 003  signature unknown

    // flat union member was: const hkgpMesh_vtbl* vtbl;                    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* Destruct_141151920(unsigned flags /* src: GUESS (high) */);       // sub_141151920
    SKD_METHOD int* fetchPositions(void*** alloc /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */, char* src /* src: GUESS (medium) */, int insertCount /* src: GUESS (medium) */); // sub_14112e9b0
    SKD_METHOD bool isClosedManifold();                 // sub_141140160
    SKD_METHOD int countParts();                        // sub_141140b80
    SKD_METHOD void setVerticesTag_46130(uint32_t mark /* src: GUESS (low) */);  // sub_141146130
    unsigned char unk10[0x8];                 // 10
    void* vertexHead;                         // 18  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_20[0x8];
    unsigned char faceList[0x8];              // 28  // src: GUESS (confidence: medium) (list the new faces are allocated from)
    void* firstFace;                          // 30  // src: GUESS (confidence: medium) (head of the linked faces, start of every face loop)
    int32_t faceCount;                        // 38  // src: GUESS (confidence: medium) (reserve size for a face array, zero means empty mesh)
    unsigned char _pad_3C[0x4];
    void* unk40;                              // 40
    unsigned char _pad_48[0x8];
    void* faceTree;                           // 50  // src: GUESS (confidence: medium) (embedded box tree queried with the box of a triangle)
    unsigned char _pad_58[0x18];
    unsigned char unk70[0x60];                // 70
    void* unkD0;                              // D0
    uint32_t unkD8;                           // D8
    int32_t unkDC;                            // DC
    void* planes;                             // E0  // src: GUESS (confidence: medium) (array of planes, one appended per merged face group)
    int32_t planeCount;                       // E8  // src: GUESS (confidence: medium) (size of the plane array, reset before collecting)
    int32_t unkEC;                            // EC
    void* planeFaces;                         // F0  // src: GUESS (confidence: medium) (array of faces appended together with each plane)
    int32_t unkF8;                            // F8
    int32_t unkFC;                            // FC
    void* unk100;                             // 100
};

static_assert(sizeof(hkgpMesh) == 0x108, "hkgpMesh layout");
// inherit.py: sizeof was 0x8, the known prefix; the declared bases end at 0x10
static_assert(offsetof(hkgpMesh, unk10) == 0x10, "hkgpMesh layout");
static_assert(offsetof(hkgpMesh, faceList) == 0x28, "hkgpMesh layout");
static_assert(offsetof(hkgpMesh, firstFace) == 0x30, "hkgpMesh layout");
static_assert(offsetof(hkgpMesh, faceCount) == 0x38, "hkgpMesh layout");
static_assert(offsetof(hkgpMesh, unk40) == 0x40, "hkgpMesh layout");
static_assert(offsetof(hkgpMesh, faceTree) == 0x50, "hkgpMesh layout");
static_assert(offsetof(hkgpMesh, unk70) == 0x70, "hkgpMesh layout");
static_assert(offsetof(hkgpMesh, unkD0) == 0xD0, "hkgpMesh layout");
static_assert(offsetof(hkgpMesh, unkD8) == 0xD8, "hkgpMesh layout");
static_assert(offsetof(hkgpMesh, unkDC) == 0xDC, "hkgpMesh layout");
static_assert(offsetof(hkgpMesh, planes) == 0xE0, "hkgpMesh layout");
static_assert(offsetof(hkgpMesh, planeCount) == 0xE8, "hkgpMesh layout");
static_assert(offsetof(hkgpMesh, unkEC) == 0xEC, "hkgpMesh layout");
static_assert(offsetof(hkgpMesh, planeFaces) == 0xF0, "hkgpMesh layout");
static_assert(offsetof(hkgpMesh, unkF8) == 0xF8, "hkgpMesh layout");
static_assert(offsetof(hkgpMesh, unkFC) == 0xFC, "hkgpMesh layout");
static_assert(offsetof(hkgpMesh, unk100) == 0x100, "hkgpMesh layout");
