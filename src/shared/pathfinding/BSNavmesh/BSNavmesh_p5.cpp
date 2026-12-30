// BSNavmesh: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmesh.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with BSNavmesh.cpp.
#include "types/BSNavmesh.h"
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include "types/BSNavmeshInfoMap.h"
#include "types/CombatNavmeshSearchT.h"
#include "types/BSPathingStreamWrite.h"
#include <stddef.h>
#include "types/_nested.h"
#include <xmmintrin.h>
#include "types/NiPoint3.h"
#include "types/FindTriangleForLocationFilterCheckDeltaZ.h"
#include "types/BSPathingLocation.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/BSNavmeshObstacleUndoData.h"
#include "types/Struct_1412014f0.h"
#include "global_names.h"  // global names
#include "array_element.h"
#include <string.h>
#include "types/BSNavmeshTriHandle.h"
#include <math.h>

namespace {
// Struct_1411dfa20_entryBase_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411dfa20_entryBase_h {
    unsigned char _pad_0[0x6];
    unsigned char edgeNeighbors[0x8];  // 06  src: GUESS (medium)
};
}

namespace {
// Struct_1411dfa20_unk40_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411dfa20_unk40_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_1411e3570_vertices_el: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1411e3570_vertices_el {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
};
}

namespace {
// Struct_1411e66f0_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411e66f0_i {
    unsigned char _pad_0[0x18];
    unsigned long long obstacleData;  // 18  src: GUESS (medium)
};
}
namespace {
// Struct_1411deeb0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411deeb0_obj {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411deeb0_obj) == 0x10, "Struct_1411deeb0_obj layout");
}
namespace {
// Struct_1411deeb0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSNavmesh at the same offsets
struct Struct_1411deeb0_self {
    unsigned char _pad_0[0x10];
    void* vertices;  // 10
    unsigned char _pad_18[0x8];
    unsigned int vertexCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* triangles;  // 28
    unsigned char _pad_30[0x8];
    unsigned int triangleCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    void* extraEdgeInfo;  // 40
    unsigned char _pad_48[0x8];
    unsigned int extraEdgeCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    void* doorPortals;  // 58
    unsigned char _pad_60[0x8];
    unsigned int doorPortalCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x1C];
    void* coverArray;  // 88
    unsigned char _pad_90[0x8];
    unsigned int coverCount;  // 98  src: GUESS (medium)
    unsigned char _pad_9C[0x4];
    unsigned char meshGrid[0x30];       // A0  // src: FO4_PDB (confidence: medium) (BSNavmesh::MeshGrid)
    void* obstacles;                        // D0
    unsigned char _pad_D8[0x8];
    unsigned int obstacleCount;  // E0  src: GUESS (medium)
    unsigned char _pad_E4[0x4];
};
static_assert(sizeof(Struct_1411deeb0_self) == 0xE8, "Struct_1411deeb0_self layout");
}
extern "C" long long BSNavmeshGrid_Clear(void* self);  // 1411dd1f0
// 1411dd1f0: BSNavmesh::ClearGrid
namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;
struct TagScope_1411deeb0 {
    unsigned* slot;
    unsigned old;
    TagScope_1411deeb0(unsigned v) : slot(&g_tlsTag), old(*slot) { *slot = v; }
    ~TagScope_1411deeb0() { *slot = old; }
};
}
namespace {
// Struct_1411df020_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411df020_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    int unk20;  // 20
    unsigned char _pad_24[0x4];
    void* unk28;  // 28
    unsigned char _pad_30[0x8];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1411df020_self) == 0x40, "Struct_1411df020_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
// 140ce0980
namespace {
struct TagScope_1411df020 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1411df020(unsigned tag) : slot(&core1_tlsAllocTag), old(*slot) { *slot = tag; }
    __forceinline ~TagScope_1411df020() { *slot = old; }
};
}
namespace {
// Struct_1411dfa20_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411dfa20_entry {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1411dfa20_entry) == 0x10, "Struct_1411dfa20_entry layout");
}
namespace {
// Struct_1411dfa20_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411dfa20_resolved {
    unsigned char _pad_0[0x38];
    unsigned int triangleCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411dfa20_resolved) == 0x3C, "Struct_1411dfa20_resolved layout");
}
// Opaque_1411dfa20_lookup: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411dfa20_lookup;
namespace {
// Struct_1411dfa20_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411dfa20_record {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1411dfa20_record) == 0x10, "Struct_1411dfa20_record layout");
}
extern "C" bool BSPathingQueue_GetFirst(void* a, void* b);  // 1411eaaa0
extern "C" void* DAT_1431ecc58;
namespace {
// Struct_1411dfbe0_unk40_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411dfbe0_unk40_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1411dfbe0_unk40_el) == 0xC, "Struct_1411dfbe0_unk40_el layout");
}
namespace {
// Struct_1411dfbe0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411dfbe0_entry {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1411dfbe0_entry) == 0x10, "Struct_1411dfbe0_entry layout");
}
// Opaque_1411dfbe0_dataPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411dfbe0_dataPtr;
namespace {
// Struct_1411dfbe0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411dfbe0_record {
    unsigned char _pad_0[0x4];
    unsigned int navmeshId;                 // 04  src: GUESS (medium)
    unsigned short triangleIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1411dfbe0_record) == 0x10, "Struct_1411dfbe0_record layout");
}
namespace {
// Struct_1411dfbe0_key: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411dfbe0_key {
    unsigned char _pad_0[0x8];
    unsigned short triangleIndex;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int edgeIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411dfbe0_key) == 0x18, "Struct_1411dfbe0_key layout");
}
namespace {
// Struct_1411dfbe0_outRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411dfbe0_outRecord {
    void* navmeshId;                        // 00  src: GUESS (low)
    unsigned short triangleIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1411dfbe0_outRecord) == 0x10, "Struct_1411dfbe0_outRecord layout");
}
namespace {
// Struct_1411dfbe0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411dfbe0_self {
    unsigned char _pad_0[0x28];
    void* table;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    unsigned int triangleCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    Struct_1411dfbe0_unk40_el* extraEdgeInfo;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned int extraEdgeInfoCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0xBC];
    void* navmeshInfo;  // 110  src: GUESS (low) (field of BSNavmesh)
};
static_assert(sizeof(Struct_1411dfbe0_self) == 0x118, "Struct_1411dfbe0_self layout");
}
// sub_1411dfcc0: forwards (*a1, word a1+8, dword a1+0x10, a2, a2+8) to sub_1411dfa20 and returns its result.
namespace {
// Struct_1411dfcc0_bounds: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411dfcc0_bounds {
    unsigned char _pad_0[0x8];
    unsigned char boundsMax[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411dfcc0_bounds) == 0x10, "Struct_1411dfcc0_bounds layout");
}
namespace {
// Struct_1411dfcc0_args: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411dfcc0_args {
    void* navmesh;                        // 00  src: GUESS (low)
    unsigned short flags;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    unsigned int key;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411dfcc0_args) == 0x18, "Struct_1411dfcc0_args layout");
}
extern "C" bool BSNavmesh_GetMatchingTri_dfa20(void* node /* src: GUESS (low) */, unsigned short flags /* src: GUESS (low) */, unsigned int key /* src: GUESS (low) */, void* boundsMin /* src: GUESS (low) */, void* boundsMax /* src: GUESS (low) */);  // 1411dfa20
struct BSPathingStreamWrite;
// Serializes object fields to archive: vtable-driven counts/arrays via element serializers, then tail-call sub_1411dd960.
namespace {
// Struct_1411e02f0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411e02f0_obj {
    unsigned char _pad_0[0x10];
    void* vertices;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int vertexCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* triangles;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned int triangleCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    void* extraEdgeInfo;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned int extraEdgeInfoCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    void* doorPortals;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    unsigned int doorPortalCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x1C];
    void* triangleIndices;  // 88  src: GUESS (low)
    unsigned char _pad_90[0x8];
    unsigned int triangleIndexCount;  // 98  src: GUESS (low)
    unsigned char _pad_9C[0x4];
    unsigned char meshGrid[0x68];          // A0  src: GUESS (low) (field of BSNavmesh)
    void* parentCell;                       // 108  src: GUESS (low) (field of BSNavmesh)
};
static_assert(sizeof(Struct_1411e02f0_obj) == 0x110, "Struct_1411e02f0_obj layout");
}
extern "C" long long BSNavmeshVertex_Write(void*, void*);  // 14124af40
extern "C" long long BSNavmeshTriangle_Write(void*, void*);  // 1411fdf90
extern "C" long long BSNavmeshEdgeExtraInfo_Write(void*, BSPathingStreamWrite*);  // 14124afe0
extern "C" void BSNavmeshTriangleDoorPortal_Write(void*, BSPathingStreamWrite*);  // 1411ebc40
extern "C" __int64 BSNavmeshGrid_Write(void*, void*);  // 1411dd960
namespace {
// Struct_1411e0920_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e0920_entry {
    unsigned char _pad_0[0x6];
    unsigned char edgeExtraIndices[0x6];           // 06  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char edgeFlags;                // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411e0920_entry) == 0xD, "Struct_1411e0920_entry layout");
}
namespace {
// Struct_1411e0920_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411e0920_owner {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
    unsigned char _pad_30[0x8];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x4];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_1411e0920_owner) == 0x48, "Struct_1411e0920_owner layout");
}
struct IAllocatorFunctor;
extern "C" char vtbl_1417efb40[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
// 140ce0a20
namespace {
struct ScrapAllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~ScrapAllocFunctor() { vtbl = vtbl_1417e1408; }
};

struct ScrapAllocFunctorNoReset {
    void* vtbl;
    void* alloc;
    __forceinline ScrapAllocFunctorNoReset(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~ScrapAllocFunctorNoReset() {}
};
}
// sub_1411e0a80: scan records at a1+0x28 (count a1+0x38); match *a2 against keyed entries via 3-slot bitmask.
namespace {
// Struct_1411e0a80_unk40_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411e0a80_unk40_el {
    unsigned char _pad_0[0x4];
    int navMeshId;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1411e0a80_unk40_el) == 0xC, "Struct_1411e0a80_unk40_el layout");
}
namespace {
// Struct_1411e0a80_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e0a80_record {
    unsigned char _pad_0[0x6];
    unsigned char edgeIndices[0x6];           // 06  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int slotMask;                          // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1411e0a80_record) == 0x10, "Struct_1411e0a80_record layout");
}
namespace {
// Struct_1411e0c50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e0c50_self {
    unsigned char _pad_0[0x28];
    unsigned long long triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411e0c50_self) == 0x30, "Struct_1411e0c50_self layout");
}
namespace {
struct IAllocatorFunctor_1411e0c50 {
    void* vftable;
    __forceinline IAllocatorFunctor_1411e0c50() : vftable(vtbl_1417e1408) {}
    __forceinline ~IAllocatorFunctor_1411e0c50() { vftable = vtbl_1417e1408; }
};

struct ScrapAllocFunctor_1411e0c50 : IAllocatorFunctor_1411e0c50 {
    void* alloc;
    __forceinline ScrapAllocFunctor_1411e0c50(void* a) {
        vftable = vtbl_1417efb40;
        alloc = a;
    }
};

struct TriEntry {
    uint16_t verts[3];
    uint16_t edges[3];
    uint32_t flags;
};

struct ScrapArrayU16 {
    void* unk0;
    uint16_t* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
};
}
extern "C" void BSNavmesh_GetTriangleBounds(BSNavmesh* mesh, float* outMin, float* outMax);  // 1411e0e70
extern "C" void BSNavmeshGrid_SetBoundingExtents(char* grid, const float* mn, const float* mx, unsigned n);  // 1411dd7d0
extern "C" float* BSNavmeshGrid_GetGridPosition(char* grid, float* out, unsigned x, unsigned y);  // 1411dd780
extern "C" bool BSNavmeshMath_Find2DIntersection_facd0(float* a, float* b, float* c, float* d);  // 1411facd0
extern "C" char vtbl_141868420[];
extern "C" char vtbl_141868408[];
extern "C" float DAT_141b5be28;
// 1.0
namespace {
struct Filter {
    void* vtbl;
    unsigned maxDist;
    float deltaZ;
};

// floor via cvttss2si + sign correction, then the 64-bit truncation retail uses
__forceinline unsigned cellOf(float f /* src: GUESS (high) */) {
    int i = f;  // src: GUESS (medium) truncated coordinate
    float g = f;  // src: GUESS (medium) floored coordinate
    if (i != (int)0x80000000 && (float)i != f) {
        i -= (int)(_mm_movemask_ps(_mm_unpacklo_ps(_mm_set_ss(f), _mm_set_ss(f))) & 1);
        g = i;
    }
    return (unsigned)(long long)g;
}

__forceinline void addTri(char* grid /* src: GUESS (medium) */, unsigned x /* src: GUESS (medium) */,
                          unsigned y /* src: GUESS (medium) */, unsigned short t /* src: GUESS (medium) */) {
    char* cell = *(char**)(grid + 0x28) + 0x18 * (unsigned long long)(x + y * *(unsigned*)grid);  // src: GUESS (medium) grid cell record
    void* f[2];  // src: GUESS (medium) functor {vtbl, cell}
    f[0] = vtbl_1417e16e8;
    f[1] = cell;
    unsigned idx = ((unsigned (*)(unsigned* size, void* functor, unsigned cap, unsigned elemSize))BSTArrayBase_AddUninitialized)((unsigned*)(cell + 0x10), f, *(unsigned*)(cell + 8), 2);  // src: GUESS (medium) slot index
    if (idx != 0xffffffffu)
        (*(unsigned short**)cell)[idx] = t;
}

__forceinline void corner(char* grid /* src: GUESS (medium) */, float* dst /* src: GUESS (medium) */,
                          unsigned x /* src: GUESS (medium) */, unsigned y /* src: GUESS (medium) */) {
    float tmp[3];  // src: GUESS (medium) corner point scratch
    float* r = BSNavmeshGrid_GetGridPosition(grid, tmp, x, y);  // src: GUESS (medium) corner point
    dst[0] = r[0];
    dst[1] = r[1];
    dst[2] = r[2];
}
}
extern "C" float DAT_1417ed6a8;
namespace {
// the part of BSNavmeshTriangle this function uses; src: SHAPE
struct TriangleCorners {
    unsigned short vertices[3];  // 00  // src: GUESS (confidence: high) (indexes into BSNavmesh::vertices)
    unsigned char _pad_6[0xA];
};
static_assert(sizeof(TriangleCorners) == 0x10, "BSNavmeshTriangle layout");
}
namespace {
// Struct_1411e3570_navMesh: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411e3570_navMesh {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x10];
    void* unk28;  // 28
    unsigned char _pad_30[0x8];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1411e3570_navMesh) == 0x40, "Struct_1411e3570_navMesh layout");
}
extern "C" unsigned short BSNavmesh_FindClosestValidTriangle(BSNavmesh* self, BSPathingLocation* a, FindTriangleForLocationFilterCheckDeltaZ* b);  // 1411e2ed0
struct FindTriangleForLocationFilterCheckDeltaZ;
struct BSPathingLocation;
namespace {
// Struct_1411e45d0_nbrRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e45d0_nbrRec {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411e45d0_nbrRec) == 0x10, "Struct_1411e45d0_nbrRec layout");
}
extern "C" float DistancePointToLine(void*, void*, void*);  // 1411f8630
extern "C" char* DAT_1431ec8d8;
namespace {
static __forceinline void PushEdge(char* mesh /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, unsigned short tri /* src: GUESS (medium) */, int i /* src: GUESS (medium) */) {
    char* idx = F_(char*, mesh, 0x28);  // src: GUESS (medium)
    char* verts = F_(char*, mesh, 0x10);  // src: GUESS (medium)
    float* vA = (float*)(verts + (unsigned)F_(unsigned short, idx, ((unsigned long long)tri * 8 + i) * 2) * 0xc);  // src: GUESS (medium)
    int j = i + 1;  // src: GUESS (medium)
    float* vB = (float*)(verts + (unsigned)F_(unsigned short, idx, ((unsigned long long)tri * 8 + (unsigned)(j - (j / 3) * 3)) * 2) * 0xc);  // src: GUESS (medium)
    float d = DistancePointToLine(pos, vA, vB);  // src: GUESS (medium)
    if (d < radius) {
        float normal[3];  // src: GUESS (medium)
        ((BSNavmesh*)mesh)->GetNormal(normal, tri);
        float ey = vA[1] - vB[1];  // src: GUESS (low)
        float ez = vA[2] - vB[2];  // src: GUESS (low)
        float ex = vA[0] - vB[0];  // src: GUESS (low)
        float c0 = ez * normal[1] - ey * normal[2];  // src: GUESS (low)
        float c1 = ex * normal[2] - ez * normal[0];  // src: GUESS (low)
        float c2 = ey * normal[0] - ex * normal[1];  // src: GUESS (low)
        float len = SQRTF(c1 * c1 + c0 * c0 + c2 * c2);  // src: GUESS (medium)
        if (len > 1e-6f) {
            float inv = 1.0f / len;  // src: GUESS (medium)
            c0 *= inv;
            c1 *= inv;
            c2 *= inv;
        } else {
            c0 = 0.0f;
            c1 = 0.0f;
            c2 = 0.0f;
        }
        float k = radius - d;  // src: GUESS (medium) penetration depth
        out[0] = c0 * k + out[0];
        out[1] = c1 * k + out[1];
        out[2] = c2 * k + out[2];
    }
}
}
struct NiPoint3;
// sub_1411e5e30: gathers two (x,y) float pairs from a vertex table via a u16 index triple and calls sub_1411facd0.
namespace {
// Struct_1411e5e30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSNavmesh at the same offsets
struct Struct_1411e5e30_self {
    unsigned char _pad_0[0x10];
    void* vertices;  // 10
    unsigned char _pad_18[0x10];
    void* triangles;  // 28
};
static_assert(sizeof(Struct_1411e5e30_self) == 0x30, "Struct_1411e5e30_self layout");
}
// Opaque_1411e5ef0_ctxC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411e5ef0_ctxC;
namespace {
// Struct_1411e5ef0_ctxB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e5ef0_ctxB {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411e5ef0_ctxB) == 0x10, "Struct_1411e5ef0_ctxB layout");
}
extern "C" void sub_14124b080(void* self);
extern "C" void sub_14124b240(void* self);
extern "C" unsigned char BSNavmeshObstacleManager_ApplyObstacle(void* self, void* navmesh, void* refSlot, void* context);  // 14124b440
// 14124b440
namespace {

extern "C" __declspec(thread) unsigned g_tlsTag768;

struct Guard60 {
    char d[0x60];
    Guard60() { sub_14124b080(this); }
    ~Guard60() { sub_14124b240(this); }
};

struct TagScope_1411e5ef0 {
    unsigned old;
    explicit TagScope_1411e5ef0(unsigned v) : old(g_tlsTag768) { g_tlsTag768 = v; }
    ~TagScope_1411e5ef0() { g_tlsTag768 = old; }
};

}
extern "C" char DAT_1417e16e8[];
namespace {
// Struct_1411e71f0_gridData: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of BSNavmeshGrid, field names from there)
struct Struct_1411e71f0_gridData {
    int gridSize;                          // 00
    float columnSectionLen;                        // 04
    float rowSectionLen;                        // 08
    float gridMinX;                        // 0C  src: GUESS (low)
    float gridMinY;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411e71f0_gridData) == 0x14, "Struct_1411e71f0_gridData layout");
}
struct IAllocatorFunctor_1411e71f0 {
    void* vftable;
    void* allocator;
};
extern "C" bool BSNavmeshGrid_IsTriangleInGridCell(const void* grid, unsigned short triIdx, unsigned int cellIdx);  // 1411dd710
// 1411dd710
namespace {

struct ScrapAllocFunctor_1411e71f0 : IAllocatorFunctor_1411e71f0 {
    __forceinline ScrapAllocFunctor_1411e71f0(void* a) {
        vftable = vtbl_1417efb40;
        allocator = a;
    }
    __forceinline ~ScrapAllocFunctor_1411e71f0() {
        vftable = vtbl_1417e1408;
    }
};

__forceinline float sse_floorf(float x) {
    __m128 v = _mm_set_ss(x);
    int i = _mm_cvttss_si32(v);
    if (i != (int)0x80000000) {
        __m128 fi = _mm_cvtsi32_ss(_mm_setzero_ps(), i);
        if (_mm_ucomieq_ss(fi, v) == 0) {
            i -= (_mm_movemask_ps(_mm_unpacklo_ps(v, v)) & 1);
            v = _mm_cvtsi32_ss(_mm_setzero_ps(), i);
        }
    }
    return _mm_cvtss_f32(v);
}

__forceinline unsigned clamp_cell(float val, int maxVal) {
    int c = sse_floorf(val);
    if (c > maxVal) {
        c = maxVal;
    } else if (c < 0) {
        c = 0;
    }
    return c;
}

}
namespace {
// Struct_1411df380_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411df380_self {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1411df380_self) == 0x38, "Struct_1411df380_self layout");
}
// module TLS +0x768
namespace {

struct Functor {
    void* vt;
    void* data;
};

struct TagScope_1411df380 {
    unsigned old;
    explicit TagScope_1411df380(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_1411df380() { core1_tlsAllocTag = old; }
};

struct Val16 {
    unsigned long long lo;
    unsigned long long hi;
};

}
// sub_1411df560: computes record ptr = *(a1+0x28) + ((u16)a2 << 4) and tail-calls sub_1411fe0d0.
// Opaque_1411df560_record: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411df560_record;
namespace {
// Struct_1411df560_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411df560_self {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1411df560_self) == 0x30, "Struct_1411df560_self layout");
}
extern "C" long long BSNavmeshTriangle_SetEdgeCover(void* p, unsigned short slot, unsigned short count, unsigned char flagA, unsigned char flagB);  // 1411fe0d0
namespace {
// Struct_BSNavmesh_triangles_data_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BSNavmesh_triangles_data_el_2 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
}
namespace {
// Struct_RefHold_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefHold_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
struct BSNavmesh;
namespace {
// Struct_1411e0010_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411e0010_self {
    unsigned char _pad_0[0x8];
    unsigned short triangle;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int edge;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411e0010_self) == 0x14, "Struct_1411e0010_self layout");
}
namespace {
// Struct_1411e0010_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e0010_outRef {
    unsigned char _pad_0[0x110];
    long long navMeshInfo;  // 110  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411e0010_outRef) == 0x118, "Struct_1411e0010_outRef layout");
}
extern "C" bool BSNavmesh_GetMatchingEdge_dfdd0(BSNavmesh* self, unsigned short a, unsigned int b, void* o1, void* o2, void* o3);  // 1411dfdd0
extern "C" bool BSNavmeshInfo_GetNavMesh(void* self, void* out);  // 1411eaa10
// 1411eaa10
namespace {
struct RefHold {
    char* p;
    // Drops one reference on p when the holder leaves scope.
    ~RefHold() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_RefHold_p*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
// sub_1411e02c0: index of the 0x10-byte entry (+0x58, count +0x68) whose word +8 is the id, -1 otherwise
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
namespace {
// Struct_1411e02c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSNavmesh at the same offsets
struct Struct_1411e02c0_self {
    unsigned char _pad_0[0x58];
    void* doorPortals;  // 58
    unsigned char _pad_60[0x8];
    int doorPortalCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1411e02c0_self) == 0x70, "Struct_1411e02c0_self layout");
// Struct_1411e02c0_entry: one 0x10-byte portal entry as this function reads it (id word at +8); src: SHAPE (placeholder)
struct Struct_1411e02c0_entry {
    unsigned char _pad_0[0x8];
    unsigned short triangle;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1411e02c0_entry) == 0x10, "Struct_1411e02c0_entry layout");
}
// sub_1411e0870: calls vfunc+0x20 on a1->[0x108], then runs two counted loops over a1's arrays (0xC and 0x10 strides)
namespace {
// Struct_1411e0870_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSNavmesh at the same offsets
struct Struct_1411e0870_self {
    unsigned char _pad_0[0x40];
    void* extraEdgeInfo;  // 40
    unsigned char _pad_48[0x8];
    unsigned int entryCount;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
    void* doorPortals;  // 58
    unsigned char _pad_60[0x8];
    unsigned int count;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x9C];
    void* parentCell;  // 108
};
static_assert(sizeof(Struct_1411e0870_self) == 0x110, "Struct_1411e0870_self layout");
}
extern "C" void BSNavmeshTriangleDoorPortal_FixupNumericID(void* a);  // 1411ebcf0
extern "C" void sub_14124b070(void* a, void*);
namespace {
// Struct_1411e0d70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e0d70_a1 {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1411e0d70_a1) == 0x30, "Struct_1411e0d70_a1 layout");
}
namespace {
struct Entry {
    uint16_t v0;
    uint16_t v1;
    uint16_t v2;
    uint16_t e0;
    uint16_t e1;
    uint16_t e2;
    uint32_t flags;
};
}
namespace {
// Struct_1411e2ed0_triangles_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411e2ed0_triangles_data_el {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
}
namespace {
// Struct_1411e2ed0_idList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e2ed0_idList {
    void* triangleIndices;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411e2ed0_idList) == 0x18, "Struct_1411e2ed0_idList layout");
}
extern "C" void BSNavmeshGrid_GetTriangleData(void*, void*, void*);  // 1411dd270
extern "C" char BSNavmesh_IsPointInsideTriangle_e38d0(BSNavmesh*, unsigned, void*, void*, float*);  // 1411e38d0
// sub_1411e3cc0: walk index triples from a lookup record, triangle-test via sub_1411fa5f0, invoke virtual accept callback, write out-float.
namespace {
// Struct_1411e3cc0_lookup: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e3cc0_lookup {
    long long idxBlock;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int numIndex;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411e3cc0_lookup) == 0x18, "Struct_1411e3cc0_lookup layout");
}
struct Pt {
    float x, y, z;
};
extern "C" bool BSNavmeshMath_IsPointInsideTriangle(void* a, void* b, void* c, void* p, void* outDz, float above, float below);  // 1411fa5f0
namespace {

__forceinline float sse_floor(float x) {
    __m128 v = _mm_set_ss(x);
    int i = _mm_cvtt_ss2si(v);
    if (i != (int)0x80000000 && (float)i != x) {
        return (float)(i - (_mm_movemask_ps(_mm_unpacklo_ps(v, v)) & 1));
    }
    return x;
}

}
namespace {
struct Vec3 {
    float x, y, z;
};

struct TriEntry_1411df890 {
    uint16_t v[3];
    uint16_t pad[5];
};

struct MeshData {
    uint64_t pad0[2];
    Vec3* vertices;  // +0x10
    uint64_t pad1[2];
    TriEntry_1411df890* tris;  // +0x28
};
}

// sub_1411deea0  name: BSNavmesh::QNavmeshInfo  // src: FO4_PDB (order: between 1411dd960 and 1411df7f0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 8, here 8)
void* BSNavmesh::QNavmeshInfo() {
    SKD_FN(1411deea0);
    return this->navmeshInfo;
}

// sub_1411deeb0  name: BSNavmesh::DoClearNavMesh  // src: FO4_PDB (?DoClearNavMesh@BSNavmesh@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 6.9)
// sub_1411deeb0: TLS-tagged teardown of holder/refcount arrays at a1+0x10..0xE0 (0x4C tag scope).
void BSNavmesh::DoClearNavMesh() {
    SKD_FN(1411deeb0);
    Struct_1411deeb0_self* self /* src: GUESS (medium) */ = (Struct_1411deeb0_self*)this;
    TagScope_1411deeb0 tag(0x4C);
    if (self->vertices) {
        BSTArrayHeapAllocator_Deallocate(&self->vertices);
        self->vertexCount = 0;
    }
    if (self->triangles) {
        BSTArrayHeapAllocator_Deallocate(&self->triangles);
        self->triangleCount = 0;
    }
    if (self->extraEdgeInfo) {
        BSTArrayHeapAllocator_Deallocate(&self->extraEdgeInfo);
        self->extraEdgeCount = 0;
    }
    BSNavmeshGrid_Clear(&self->meshGrid);
    if (self->coverArray) {
        BSTArrayHeapAllocator_Deallocate(&self->coverArray);
        self->coverCount = 0;
    }
    volatile long** refArray = (volatile long**)self->obstacles;  // src: GUESS (medium) array of refcounted objects
    if (refArray) {
        unsigned count = self->obstacleCount;  // src: GUESS (medium) element count
        if (count) {
            size_t remaining = count;  // src: GUESS (low) loop counter
            do {
                volatile long* refObj = *refArray;  // src: GUESS (low) refcounted element
                if (refObj && _InterlockedExchangeAdd(refObj + 2, -1) == 1)
                    ((NiRefObject*)refObj)->DeleteThis();
                ++refArray;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&self->obstacles);
        self->obstacleCount = 0;
    }
    void** entries = (void**)self->doorPortals;  // src: GUESS (medium) array of object/holder pairs
    if (entries) {
        unsigned count = self->doorPortalCount;  // src: GUESS (medium) element count
        if (count) {
            size_t remaining = count;  // src: GUESS (low) loop counter
            do {
                Struct_1411deeb0_obj* obj = (Struct_1411deeb0_obj*)entries[0];  // src: GUESS (low) refcounted object
                if (obj && _InterlockedExchangeAdd((volatile long*)&obj->unk08, -1) == 1)
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
                entries += 2;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&self->doorPortals);
        self->doorPortalCount = 0;
    }
}

// sub_1411df020  name: BSNavmesh::DeleteVertex  // src: FO4_PDB (?DeleteVertex@BSNavmesh@@QEAAXG@Z, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 9.0)
// sub_1411df020: swap-remove navmesh vertex and remap triangle references
void BSNavmesh::DeleteVertex(uint16_t removedIdx /* src: GUESS (medium) */) {
    SKD_FN(1411df020);
    TagScope_1411df020 tag(0x4C);
    int idx = removedIdx;  // src: GUESS (medium) index being removed
    int count = this->vertices.size;  // src: GUESS (medium) element count
    int moveCnt = count - idx - 1;  // src: GUESS (medium) elements after removed slot
    if (moveCnt > 1)
        moveCnt = 1;
    BSTArrayBase_MoveItems(&*(int*)&this->vertices.size, this->vertices.data, idx, count - moveCnt, moveCnt, 0xC);
    // swap-remove: last element now lives at the removed slot
    uint32_t lastIdx = --(*(uint32_t*)&*(int*)&this->vertices.size);  // src: GUESS (medium) old last index
    uint32_t triCount = this->triangles.size;  // src: GUESS (medium) triangle count
    if (triCount) {
        uintptr_t off = 4;  // src: GUESS (low) byte offset of index field within triangle record
        u64 rem = triCount;  // src: GUESS (low) remaining triangles
        do {
            // remap any reference to the moved vertex onto the removed slot
            char* tris = (char*)this->triangles.data;  // src: GUESS (low) triangle array
            if (*(uint16_t*)(tris + off - 4) == lastIdx)
                *(uint16_t*)(tris + off - 4) = removedIdx;
            tris = (char*)this->triangles.data;
            if (*(uint16_t*)(tris + off - 2) == lastIdx)
                *(uint16_t*)(tris + off - 2) = removedIdx;
            tris = (char*)this->triangles.data;
            if (*(uint16_t*)(tris + off) == lastIdx)
                *(uint16_t*)(tris + off) = removedIdx;
            off += 0x10;
            --rem;
        } while (rem);
    }
}

namespace {
// Struct_1411dfa20_entry_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1411dfa20_entry_a {
    unsigned char _pad_0[0x6];
    unsigned short edgeNeighbors[1];  // 06  src: GUESS (medium)
};
}

// sub_1411dfa20  name: BSNavmesh::GetMatchingTri  // src: LE_MAP (?GetMatchingTri@BSNavmesh@@QAE_NGHAAPAV1@AAG@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 6.5)
bool BSNavmesh::GetMatchingTri(unsigned short tableIndex /* src: GUESS (medium) */, int slot /* src: GUESS (medium) */, char** outRef /* src: GUESS (medium) */, unsigned short* outValue /* src: GUESS (medium) */) {
    SKD_FN(1411dfa20);
    CombatNavmeshSearchT* self /* src: GUESS (high) */ = (CombatNavmeshSearchT*)this;
    bool success = false;  // src: GUESS (medium)
    unsigned short resultValue;  // src: GUESS (medium)
    char* entryBase = (char*)self->triangles;  // src: GUESS (medium)
    Struct_1411dfa20_entry* entry = ARRAY_ELEMENT(Struct_1411dfa20_entry, entryBase, (unsigned)tableIndex);  // src: GUESS (medium)
    if (((Struct_1411dfa20_entry_a*)entry)->edgeNeighbors[(long long)slot] != 0xFFFF) {
        unsigned flags = entry->flags;  // src: GUESS (medium)
        if (!_bittest((long*)&flags, slot)) {
            *outRef = (char*)self;
            resultValue = ((Struct_1411dfa20_entry_a*)entry)->edgeNeighbors[(long long)slot];
            goto tail;
        }
        if (slot <= 2) {
            unsigned long long index = ((unsigned short*)((Struct_1411dfa20_entryBase_h*)entryBase)->edgeNeighbors)[((long long)slot + 8 * (unsigned long long)tableIndex)];  // src: GUESS (medium)
            if ((unsigned)index < self->nodeMapFree) {
                Struct_1411dfa20_record* record = (Struct_1411dfa20_record*)&((Struct_1411dfa20_unk40_el*)self->unk40)[index];  // src: GUESS (medium)
                if (record) {
                    if (record->unk04) {
                        void* factory = BSNavmeshInfoMap_pInstance;  // src: GUESS (low)
                        Opaque_1411dfa20_lookup* lookup = (Opaque_1411dfa20_lookup*)((BSNavmeshInfoMap*)factory)->GetNavmeshInfo(record->unk04);  // +0x6c edx = r[4]  // src: GUESS (low)
                        if (lookup) {
                            Struct_1411dfa20_resolved* resolved;  // src: GUESS (low)
                            if (BSPathingQueue_GetFirst(lookup, &resolved)) {
                                *outRef = (char*)resolved;
                                unsigned value = record->unk08;  // src: GUESS (low)
                                if (value < resolved->triangleCount) {
                                    resultValue = value;
                                    goto tail;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return success;  // src: GUESS (low)
tail:
    success = true;
    *outValue = resultValue;
    return success;  // src: GUESS (low)
}

// sub_1411dfbe0  name: BSNavmesh::GetMatchingTri  // src: LE_MAP (?GetMatchingTri@BSNavmesh@@QAE_NABUBSNavmeshEdgeHandle@@AAUBSNavmeshTriHandle@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool BSNavmesh::GetMatchingTri_1411dfbe0(void* key__p, void* outRecord__p) {
    SKD_FN(1411dfbe0);
    Struct_1411dfbe0_self* self /* src: GUESS (medium) */ = (Struct_1411dfbe0_self*)this;
    Struct_1411dfbe0_key* key /* src: GUESS (medium) */ = (Struct_1411dfbe0_key*)key__p;
    Struct_1411dfbe0_outRecord* outRecord /* src: GUESS (medium) */ = (Struct_1411dfbe0_outRecord*)outRecord__p;
    unsigned int slot;  // src: GUESS (medium)
    int index;  // src: GUESS (medium)
    unsigned long long id;  // src: GUESS (medium)
    bool found;  // src: GUESS (high)
    char* table;  // src: GUESS (medium)
    Struct_1411dfbe0_entry* entry;  // src: GUESS (medium)
    unsigned int flags;  // src: GUESS (low)
    unsigned long long recIndex;  // src: GUESS (low)
    Struct_1411dfbe0_record* record;  // src: GUESS (medium)
    Opaque_1411dfbe0_dataPtr* dataPtr;  // src: GUESS (medium)
    Struct_1411dfbe0_self* resultObj;  // src: GUESS (medium)
    unsigned short outValue;  // src: GUESS (medium)

    slot = key->edgeIndex;
    index = slot;
    id = key->triangleIndex;
    found = false;
    table = (char*)self->table;
    entry = (Struct_1411dfbe0_entry*)(table + (id << 4));
    outValue = 0;
    record = 0;
    dataPtr = 0;
    resultObj = 0;

    if (*(unsigned short*)((char*)entry + 2 * (long long)index + 6) != 0xFFFF) {
        flags = entry->flags;
        if (!_bittest((long*)&flags, slot)) {
            outValue = *(unsigned short*)((char*)entry + 2 * (unsigned long long)slot + 6);
            goto LABEL_12;
        }
        if (slot <= 2) {
            recIndex = *(unsigned short*)(table + 2 * ((long long)index + 8 * id) + 6);
            if ((unsigned int)recIndex < self->extraEdgeInfoCount) {
                record = (Struct_1411dfbe0_record*)(self->extraEdgeInfo)[recIndex].unk00;
                if (record) {
                    if (record->navmeshId) {
                        dataPtr = (Opaque_1411dfbe0_dataPtr*)((BSNavmeshInfoMap*)(*(char**)&BSNavmeshInfoMap_pInstance))->GetNavmeshInfo(record->navmeshId);
                        if (dataPtr) {
                            if (BSPathingQueue_GetFirst(dataPtr, &resultObj)) {
                                self = resultObj;
                                outValue = record->triangleIndex;
                                if ((unsigned int)outValue < resultObj->triangleCount)
                                    goto LABEL_12;
                            }
                        }
                    }
                }
            }
        }
    }
    return found;  // src: GUESS (low)

LABEL_12:
    found = true;
    outRecord->navmeshId = self->navmeshInfo;
    outRecord->triangleIndex = outValue;
    return found;  // src: GUESS (low)
}

// sub_1411dfcc0  name: BSNavmesh::GetMatchingTri  // src: LE_MAP (?GetMatchingTri@BSNavmesh@@SA_NABUBSFastNavmeshEdgeHandle@@AAUBSFastNavmeshTriHandle@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411dfcc0: forwards (*a1, word a1+8, dword a1+0x10, a2, a2+8) to sub_1411dfa20 and returns its result.
// static
bool BSNavmesh::GetMatchingTri_1411dfcc0(void* args__p, void* bounds__p) {
    SKD_FN(1411dfcc0);
    Struct_1411dfcc0_args* args /* src: GUESS (low) */ = (Struct_1411dfcc0_args*)args__p;
    Struct_1411dfcc0_bounds* bounds /* src: GUESS (low) */ = (Struct_1411dfcc0_bounds*)bounds__p;
    return BSNavmesh_GetMatchingTri_dfa20(args->navmesh, args->flags, args->key, bounds, &bounds->boundsMax);
}

// sub_1411e02f0  name: BSNavmesh::Write  // src: FO4_PDB (?Write@BSNavmesh@@QEAAXAEAVBSPathingStreamWrite@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 10.8)
__int64 BSNavmesh::Write(BSPathingStreamWrite* archive /* src: GUESS (high) */) {
    SKD_FN(1411e02f0);
    Struct_1411e02f0_obj* self /* src: GUESS (high) */ = (Struct_1411e02f0_obj*)this;
    Struct_1411e02f0_obj* obj = self;  // src: GUESS (medium)
    void* child;  // src: GUESS (medium)
    unsigned childType;  // src: GUESS (low)
    unsigned count20;  // src: GUESS (medium)
    unsigned count38;  // src: GUESS (medium)
    unsigned count50;  // src: GUESS (medium)
    unsigned count68;  // src: GUESS (medium)
    unsigned count98;  // src: GUESS (medium)
    __int64 u16Index;  // src: GUESS (low)
    ptrdiff_t off20;  // src: GUESS (low)
    ptrdiff_t off38;  // src: GUESS (low)
    ptrdiff_t off50;  // src: GUESS (low)
    ptrdiff_t off68;  // src: GUESS (low)
    ptrdiff_t off98;  // src: GUESS (low)

    // Header: write version tag 0xC.
    (*(void (**)(void*, unsigned))(*(char**)archive + 0x28))(archive, 0xC);
    child = obj->parentCell;
    if (child) {
        // Typed child: write its type id, then let it serialize itself.
        childType = (*(unsigned (**)(void*))(*(char**)child + 8))(child);
        archive->DoWrite_4(childType);
        (*(void (**)(void*, void*))(*(char**)obj->parentCell + 0x10))(obj->parentCell, archive);
    } else {
        archive->DoWrite_4(0);
    }

    // Each array: write its count, then serialize every element (12- or 16-byte stride).
    count20 = obj->vertexCount;
    archive->DoWrite_4(count20);
    u16Index = 0;
    if (count20) {
        off20 = 0;
        do {
            BSNavmeshVertex_Write((char*)(obj->vertices) + off20, archive);
            off20 += 0xC;
        } while (--count20);
    }

    count38 = obj->triangleCount;
    archive->DoWrite_4(count38);
    if (count38) {
        off38 = 0;
        do {
            BSNavmeshTriangle_Write((char*)(obj->triangles) + off38, archive);
            off38 += 0x10;
        } while (--count38);
    }

    count50 = obj->extraEdgeInfoCount;
    archive->DoWrite_4(count50);
    if (count50) {
        off50 = 0;
        do {
            BSNavmeshEdgeExtraInfo_Write((char*)(obj->extraEdgeInfo) + off50, archive);
            off50 += 0xC;
        } while (--count50);
    }

    count68 = obj->doorPortalCount;
    archive->DoWrite_4(count68);
    if (count68) {
        off68 = 0;
        do {
            BSNavmeshTriangleDoorPortal_Write((char*)(obj->doorPortals) + off68, archive);
            off68 += 0x10;
        } while (--count68);
    }

    // Final array is u16 values, written through the archive's 16-bit slot.
    count98 = obj->triangleIndexCount;
    archive->DoWrite_4(count98);
    if (count98) {
        do {
            (*(void (**)(void*, unsigned))(*(char**)archive + 0x30))(archive, *(unsigned short*)(u16Index + (char*)obj->triangleIndices));
            u16Index += 2;
        } while (--count98);
    }

    return BSNavmeshGrid_Write(&obj->meshGrid, archive);
}

namespace {
// Struct_1411e0920_table_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411e0920_table_el {
    unsigned char _pad_0[0x4];
    unsigned int portalKey;                 // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];          // 08
};
static_assert(sizeof(Struct_1411e0920_table_el) == 0xC, "Struct_1411e0920_table_el layout");
// Struct_1411e0920_triangles_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411e0920_triangles_data_el {
    unsigned char unk00[0x10];  // 00
};
static_assert(sizeof(Struct_1411e0920_triangles_data_el) == 0x10, "Struct_1411e0920_triangles_data_el layout");
}

// sub_1411e0920  name: BSNavmesh::FindPortalTriangles  // src: LE_MAP (?FindPortalTriangles@BSNavmesh@@QAE_NPBVBSNavmeshInfo@@AAV?$BSScrapArray@H@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411e0920: filter matching triangle/entry indices into a BSScrapArray<unsigned>
bool BSNavmesh::FindPortalTriangles(unsigned* key /* src: GUESS (medium) */, clib::BSScrapArray<void>* scrap /* src: GUESS (medium) */) {
    SKD_FN(1411e0920);
    // reset scrap array size before rebuilding the match list
    scrap->size = 0;
    {
        ScrapAllocFunctorNoReset fn(((char*)scrap));
        // BSTArray_ResizeCapacity (sub_140ce0c10)
        BSTArrayBase_SetAllocSize(&scrap->size, &fn, scrap->capacity, 0x64u, 4);
    }

    for (unsigned i = 0 /* src: GUESS (high) */; i < this->triangles.size; ++i) {
        Struct_1411e0920_entry* entry = (Struct_1411e0920_entry*)&((Struct_1411e0920_triangles_data_el*)this->triangles.data)[(uint16_t)i];  // src: GUESS (medium)
        if ((entry->edgeFlags & 7) != 0) {
            bool found = false;  // src: GUESS (medium)
            int step = 0;  // src: GUESS (high)
            unsigned mask = 1;  // src: GUESS (high)
            uint16_t* idxPtr = (uint16_t*)&entry->edgeExtraIndices;  // src: GUESS (medium)
            do {
                if (found)
                    break;
                if ((*(unsigned*)&entry->edgeFlags & mask) != 0) {
                    char* table = (char*)(this->extraEdgeInfo.data);  // src: GUESS (medium)
                    if (((Struct_1411e0920_table_el*)table)[(*idxPtr)].portalKey == *key) {
                        unsigned pos;  // src: GUESS (medium)
                        {
                            ScrapAllocFunctor fn(((char*)scrap));
                            // BSTArrayBase::ReserveSlot (sub_140ce0a20)
                            pos = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&scrap->size, &fn, scrap->capacity, 4u);
                        }
                        if (pos != 0xFFFFFFFFu) {
                            ((unsigned*)scrap->data)[pos] = i;
                        }
                        found = true;
                    }
                }
                ++step;
                mask = _rotl(mask, 1);
                ++idxPtr;
            } while (step < 3);
        }
    }
    return scrap->size > 0;
}

// sub_1411e0a80  name: BSNavmesh::HasPortalTriangles  // src: FO4_PDB (?HasPortalTriangles@BSNavmesh@@QEAA_NAEBVBSNavmeshInfo@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 7.9)
// sub_1411e0a80: scan records at a1+0x28 (count a1+0x38); match *a2 against keyed entries via 3-slot bitmask.
bool BSNavmesh::HasPortalTriangles(int* query /* src: GUESS (medium) */) {
    SKD_FN(1411e0a80);
    BSNavmesh* self /* src: GUESS (medium) */ = (BSNavmesh*)this;
    unsigned int count = self->triangles.size;  // src: GUESS (high) (count at +0x38 per comment)
    bool found = false;  // src: GUESS (medium) (result flag returned at end)
    int key = *query;  // src: GUESS (medium) (value compared against entries)
    for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (medium) (record index)
        if (found)
            break;
        Struct_1411e0a80_record* record = &(*(Struct_1411e0a80_record**)&self->triangles.data)[(unsigned short)i];  // src: GUESS (medium) (16-byte record)
        int slotMask = record->slotMask;  // src: GUESS (medium) (low 3 bits are slot mask)
        if ((slotMask & 7) != 0) {
            int slot = 0;  // src: GUESS (low) (bit index into slotMask)
            unsigned short* entryIdx = (unsigned short*)&record->edgeIndices;  // src: GUESS (low) (entry index array)
            do {
                if (found)
                    break;
                found = (((unsigned int)slotMask >> slot++) & 1) &&
                        (*(Struct_1411e0a80_unk40_el**)&self->extraEdgeInfo.data)[*entryIdx++].navMeshId == key;
            } while (slot < 3);
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1411e0c50  name: BSNavmesh::GetExtraEdgeInfoForTriangles  // src: FO4_PDB (order: between 1411e0100 and 1411e2320; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 283, here 268)
// Collects flagged adjacent triangle indices into a scrap array.
void BSNavmesh::GetExtraEdgeInfoForTriangles(void* flaggedTris__p, void* outEdges__p) {
    SKD_FN(1411e0c50);
    Struct_1411e0c50_self* self /* src: GUESS (low) */ = (Struct_1411e0c50_self*)this;
    ScrapArrayU16* flaggedTris /* src: GUESS (medium) */ = (ScrapArrayU16*)flaggedTris__p;
    ScrapArrayU16* outEdges /* src: GUESS (medium) */ = (ScrapArrayU16*)outEdges__p;
    uint32_t triIdx = 0;  // src: GUESS (high)
    if (flaggedTris->size) {
        do {
            TriEntry* tri = (TriEntry*)((uintptr_t)self->triangles + 16ULL * flaggedTris->data[triIdx]);  // src: GUESS (medium)
            uint32_t edgeBit = 1;  // src: GUESS (medium)
            uint16_t* edgePtr = tri->edges;
            u64 remaining = 3;  // src: GUESS (high)
            do {
                if ((tri->flags & edgeBit) != 0) {
                    uint16_t edgeVal = *edgePtr;  // src: GUESS (medium)
                    uint32_t slot;  // src: GUESS (medium)
                    {
                        // scoped so the allocator functor is destroyed before the write
                        ScrapAllocFunctor_1411e0c50 allocator(outEdges);  // src: GUESS (medium)
                        slot = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&outEdges->size, &allocator, outEdges->cap, 2u);
                    }
                    outEdges->data[slot] = edgeVal;
                }
                edgeBit = _rotl(edgeBit, 1);
                ++edgePtr;
                --remaining;
            } while (remaining);
            ++triIdx;
        } while (triIdx < flaggedTris->size);
    }
}

// sub_1411e1040  name: BSNavmesh::CreateGrid  // src: LE_MAP (?CreateGrid@BSNavmesh@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Written from the retail asm (gaps6, 2026-11-22). Alloc tag 0x4c around the build. Grid = mesh +0xa0 (+0 cells per
// side, +4/+8 cell size, +0x28 cells of BSTArray<u16> (0x18)). For every triangle: cell of each vertex = floor((v -
// min) / size), clamped to cells-1 (negative -> cells-1, retail's unsigned compare); a triangle covering one cell is
// added there; otherwise every cell of its cell box gets it when a vertex lies in the cell's own vertex cell, a vertex
// lies inside the cell rectangle (retail tests vertex 1 with vertex 2's y against the low edge -- kept), a cell corner
// lies on the triangle (sub_1411e38d0 with the delta-z filter {FLT_MAX, 180}), or a cell edge crosses a triangle edge.
void BSNavmesh::CreateGrid() {
    SKD_FN(1411e1040);
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium) saved alloc tag
    core1_tlsAllocTag = 0x4c;
    unsigned n = this->triangles.size;  // src: GUESS (medium) triangle count
    char* grid = (char*)&this->meshGrid;  // src: GUESS (high) grid at +0xa0
    ((long long (*)(char* grid))BSNavmeshGrid_Clear)(grid);
    if (n) {
        float mn[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) mesh min bound
        float mx[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) mesh max bound
        BSNavmesh_GetTriangleBounds(this, mn, mx);
        BSNavmeshGrid_SetBoundingExtents(grid, mn, mx, n);
        const unsigned cells = *(unsigned*)grid;  // src: GUESS (high) cells per side
        float cornerA[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) cell corner 0 (low-low)
        float cornerB[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) cell corner 1 (high-low)
        float cornerC[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) cell corner 2 (low-high)
        float cornerD[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) cell corner 3 (high-high)
        const float invX = kFloat_1_copy10 / this->meshGrid.columnSectionLen;  // src: GUESS (medium) inverse cell size X
        const float invY = kFloat_1_copy10 / this->meshGrid.rowSectionLen;  // src: GUESS (medium) inverse cell size Y
        for (unsigned t = 0; t < n; ++t) {  // src: GUESS (high) triangle index
            unsigned short tu = t;  // src: GUESS (medium) triangle index as u16
            const unsigned short* tri = (const unsigned short*)((char*)this->triangles.data + 0x10 * (unsigned long long)tu);  // src: GUESS (medium) triangle indices
            const float* V = (const float*)this->vertices.data;  // src: GUESS (medium) vertex positions
            const float firstX = V[3 * tri[0]];  // src: GUESS (medium) vertex 0 x
            const float firstY = V[3 * tri[0] + 1];  // src: GUESS (medium) vertex 0 y
            unsigned firstCellX = cellOf((firstX - mn[0]) * invX);  // src: GUESS (medium) vertex 0 cell x
            unsigned firstCellY = cellOf((firstY - mn[1]) * invY);  // src: GUESS (medium) vertex 0 cell y
            if (firstCellX >= cells)
                firstCellX = cells - 1;
            if (firstCellY >= cells)
                firstCellY = cells - 1;
            const float secondX = V[3 * tri[1]];  // src: GUESS (medium) vertex 1 x
            const float secondY = V[3 * tri[1] + 1];  // src: GUESS (medium) vertex 1 y
            unsigned secondCellX = cellOf((secondX - mn[0]) * invX);  // src: GUESS (medium) vertex 1 cell x
            unsigned secondCellY = cellOf((secondY - mn[1]) * invY);  // src: GUESS (medium) vertex 1 cell y
            if (secondCellX >= cells)
                secondCellX = cells - 1;
            if (secondCellY >= cells)
                secondCellY = cells - 1;
            const float thirdX = V[3 * tri[2]];  // src: GUESS (medium) vertex 2 x
            const float thirdY = V[3 * tri[2] + 1];  // src: GUESS (medium) vertex 2 y
            unsigned thirdCellX = cellOf((thirdX - mn[0]) * invX);  // src: GUESS (medium) vertex 2 cell x
            unsigned thirdCellY = cellOf((thirdY - mn[1]) * invY);  // src: GUESS (medium) vertex 2 cell y
            if (thirdCellX >= cells)
                thirdCellX = cells - 1;
            if (thirdCellY >= cells)
                thirdCellY = cells - 1;
            unsigned a = secondCellX >= firstCellX ? firstCellX : secondCellX;  // src: GUESS (low) min x of vertices 0/1
            unsigned b = secondCellX <= firstCellX ? firstCellX : secondCellX;  // src: GUESS (low) max x of vertices 0/1
            unsigned c = secondCellY >= firstCellY ? firstCellY : secondCellY;  // src: GUESS (low) min y of vertices 0/1
            unsigned d = secondCellY <= firstCellY ? firstCellY : secondCellY;  // src: GUESS (low) max y of vertices 0/1
            unsigned loX = thirdCellX >= a ? a : thirdCellX;  // src: GUESS (medium) cell box min x
            unsigned hiX = thirdCellX <= b ? b : thirdCellX;  // src: GUESS (medium) cell box max x
            unsigned loY = thirdCellY >= c ? c : thirdCellY;  // src: GUESS (medium) cell box min y
            unsigned hiY = thirdCellY <= d ? d : thirdCellY;  // src: GUESS (medium) cell box max y
            if (loX == hiX && loY == hiY) {
                addTri(grid, loX, loY, tu);
                continue;
            }
            for (unsigned x = loX; x <= hiX; ++x) {  // src: GUESS (medium) cell x
                for (unsigned y = loY; y <= hiY; ++y) {  // src: GUESS (medium) cell y
                    if ((firstCellX == x && firstCellY == y) || (secondCellX == x && secondCellY == y) || (thirdCellX == x && thirdCellY == y)) {
                        addTri(grid, x, y, tu);
                        continue;
                    }
                    corner(grid, cornerA, x, y);
                    corner(grid, cornerB, x + 1, y);
                    corner(grid, cornerC, x, y + 1);
                    corner(grid, cornerD, x + 1, y + 1);
                    const float lx = cornerA[0];  // src: GUESS (medium) cell low x
                    const float ly = cornerA[1];  // src: GUESS (medium) cell low y
                    const float hx = cornerD[0];  // src: GUESS (medium) cell high x
                    const float hy = cornerD[1];  // src: GUESS (medium) cell high y
                    bool in = (!(firstX > hx) && !(firstY > hy) && firstX >= lx && firstY >= ly) ||  // src: GUESS (medium) a vertex lies in the cell
                              (!(secondX > hx) && !(secondY > hy) && secondX >= lx && thirdY >= ly) ||
                              (!(thirdX > hx) && !(thirdY > hy) && thirdX >= lx && thirdY >= ly);
                    if (in) {
                        addTri(grid, x, y, tu);
                        continue;
                    }
                    Filter flt;  // src: GUESS (medium) delta-z filter for corner tests
                    flt.vtbl = vtbl_141868420;
                    flt.maxDist = 0x7f7fffff;
                    flt.deltaZ = 180.0f;
                    if (this->IsPointInsideTriangle(tu, (unsigned int*)cornerA, (long long*)&flt, (float*)&((char*)this)) || this->IsPointInsideTriangle(tu, (unsigned int*)cornerB, (long long*)&flt, (float*)&((char*)this)) ||
                        this->IsPointInsideTriangle(tu, (unsigned int*)cornerC, (long long*)&flt, (float*)&((char*)this)) || this->IsPointInsideTriangle(tu, (unsigned int*)cornerD, (long long*)&flt, (float*)&((char*)this))) {
                        addTri(grid, x, y, tu);
                    } else {
                        // seg = {tri edge end, tri edge start, cell edge end, cell edge start} (retail rbp-0x18 .. rbp)
                        float seg[8];  // src: GUESS (medium) segment pair scratch
                        bool found = false;  // src: GUESS (medium) a triangle edge crosses a cell edge
                        for (int i = 0; i < 4 && !found; ++i) {  // src: GUESS (medium) cell edge index
                            const float* ea = i == 0 ? cornerA : i == 1 ? cornerB
                                                        : i == 2   ? cornerD
                                                                   : cornerC;  // src: GUESS (medium) cell edge start
                            const float* eb = i == 0 ? cornerB : i == 1 ? cornerD
                                                        : i == 2   ? cornerC
                                                                   : cornerA;  // src: GUESS (medium) cell edge end
                            for (int j = 0; j < 3; ++j) {  // src: GUESS (medium) triangle edge index
                                float sx, sy, ex, ey;  // src: GUESS (medium) triangle edge start/end
                                if (j == 0) {
                                    sx = firstX;
                                    sy = firstY;
                                    ex = secondX;
                                    ey = secondY;
                                } else if (j == 1) {
                                    sx = secondX;
                                    sy = secondY;
                                    ex = thirdX;
                                    ey = thirdY;
                                } else {
                                    sx = thirdX;
                                    sy = thirdY;
                                    ex = firstX;
                                    ey = firstY;
                                }
                                seg[0] = ex;
                                seg[1] = ey;
                                seg[2] = sx;
                                seg[3] = sy;
                                seg[4] = eb[0];
                                seg[5] = eb[1];
                                seg[6] = ea[0];
                                seg[7] = ea[1];
                                if (BSNavmeshMath_Find2DIntersection_facd0(&seg[6], &seg[4], &seg[2], &seg[0])) {
                                    found = true;
                                    break;
                                }
                            }
                        }
                        if (found)
                            addTri(grid, x, y, tu);
                    }
                    flt.vtbl = vtbl_141868408;
                }
            }
        }
    }
    core1_tlsAllocTag = savedTag;
}

// sub_1411e22c0  name: BSNavmesh::GetBounds  // src: FO4_PDB (order: between 1411e0100 and 1411e2320; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 87, here 87)
// Copies the two xyz triples at +0xac / +0xb8 out; reports whether the entry is "valid"
// (mode field nonzero or the first coordinate is not the FLT_MAX sentinel).
bool BSNavmesh::GetBounds(unsigned* dstPosXyz /* src: GUESS (low) */, unsigned* dstAltXyz /* src: GUESS (low) */) {
    SKD_FN(1411e22c0);
    dstPosXyz[0] = *(unsigned int*)&this->meshGrid.gridBoundsMin.x;
    dstPosXyz[1] = *(unsigned int*)&this->meshGrid.gridBoundsMin.y;
    dstPosXyz[2] = *(unsigned int*)&this->meshGrid.gridBoundsMin.z;
    dstAltXyz[0] = *(unsigned int*)&this->meshGrid.gridBoundsMax.x;
    dstAltXyz[1] = *(unsigned int*)&this->meshGrid.gridBoundsMax.y;
    dstAltXyz[2] = *(unsigned int*)&this->meshGrid.gridBoundsMax.z;
    if (this->meshGrid.gridSize)
        return true;
    float firstCoord = this->meshGrid.gridBoundsMin.x;  // src: GUESS (medium)
    // Valid unless the first coordinate equals the FLT_MAX sentinel (DAT_1417ed6a8).
    return firstCoord < kFloat_Max || firstCoord > kFloat_Max;
}

// sub_1411e2620  name: BSNavmesh::GetCircumCenter2D  // src: FO4_PDB (?GetCircumCenter2D@BSNavmesh@@QEBAXGAEAVNiPoint3@@@Z, matched by the order of calls)
// sub_1411e2620: the centre of the circle through the three corners of a navmesh triangle, seen from above (z is 0).
void BSNavmesh::GetCircumCenter2D(unsigned short triangle /* src: GUESS (high) */, clib::NiPoint3* centre__p /* src: GUESS (high) */) {
    SKD_FN(1411e2620);
    NiPoint3* centre = (NiPoint3*)centre__p;
    const NiPoint3* vertices = (const NiPoint3*)this->vertices.data;  // src: GUESS (high)
    const unsigned short* corner = ((const TriangleCorners*)this->triangles.data)[triangle].vertices;  // src: GUESS (high)
    const NiPoint3& a = vertices[corner[0]];  // src: GUESS (high)
    const float bx = vertices[corner[1]].x - a.x;  // src: GUESS (high)
    const float by = vertices[corner[1]].y - a.y;  // src: GUESS (high)
    const float cx = vertices[corner[2]].x - a.x;  // src: GUESS (high)
    const float cy = vertices[corner[2]].y - a.y;  // src: GUESS (high)

    const float bSquared = by * by + bx * bx;  // src: GUESS (high)
    const float cSquared = cy * cy + cx * cx;  // src: GUESS (high)
    const float scale = 0.5f / (cy * bx - cx * by);  // src: GUESS (high)
    const float x = a.x - (cSquared * by - bSquared * cy) * scale;  // src: GUESS (high)
    const float y = (cSquared * bx - bSquared * cx) * scale + a.y;  // src: GUESS (high)
    centre->x = x;
    centre->y = y;
    centre->z = 0.0f;
}

// sub_1411e3570  name: BSNavmesh::FindClosestOpenEdgeForLocation  // src: LE_MAP (?FindClosestOpenEdgeForLocation@BSNavmesh@@QAE_NABVNiPoint3@@MPAGPAH_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411e3570: finds the open (neighbour == 0xFFFF) triangle edge whose midpoint is closest to pos (within a vertical
// window or a radius), writing the triangle index and edge index.
char BSNavmesh::FindClosestOpenEdgeForLocation(float* pos /* src: GUESS (high) */, float radius /* src: GUESS (medium) */, unsigned short* outTriangle /* src: GUESS (medium) */, unsigned* outEdge /* src: GUESS (medium) */, char useAltWindow /* src: GUESS (low) */) {
    SKD_FN(1411e3570);
    unsigned short bestTriangle = 0;  // src: GUESS (medium)
    float bestDistSq = 3.4028234663852886e+38f;  // src: GUESS (medium)
    unsigned bestEdge = 0xFFFFFFFFu;  // src: GUESS (medium)
    float posZ = pos[2];  // src: GUESS (medium)
    float zMin = posZ - 64.0f;  // src: GUESS (medium)
    float radiusSq = radius * radius;  // src: GUESS (medium)
    float zMax = posZ + 180.0f;  // src: GUESS (medium)
    // Vertical acceptance window; the alternate flag swaps the asymmetric range.
    if (useAltWindow) {
        zMin = posZ - 180.0f;
        zMax = posZ + 64.0f;
    }
    unsigned triIndex = 0;  // src: GUESS (medium)
    unsigned triCount = this->triangles.size;  // src: GUESS (medium)
    unsigned nextTri = 0;  // src: GUESS (medium)
    if (!triCount)
        return 0;
    char* triangles = (char*)this->triangles.data;  // src: GUESS (medium)
    do {
        int edge = 0;  // src: GUESS (medium)
        __int64 edgeOffset = 0;  // src: GUESS (medium)
        unsigned short* neighbour = (unsigned short*)&((clib::BSNavmeshTriangle*)triangles)[(unsigned short)triIndex].triangles[0];  // src: GUESS (medium)
        do {
            // 0xFFFF neighbour marks a boundary (open) edge.
            if (*neighbour == 0xFFFF) {
                char* vertices = (char*)this->vertices.data;  // src: GUESS (medium)
                __int64 nextVertex = ((unsigned short*)triangles)[(8LL * (unsigned short)triIndex + (unsigned)((edge + 1) % 3))];  // src: GUESS (medium)
                unsigned short ia = ((unsigned short*)triangles)[(8LL * (unsigned short)triIndex + edgeOffset)];  // src: GUESS (medium)
                float midDy = (((Struct_1411e3570_vertices_el*)vertices)[ia].unk04 + ((Struct_1411e3570_vertices_el*)vertices)[nextVertex].unk04) * 0.5f - pos[1];  // src: GUESS (medium)
                float midZ = (((Struct_1411e3570_vertices_el*)vertices)[ia].unk08 + ((Struct_1411e3570_vertices_el*)vertices)[nextVertex].unk08) * 0.5f;  // src: GUESS (medium)
                float midDx = (((Struct_1411e3570_vertices_el*)vertices)[ia].unk00 + ((Struct_1411e3570_vertices_el*)vertices)[nextVertex].unk00) * 0.5f - *pos;  // src: GUESS (medium)
                float distXySq = midDy * midDy + midDx * midDx;  // src: GUESS (medium)
                float dzSq = (midZ - posZ) * (midZ - posZ);  // src: GUESS (medium)
                if (distXySq < bestDistSq && ((midZ < zMax && midZ > zMin) || (dzSq + distXySq) <= (radiusSq - dzSq))) {
                    bestTriangle = triIndex;
                    bestEdge = edge;
                    bestDistSq = dzSq + distXySq;
                }
            }
            ++edge;
            ++edgeOffset;
            ++neighbour;
        } while (edge < 3);
        triIndex = nextTri + 1;
        nextTri = triIndex;
    } while (triIndex < triCount);
    if (bestEdge == 0xFFFFFFFFu)
        return 0;
    *outTriangle = bestTriangle;
    *outEdge = bestEdge;
    return 1;
}

// sub_1411e3880  name: BSNavmesh::IsPointInsideNavmesh  // src: LE_MAP (?IsPointInsideNavmesh@BSNavmesh@@QAE_NABVNiPoint3@@AAUFindTriangleForLocationFilter@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411e3880: returns (u16)sub_1411e2ed0(a,b,c) != 0xFFFF
bool BSNavmesh::IsPointInsideNavmesh(BSPathingLocation* a, FindTriangleForLocationFilterCheckDeltaZ* b) {
    SKD_FN(1411e3880);
    return BSNavmesh_FindClosestValidTriangle(this, a, b) != 0xFFFF;
}

// sub_1411e45d0  name: BSNavmesh::MoveAwayFromEdge  // src: LE_MAP (?MoveAwayFromEdge@BSNavmesh@@QAE?AVNiPoint3@@ABV2@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411e45d0 -- navmesh push-out: out = pos; find the triangle containing pos (sub_1411e2ed0); for each of its 3 edges
// that is blocked (edge flag bit set in tri+0xc) or has no neighbour (0xffff) add a correction along the edge-plane
// normal*(radius - dist) when the point is within `radius` of the edge segment (sub_1411f8630); open edges' neighbour
// triangles (collected into a small list) are processed the same way for their boundary (unflagged, 0xffff) edges.
float* BSNavmesh::MoveAwayFromEdge(float* out /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */) {
    SKD_FN(1411e45d0);
    out[0] = pos[0];
    out[1] = pos[1];
    out[2] = pos[2];
    unsigned short tri = ((unsigned short (*)(void*, BSPathingLocation*, FindTriangleForLocationFilterCheckDeltaZ*))BSNavmesh_FindClosestValidTriangle)(this, (BSPathingLocation*)pos, (FindTriangleForLocationFilterCheckDeltaZ*)(BSPathing_pInstance + 8));  // src: GUESS (medium) containing triangle
    if (tri == 0xffff) return out;
    unsigned short nbr[4];  // src: GUESS (medium) open-edge neighbour list
    unsigned short nbrCount = 0;  // src: GUESS (high) count of open-edge neighbours collected
    unsigned edgeBit = 1;  // src: GUESS (high) walks the per-edge flag bits of tri+0xc
    Struct_1411e45d0_nbrRec* triRec = &((Struct_1411e45d0_nbrRec*)this->triangles.data)[(unsigned long long)tri];  // src: GUESS (medium)
    for (int i = 0; i < 3; ++i) {  // src: GUESS (high) edge index
        unsigned short nb = F_(unsigned short, triRec, 6 + i * 2);  // src: GUESS (medium) neighbour triangle
        if ((triRec->flags & edgeBit) == 0 && nb != 0xffff) {
            nbr[nbrCount++] = nb;
        } else {
            PushEdge((char*)this, out, pos, radius, tri, i);
        }
        edgeBit = (edgeBit << 1) | (edgeBit >> 31);
    }
    for (unsigned short k = 0; k < nbrCount; ++k) {  // src: GUESS (high) index into nbr
        unsigned short nt = nbr[k];  // src: GUESS (medium) neighbour triangle
        Struct_1411e45d0_nbrRec* nbrRec = &((Struct_1411e45d0_nbrRec*)this->triangles.data)[(unsigned long long)nt];  // src: GUESS (medium)
        unsigned fl = 1;  // src: GUESS (high) edge flag bit
        for (int i = 0; i < 3; ++i) {  // src: GUESS (high) edge index
            if ((nbrRec->flags & fl) == 0 && F_(unsigned short, nbrRec, 6 + i * 2) == 0xffff) {
                PushEdge((char*)this, out, pos, radius, nt, i);
            }
            fl = (fl << 1) | (fl >> 31);
        }
    }
    return out;
}

// sub_1411e5e30  name: BSNavmesh::DoesSegmentCrossEdge  // src: FO4_PDB (order: between 1411e38a0 and 1411e70b0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 183, here 172)
// locals: src: GUESS (confidence: high) (named from their use)
bool BSNavmesh::DoesSegmentCrossEdge(unsigned short group /* src: GUESS (low) */, unsigned int edgeIndex /* src: GUESS (low) */, float* outA /* src: GUESS (low) */, float* outB /* src: GUESS (low) */) {
    SKD_FN(1411e5e30);
    Struct_1411e5e30_self* self /* src: GUESS (medium) */ = (Struct_1411e5e30_self*)this;
    float* vertices = (float*)self->vertices;  // src: GUESS (medium) vertex table at +0x10 [retyped vertices -> float*: GUESS (confidence: low), read off the code]
    unsigned short* indices = (unsigned short*)self->triangles;  // src: GUESS (medium) index table at +0x28
    u64 groupOffset = (unsigned long long)group * 8ULL;  // src: GUESS (medium) 4 u16 per group
    float edgeEnd[2];  // src: GUESS (medium) (x,y) pair for the first vertex
    float edgeNext[2];  // src: GUESS (medium) (x,y) pair for the second vertex
    unsigned int nextIndex = (int)(edgeIndex + 1) % 3;  // src: GUESS (high) triangle wrap
    unsigned short startIndex = indices[groupOffset + edgeIndex];  // src: GUESS (medium) vertex index
    float startY = vertices[3LL * startIndex + 1];  // src: GUESS (medium) y component
    float startX = vertices[3LL * startIndex];  // src: GUESS (medium) x component
    edgeEnd[0] = startX;
    edgeEnd[1] = startY;
    unsigned short endIndex = indices[groupOffset + nextIndex];  // src: GUESS (medium) vertex index
    float endY = vertices[3LL * endIndex + 1];  // src: GUESS (medium) y component
    float endX = vertices[3LL * endIndex];  // src: GUESS (medium) x component
    edgeNext[0] = endX;
    edgeNext[1] = endY;
    return ((bool (*)(const NiPoint3* a, const NiPoint3* b, void* c, void* d))BSNavmeshMath_Find2DIntersection_facd0)((const NiPoint3*)edgeEnd, (const NiPoint3*)edgeNext, outA, outB);
}

// sub_1411e5ef0  name: BSNavmesh::AddObstacle  // src: LE_MAP (?AddObstacle@BSNavmesh@@QAE_NABV?$NiPointer@VBSNavmeshObstacleData@@@@AAUTaskPortalSwap@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411e5ef0: sets TLS tag 0x4C, runs sub_14124b440 on a 0x60-byte guard object, restores tag, returns its byte result.
unsigned char BSNavmesh::AddObstacle(void* ctxB__p, void* ctxC__p) {
    SKD_FN(1411e5ef0);
    Struct_1411e5ef0_ctxB* ctxB /* src: GUESS (low) */ = (Struct_1411e5ef0_ctxB*)ctxB__p;
    Opaque_1411e5ef0_ctxC* ctxC /* src: GUESS (low) */ = (Opaque_1411e5ef0_ctxC*)ctxC__p;
    TagScope_1411e5ef0 t(0x4C);
    Guard60 g;
    unsigned char r = BSNavmeshObstacleManager_ApplyObstacle(&g, this, ctxB, ctxC);
    return r;
}

// sub_1411e6550  name: BSNavmesh::AddObstacleUndoData  // src: FO4_PDB (order: between 1411e38a0 and 1411e70b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 175, here 184)
// sub_1411e6550: appends refcounted object `a2` to the heap pointer array {data +0xd0, cap +0xd8, size +0xe0} of this
// under allocation tag 0x4c (heap functor vtbl 0x1417e16e8); on success takes a reference (locked inc of a2+8).
// Returns the slot index (0xffffffff on failure).
unsigned BSNavmesh::AddObstacleUndoData(BSNavmeshObstacleUndoData* refObj /* src: GUESS (medium) */) {
    SKD_FN(1411e6550);
    unsigned saved = core1_tlsAllocTag;  // src: GUESS (medium) previous TLS allocation tag, restored on exit
    core1_tlsAllocTag = 0x4c;
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)&this->obstacles;  // src: GUESS (medium) array header at +0xd0 (data, cap, size)
    void* f[4];  // src: GUESS (low) allocator functor storage
    f[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f[1] = arr;
    unsigned idx = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&arr->size, f, arr->capacity, 8u);  // src: GUESS (medium) slot index
    if (idx != 0xFFFFFFFFu) {
        ((char**)arr->data)[idx] = (char*)refObj;
        if (refObj)
            _InterlockedIncrement((volatile long*)&refObj->_refCount);  // take a reference on success
    }
    core1_tlsAllocTag = saved;
    return idx;
}

// sub_1411e66f0  name: BSNavmesh::GetUndoDataIndexForObstacle  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSNavmesh::GetUndoDataIndexForObstacle: gives the index of the undo data of an obstacle, -1 without any; the order of the obstacle tasks is made with it)
// Index of the entry in the pointer array at +0xd0 (count at +0xe0) whose qword at +0x18 equals *key, or -1.
unsigned BSNavmesh::GetUndoDataIndexForObstacle(u64* key /* src: GUESS (medium) */) {
    SKD_FN(1411e66f0);
    unsigned count = this->obstacles.size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (high)
    if (!count)
        return 0xFFFFFFFFu;
    char** entries = (char**)this->obstacles.data;  // src: GUESS (medium)
    unsigned long long k = *key;  // src: GUESS (medium)
    do {
        if (((Struct_1411e66f0_i*)entries[i])->obstacleData == k)
            return i;
        ++i;
    } while (i < count);
    return 0xFFFFFFFFu;
}

// sub_1411e70c0  name: BSNavmesh::GetTrianglesForGridCell  // src: FO4_PDB (order: between 1411e2320 and 1411e78b0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 37, here 37)
// Bounds-checked lookup of a 0x18-byte entry at +0xC8 indexed up to (*(unsigned*)(this+0xA0))^2.
Struct_1412014f0* BSNavmesh::GetTrianglesForGridCell(unsigned int index) {
    SKD_FN(1411e70c0);
    unsigned int dim = this->meshGrid.gridSize;
    if (index >= dim * dim)
        return nullptr;
    return &((Struct_1412014f0*)this->meshGrid.gridData)[(uintptr_t)index];
}

// sub_1411e71f0  name: BSNavmesh::GetGridIndicesForTriangle  // src: FO4_PDB (order: between 1411e70c0 and 1411e78b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 563, here 869)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411e71f0: collects grid cell indices overlapping a triangle's 2D bounding box into a scrap array
unsigned BSNavmesh::GetGridIndicesForTriangle(uint16_t triIdx /* src: GUESS (medium) */, clib::BSScrapArray<void>* scrap /* src: GUESS (medium) */) {
    SKD_FN(1411e71f0);
    BSNavmesh* self /* src: GUESS (medium) */ = (BSNavmesh*)this;
    uint16_t* triIndices = (uint16_t*)((char*)self->triangles.data + ((size_t)triIdx << 4));  // src: GUESS (medium)
    if (scrap->data != nullptr) {
        scrap->size = 0;  // reset scrap count when data already allocated
    }

    float* vertices = (float*)self->vertices.data;  // src: GUESS (medium)
    Struct_1411e71f0_gridData* gridData = (Struct_1411e71f0_gridData*)&self->meshGrid;  // src: GUESS (medium)

    float gridMinX = gridData->gridMinX;  // src: GUESS (medium)
    float invCellX = 1.0f / gridData->columnSectionLen;  // src: GUESS (medium)
    float invCellY = 1.0f / gridData->rowSectionLen;  // src: GUESS (medium)
    int maxCell = gridData->gridSize - 1;  // src: GUESS (medium)

    size_t firstIndex = triIndices[0];  // src: GUESS (medium)
    float firstY = (vertices[firstIndex * 3 + 1] - gridData->gridMinY) * invCellY;  // src: GUESS (low)
    float firstX = (vertices[firstIndex * 3 + 0] - gridMinX) * invCellX;  // src: GUESS (low)
    unsigned firstCellX = clamp_cell(firstX, maxCell);  // src: GUESS (low)
    unsigned firstCellY = clamp_cell(firstY, maxCell);  // src: GUESS (low)

    size_t secondIndex = triIndices[1];  // src: GUESS (medium)
    float secondY = (vertices[secondIndex * 3 + 1] - gridData->gridMinY) * invCellY;  // src: GUESS (low)
    float secondX = (vertices[secondIndex * 3 + 0] - gridMinX) * invCellX;  // src: GUESS (low)
    unsigned secondCellX = clamp_cell(secondX, maxCell);  // src: GUESS (low)
    unsigned secondCellY = clamp_cell(secondY, maxCell);  // src: GUESS (low)

    unsigned maxY01 = (firstCellY > secondCellY) ? firstCellY : secondCellY;  // src: GUESS (low)
    unsigned minY01 = (firstCellY < secondCellY) ? firstCellY : secondCellY;  // src: GUESS (low)
    unsigned maxX01 = (firstCellX > secondCellX) ? firstCellX : secondCellX;  // src: GUESS (low)
    unsigned minX01 = (firstCellX < secondCellX) ? firstCellX : secondCellX;  // src: GUESS (low)

    size_t thirdIndex = triIndices[2];  // src: GUESS (medium)
    float thirdX = (vertices[thirdIndex * 3 + 0] - gridMinX) * invCellX;  // src: GUESS (low)
    float thirdY = (vertices[thirdIndex * 3 + 1] - gridData->gridMinY) * invCellY;  // src: GUESS (low)
    unsigned thirdCellX = clamp_cell(thirdX, maxCell);  // src: GUESS (low)
    unsigned thirdCellY = clamp_cell(thirdY, maxCell);  // src: GUESS (low)

    unsigned maxY = (maxY01 > thirdCellY) ? maxY01 : thirdCellY;  // src: GUESS (low)
    unsigned minY = (minY01 < thirdCellY) ? minY01 : thirdCellY;  // src: GUESS (low)
    unsigned maxX = (maxX01 > thirdCellX) ? maxX01 : thirdCellX;  // src: GUESS (low)
    unsigned minXCell = (minX01 < thirdCellX) ? minX01 : thirdCellX;  // src: GUESS (low)

    unsigned endY = maxY + 1;  // src: GUESS (medium)
    if (minY < endY) {
        unsigned endX = maxX + 1;  // src: GUESS (medium)
        unsigned y = minY;  // src: GUESS (medium)
        do {
            unsigned x = minXCell;  // src: GUESS (medium)
            if (minXCell < endX) {
                do {
                    if (BSNavmeshGrid_IsTriangleInGridCell(gridData, triIdx, y * (unsigned int)gridData->gridSize + x)) {
                        unsigned cellIdx = (unsigned int)gridData->gridSize * y + x;  // src: GUESS (medium)
                        unsigned idx;  // src: GUESS (medium)
                        {
                            ScrapAllocFunctor_1411e71f0 func(((char*)scrap));
                            idx = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&scrap->size, &func, scrap->capacity, 4u);
                        }
                        *((unsigned*)scrap->data + idx) = cellIdx;
                    }
                    ++x;
                } while (x < endX);
            }
            ++y;
        } while (y < endY);
    }

    return scrap->size;
}

// sub_1411e0e70  name: BSNavmesh::GetTriangleBounds  // src: GUESS (confidence: medium) (min/max over the three vertices of every triangle: +0x10 vertices (0xc), +0x28 triangles (0x10), +0x38 count)
// Written from the retail asm (gaps6, 2026-11-22); caller sub_1411e1040. Retail's compare chain: a coordinate below
// the running minimum replaces it and skips the maximum update; for the second vertex x the minimum is taken with
// minss after the max update. Nothing is written when the mesh has no triangles.
void BSNavmesh::GetTriangleBounds(float* outMin /* src: GUESS (medium) */, float* outMax /* src: GUESS (medium) */) {
    SKD_FN(1411e0e70);
    unsigned n = this->triangles.size;  // src: GUESS (medium)
    if (!n)
        return;
    const float* verts = (const float*)this->vertices.data;  // src: GUESS (medium)
    const unsigned short* triIdx = (const unsigned short*)this->triangles.data;  // src: GUESS (medium)
    const float* firstVert = verts + 3 * triIdx[0];  // src: GUESS (medium)
    float maxX = firstVert[0], maxY = firstVert[1], maxZ = firstVert[2];  // src: GUESS (medium)
    float minX = maxX, minY = maxY, minZ = maxZ;  // src: GUESS (medium)
    for (unsigned i = 0; i < n; ++i) {  // src: GUESS (high)
        const unsigned short* t = triIdx + 8 * (unsigned short)i;  // src: GUESS (medium)
        // vertex 0
        const float* a = verts + 3 * t[0];  // src: GUESS (medium)
        float ax = a[0], ay = a[1], az = a[2];  // src: GUESS (medium)
        if (!(ax >= minX))
            minX = ax;
        else
            maxX = ax > maxX ? ax : maxX;
        if (!(ay >= minY))
            minY = ay;
        else
            maxY = ay > maxY ? ay : maxY;
        if (!(az >= minZ))
            minZ = az;
        else
            maxZ = az > maxZ ? az : maxZ;
        // vertex 1
        const float* b = verts + 3 * t[1];  // src: GUESS (medium)
        float bx = b[0], by = b[1], bz = b[2];  // src: GUESS (medium)
        if (bx >= minX)
            maxX = bx > maxX ? bx : maxX;
        float minX1 = bx < minX ? bx : minX;  // src: GUESS (medium)
        if (!(by >= minY))
            minY = by;
        else
            maxY = by > maxY ? by : maxY;
        if (!(bz >= minZ))
            minZ = bz;
        else
            maxZ = bz > maxZ ? bz : maxZ;
        // vertex 2
        const float* c = verts + 3 * t[2];  // src: GUESS (medium)
        float cx = c[0], cy = c[1], cz = c[2];  // src: GUESS (medium)
        if (!(cx >= minX1)) {
            minX = cx;
        } else {
            maxX = cx > maxX ? cx : maxX;
            minX = minX1;
        }
        if (!(cy >= minY))
            minY = cy;
        else
            maxY = cy > maxY ? cy : maxY;
        if (!(cz >= minZ))
            minZ = cz;
        else
            maxZ = cz > maxZ ? cz : maxZ;
    }
    outMin[1] = minY;
    outMin[0] = minX;
    outMin[2] = minZ;
    outMax[0] = maxX;
    outMax[1] = maxY;
    outMax[2] = maxZ;
}

// sub_1411df380  name: BSNavmesh::AddEntry  // src: GUESS (confidence: low) (reserves a slot in the array at self+0x28 via ReserveSlot, then writes the 16-byte value at the retu)
// BSTArray<16-byte> insert-at-index via sub_140ce0a20 with TLS tag 0x4C scope; returns index.
__int64 BSNavmesh::AddEntry(void* value__p) {
    SKD_FN(1411df380);
    Val16* value /* src: GUESS (medium) */ = (Val16*)value__p;
    TagScope_1411df380 tag(0x4C);
    Functor f;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.data = &this->triangles.data;
    unsigned index = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&this->triangles.size, &f,  // src: GUESS (medium)
                                                                                                                                    this->triangles.capacity, 0x10);
    s64 result = index;
    if (index != 0xFFFFFFFFu) {
        char* data = (char*)this->triangles.data;  // src: GUESS (medium)
        *(Val16*)&((clib::BSNavmeshTriangle*)data)[(unsigned long long)index].vertices[0] = *value;
    }
    return result;
}

// sub_1411df5a0  name: BSNavmesh::GetCoverData  // src: LE_MAP (matched by reading the code, confidence: high: unpacks cover level and two side flags of a triangle's edge; LE map, same parameters)
// sub_1411df5a0: unpacks 4-bit value and two flag bits from entry table at +0x28
uint16_t BSNavmesh::GetCoverData(uint16_t index, uint16_t slot, bool* outFlag1, bool* outFlag2) {
    SKD_FN(1411df5a0);
    uint32_t packed = *(uint32_t*)&((Struct_BSNavmesh_triangles_data_el_2*)this->triangles.data)[(uint64_t)index].unk0C;
    if ((packed & 0x0FBE0000u) > 0) {
        uint32_t shifted = packed >> (6 * (uint32_t)slot + 0x10);
        *outFlag1 = ((uint8_t)shifted & 0x10) > 0;
        *outFlag2 = ((uint8_t)shifted & 0x20) > 0;
        return (uint16_t)shifted & 0xF;
    }
    *outFlag1 = false;
    *outFlag2 = false;
    return 0;
}

// sub_1411e0010  name: BSNavmesh::GetMatchingEdge  // src: FO4_PDB (order: between 1411dfdd0 and 1411e0100; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 198, here 229)
// sub_1411e0010: query refcounted object via sub_1411eaa10/sub_1411dfdd0, copy result fields to a2, release ref.
bool BSNavmesh::GetMatchingEdge_1411e0010(BSNavmeshTriHandle* out /* src: GUESS (medium) */) {
    SKD_FN(1411e0010);
    RefHold holder;  // src: GUESS (medium) releases the refcounted object on scope exit
    holder.p = 0;
    bool found = false;  // src: GUESS (medium) return flag
    unsigned short outFlags;  // src: GUESS (low) 16-bit result copied to out+8
    unsigned outCount;  // src: GUESS (low) 32-bit result copied to out+0x10
    if (BSNavmeshInfo_GetNavMesh(*(char**)((Struct_1411e0010_self*)this), &holder.p)) {
        Struct_1411e0010_outRef* outRef = 0;  // src: GUESS (low) object pointer returned by sub_1411dfdd0
        outFlags = 0xFFFF;
        outCount = 0xFFFFFFFF;
        if (BSNavmesh_GetMatchingEdge_dfdd0((BSNavmesh*)holder.p, ((Struct_1411e0010_self*)this)->triangle, ((Struct_1411e0010_self*)this)->edge,
                                            &outRef, &outFlags, &outCount)) {
            Struct_1411e0010_outRef* ref = outRef;  // src: GUESS (low) object whose +0x110 field is copied
            out->navMeshInfo = ref->navMeshInfo;
            out->triangle = outFlags;
            out->edge = outCount;
            found = true;
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1411e02c0  name: BSNavmesh::GetDoorPortalArrayIndex  // src: LE_MAP (matched by reading the code, confidence: high: linear search of doorPortals for a triangle, returns index or -1; LE map)
// sub_1411e02c0: index of the 0x10-byte entry (+0x58, count +0x68) whose word +8 is the id, -1 otherwise
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
int BSNavmesh::GetDoorPortalArrayIndex(unsigned short id) {
    SKD_FN(1411e02c0);
    Struct_1411e02c0_self* self = (Struct_1411e02c0_self*)this;
    int n = self->doorPortalCount;
    Struct_1411e02c0_entry* arr = (Struct_1411e02c0_entry*)self->doorPortals;
    for (int i = 0; i < n; ++i) {
        if (arr[(unsigned)i].triangle == id)
            return i;
    }
    return -1;
}

// sub_1411e0870  name: BSNavmesh::Reset  // src: GUESS (confidence: low) (calls a subobject vfunc, then iterates two member arrays 0xC and 0x10 strides clearing entries; retu)
long long BSNavmesh::Reset(char* context /* src: GUESS (low) */) {
    SKD_FN(1411e0870);
    Struct_1411e0870_self* self /* src: GUESS (high) */ = (Struct_1411e0870_self*)this;
    // Subobject at +0x108 gets its vfunc at +0x20 called first.
    char* subObj = (char*)self->parentCell;  // src: GUESS (medium)
    (*(void (**)(void*))(*(char**)subObj + 0x20))(subObj);
    unsigned entryCount = self->entryCount;  // src: GUESS (medium)
    long long byteOffset16 = 0;  // src: GUESS (medium)
    if (entryCount) {
        // First array: 12-byte entries at +0x40, each passed to sub_14124b070.
        long long byteOffset12 = 0;  // src: GUESS (medium)
        s64 remaining12 = entryCount;  // src: GUESS (medium)
        do {
            sub_14124b070((char*)self->extraEdgeInfo + byteOffset12, context);
            byteOffset12 += 0xC;
            --remaining12;
        } while (remaining12);
    }
    long long count = self->count;  // src: GUESS (medium)
    if ((unsigned)count) {
        // Second array: 16-byte entries at +0x58, each passed to sub_1411ebcf0.
        s64 remaining16 = count;  // src: GUESS (medium)
        do {
            BSNavmeshTriangleDoorPortal_FixupNumericID((char*)self->doorPortals + byteOffset16);
            byteOffset16 += 0x10;
            --remaining16;
        } while (remaining16);
    }
    return count;  // src: GUESS (low)
}

// sub_1411e2ed0  name: BSNavmesh::FindClosestValidTriangle  // src: GUESS (confidence: medium) (iterates an id list, skips flagged records, keeps the smallest |distance| from a triangle hit test, )
// sub_1411e2ed0 -- pick the best candidate id: fetches an id list from the table at this+0xa0
// (sub_1411dd270), and for each live candidate (flag bit 5 of its record clear) computes a signed
// distance with sub_1411e38d0; keeps the id with the smallest |distance| and stops early once
// one is below 40.0. Returns 0xffff when nothing qualifies.
unsigned short BSNavmesh::FindClosestValidTriangle(BSPathingLocation* ctxA /* src: GUESS (low) */, FindTriangleForLocationFilterCheckDeltaZ* ctxB /* src: GUESS (low) */) {
    SKD_FN(1411e2ed0);
    unsigned floatMaxBits = 0x7F7FFFFF;  // src: GUESS (high) bit pattern of FLT_MAX as initial best
    float best = *(float*)&floatMaxBits;  // src: GUESS (medium) smallest |distance| seen so far
    Struct_1411e2ed0_idList* idList = 0;  // src: GUESS (medium) id list returned by sub_1411dd270
    unsigned short bestId = 0xffff;  // src: GUESS (medium) result id, 0xffff = none
    BSNavmeshGrid_GetTriangleData(&this->meshGrid, ctxA, &idList);
    if (!idList) return bestId;
    bool done = false;  // src: GUESS (medium) set once a candidate is within 40.0
    unsigned count = idList->count;  // src: GUESS (medium) number of ids
    if (count == 0) return 0xffff;
    unsigned i = 0;  // src: GUESS (high) loop index over count
    u64 off = 0;  // src: GUESS (high) byte offset into the id array (2 bytes per id) [retyped off -> u64: GUESS (confidence: low), read off the code]
    do {
        if (done) return bestId;
        unsigned short id = *(unsigned short*)(off + (char*)idList->triangleIndices);  // src: GUESS (medium) candidate id from the list
        // skip candidates whose record has flag bit 5 set
        if (((((Struct_1411e2ed0_triangles_data_el*)this->triangles.data)[id].flags >> 5) & 1) == 0) {
            float d;  // src: GUESS (medium) signed distance from the hit test
            if (BSNavmesh_IsPointInsideTriangle_e38d0(this, id, ctxA, ctxB, &d)) {
                d = fabsf(d);
                if (!(d >= best)) {
                    done = !(d >= 40.0f);
                    best = d;
                    bestId = id;
                }
            }
        }
        i++;
        off += 2;
    } while (i < count);
    return bestId;  // src: GUESS (low)
}

// sub_1411e3cc0  name: BSNavmesh::ComputeNavMeshZForLocation  // src: FO4_PDB (?ComputeNavMeshZForLocation@BSNavmesh@@QEBA_NAEBVNiPoint3@@AEAUFindTriangleForLocationFilter@@AEAM@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 11.3)
// sub_1411e3cc0: walk index triples from a lookup record, triangle-test via sub_1411fa5f0, invoke virtual accept callback, write out-float.
bool BSNavmesh::ComputeNavMeshZForLocation_1411e3cc0(void* point__p, __int64* callback /* src: GUESS (low) */, float* outDist /* src: GUESS (medium) */) {
    SKD_FN(1411e3cc0);
    BSNavmesh* self /* src: GUESS (medium) */ = (BSNavmesh*)this;
    Pt* point /* src: GUESS (medium) */ = (Pt*)point__p;
    unsigned triCount = 0;  // src: GUESS (medium)
    bool hit = 0;  // src: GUESS (medium)
    Struct_1411e3cc0_lookup* lookup = 0;  // src: GUESS (medium)
    BSNavmeshGrid_GetTriangleData(&self->meshGrid, point, &lookup);
    Struct_1411e3cc0_lookup* idxCursor = lookup;  // src: GUESS (medium)
    if (!lookup) return 0;
    float hitDz = 0.0f;  // src: GUESS (medium)
    unsigned numIdx = lookup->numIndex;  // src: GUESS (medium)
    if (!numIdx) return 0;
    __int64 byteOff = 0;  // src: GUESS (medium)
    // 0x7F7FFFFF is the bit pattern of FLT_MAX, used as an unbounded height range
    unsigned maxBits = 0x7F7FFFFF;  // src: GUESS (high)
    float bigFloat = *(float*)&maxBits;  // src: GUESS (high)
    while (!hit) {
        char* verts = (char*)self->vertices.data;  // src: GUESS (medium)
        unsigned short* idxBlock = (unsigned short*)idxCursor->idxBlock;  // src: GUESS (medium) [retyped idxBlock -> unsigned short*: GUESS (confidence: low), read off the code]
        unsigned short triIdx = *(unsigned short*)((char*)idxBlock + byteOff);  // src: GUESS (medium)
        unsigned short* tri = (unsigned short*)((char*)self->triangles.data + 0x10 * (unsigned)triIdx);  // src: GUESS (medium)
        Pt A, B, C;
        float* pa = (float*)(verts + 0xC * (size_t)tri[0]);
        A.x = pa[0];
        A.y = pa[1];
        A.z = pa[2];
        float* pb = (float*)(verts + 0xC * (size_t)tri[1]);
        B.x = pb[0];
        B.y = pb[1];
        B.z = pb[2];
        float* pc = (float*)(verts + 0xC * (size_t)tri[2]);
        C.x = pc[0];
        C.y = pc[1];
        C.z = pc[2];
        hit = BSNavmeshMath_IsPointInsideTriangle(&A, &B, &C, point, &hitDz, bigFloat, bigFloat);  // src: GUESS (low)
        if (hit) {
            int params[4];  // src: GUESS (medium)
            params[0] = ((int*)point)[0];
            params[1] = ((int*)point)[1];
            *(float*)&params[2] = hitDz + point->z;
            hit = (*(bool (**)(void*, Pt*, char*, unsigned short, int*))(*(char**)callback + 8))(callback, point, (char*)self, triIdx, params);
        }
        if (hit)
            *outDist = hitDz + point->z;
        ++triCount;
        byteOff += 2;
        if (triCount >= numIdx) break;
        idxCursor = lookup;
    }
    return hit;  // src: GUESS (low)
}

// sub_1411e7120  name: BSNavmesh::GetCellIndexForPoint  // src: GUESS (confidence: medium) (converts a 2D point to origin-relative cell coords via sse_floor, clamps to the grid's cell count, r)
// sub_1411e7120: computes clamped 2D grid cell index from a 2D point
int BSNavmesh::GetCellIndexForPoint(const float* point /* src: GUESS (medium) */) {
    SKD_FN(1411e7120);  // src: GUESS (confidence: medium) (read off the code: this -> BSNavmesh)
    // this fields (no header yet): +0xA0 cell count, +0xA4/+0xA8 cell size, +0xAC/+0xB0 origin
    float x = (point[0] - this->meshGrid.gridBoundsMin.x) / this->meshGrid.columnSectionLen;  // src: GUESS (medium)
    float y = (point[1] - this->meshGrid.gridBoundsMin.y) / this->meshGrid.rowSectionLen;  // src: GUESS (medium)

    float fx = sse_floor(x);  // src: GUESS (medium)
    int dim = (int)this->meshGrid.gridSize;  // src: GUESS (medium)
    int ix = (int)fx;  // src: GUESS (medium)
    int max_idx = dim - 1;  // src: GUESS (medium)
    if (ix > max_idx) {
        ix = max_idx;
    } else if (ix < 0) {
        ix = 0;
    }

    float fy = sse_floor(y);  // src: GUESS (medium)
    int iy = (int)fy;  // src: GUESS (medium)
    if (iy <= max_idx) {
        max_idx = iy < 0 ? 0 : iy;
    }

    return ix + max_idx * dim;
}

// sub_1411df890  name: BSNavmesh::GetTriangleVertices  // src: GUESS (confidence: medium) (gives the three vertices of a triangle)
// sub_1411df890: retrieves pointers to the three 12-byte vertices of a triangle by index.
void BSNavmesh::GetTriangleVertices(uint16_t triIdx, void* out0__p, void* out1__p, void* out2__p) {
    SKD_FN(1411df890);
    const MeshData* self = (const MeshData*)this;
    Vec3** out0 = (Vec3**)out0__p;
    Vec3** out1 = (Vec3**)out1__p;
    Vec3** out2 = (Vec3**)out2__p;
    const TriEntry_1411df890* tri = &self->tris[triIdx];
    *out0 = &self->vertices[tri->v[0]];
    *out1 = &self->vertices[tri->v[1]];
    *out2 = &self->vertices[tri->v[2]];
}
