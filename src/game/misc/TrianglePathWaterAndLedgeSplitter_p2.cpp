// TrianglePathWaterAndLedgeSplitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TrianglePathWaterAndLedgeSplitter.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TrianglePathWaterAndLedgeSplitter.cpp.
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "types/BSNavmesh.h"
#include "types/Struct_1411e0100.h"
#include "types/TrianglePathWaterAndLedgeSplitter.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_1411c0a10_tris1_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411c0a10_tris1_h {
    unsigned char _pad_0[0x6];
    unsigned char edgeLinks[0x8];  // 06  src: GUESS (medium)
};
}

namespace {
// Struct_1411c0a10_unk40_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c0a10_unk40_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1411c0a10_unk40_el) == 0xC, "Struct_1411c0a10_unk40_el layout");
}

namespace {
// Struct_1411c0a10_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c0a10_unk28_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1411c0a10_unk28_el) == 0x10, "Struct_1411c0a10_unk28_el layout");
}

// Opaque_1411c0a10_link__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411c0a10_link__p;

// Opaque_1411c0a10_tri1__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411c0a10_tri1__p;

// Opaque_1411c0a10_tri2__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411c0a10_tri2__p;

namespace {
// Struct_1411c0a10_m1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c0a10_m1 {
    unsigned char _pad_0[0x10];
    void* vertices;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    Struct_1411c0a10_unk28_el* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c0a10_m1) == 0x30, "Struct_1411c0a10_m1 layout");
}

namespace {
// Struct_1411c0a10_t1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c0a10_t1 {
    unsigned char _pad_0[0xC];
    int flags;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1411c0a10_t1) == 0x10, "Struct_1411c0a10_t1 layout");
}

namespace {
// Struct_1411c0a10_t2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c0a10_t2 {
    unsigned char _pad_0[0xC];
    unsigned int triangleFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c0a10_t2) == 0x10, "Struct_1411c0a10_t2 layout");
}

namespace {
// Struct_1411c0a10_mesh1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c0a10_mesh1 {
    unsigned char _pad_0[0x28];
    void* triangles;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x10];
    Struct_1411c0a10_unk40_el* edgeInfos;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned int edgeInfoCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1411c0a10_mesh1) == 0x58, "Struct_1411c0a10_mesh1 layout");
}
struct V3_1411df7f0 {
    float x;
    float y;
    float z;
};
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void** BSTSmartPointer_MovementMessage_assign(void** smartPtr, void* newObj);  // 1411c4da0
extern "C" bool BSNavmesh_GetEdgeVertices_df7f0(char* self, unsigned short tri, unsigned c, V3_1411df7f0* out1, V3_1411df7f0* out2);
extern "C" unsigned char BSNavmesh_GetMatchingEdge_e0100(char* d, char* o);  // 1411e0100
extern "C" bool BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(V3_1411df7f0* a1, V3_1411df7f0* a2, V3_1411df7f0* a3, V3_1411df7f0* a4, float* out);  // 1411fb290
struct MovementMessageJump;
extern "C" bool BSPathing_FindBestActorLocationFromTriangleEdge(void* self, void* edge, float t, float r, void* out);  // 1411bfa50
extern "C" MovementMessageJump* MovementMessageJump_ctor(MovementMessageJump* self, float jumpHeight);  // 14121b2e0
extern "C" float DAT_141824804;
extern "C" float DAT_1420d3d78;
extern "C" void* DAT_1431ec8d8;
namespace {

struct TriDesc {
    char* mesh;
    uint16_t tri;
};

struct EdgeDesc {
    char* mesh;
    uint16_t tri;
    int32_t unk0c;
    int32_t edge;  // +0x10: retail reads the edge index here (a3+0x10, oppEdge rbp+0xf); sub_1411e0100 writes it
};
static_assert(sizeof(EdgeDesc) == 0x18, "retail layout");

// retail: the point starts 8-aligned at +0x10 (stored as a qword x,y + a dword z), not packed at +0xc
struct PortalPoint {
    char* mesh;                         // +0x00
    uint16_t tri;                       // +0x08
    alignas(8) V3_1411df7f0 pt;         // +0x10
};
static_assert(offsetof(PortalPoint, pt) == 0x10 && sizeof(PortalPoint) == 0x20, "retail layout");

struct PortalLink {
    char* mesh1;                        // +0x00
    uint16_t tri1;                      // +0x08
    alignas(8) V3_1411df7f0 pt1;        // +0x10
    void* obj1;                         // +0x20
    char* mesh2;                        // +0x28
    uint16_t tri2;                      // +0x30
    alignas(8) V3_1411df7f0 pt2;        // +0x38
    void* obj2;                         // +0x48
};
static_assert(offsetof(PortalLink, obj1) == 0x20 && offsetof(PortalLink, obj2) == 0x48, "retail layout");

struct Obj20 {
    char data[0x20];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Obj20(float f) { MovementMessageJump_ctor((MovementMessageJump*)this, f); }
};

__forceinline void ReleaseRef(void*& p) {
    NiRefObject* c = (NiRefObject*)p;
    if (c) {
        p = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&c->_refCount, -1) == 1) {
            ((PolymorphicObject*)c)->DeletingDtor(1);
        }
    }
}

}

// sub_1411c0a10  name: TrianglePathWaterAndLedgeSplitter::ShouldSplit  // src: FO4_PDB (TrianglePathWaterAndLedgeSplitter::ShouldSplit, vtable sim 0.63)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1411c0a10: navmesh edge portal link computation
unsigned int TrianglePathWaterAndLedgeSplitter::ShouldSplit(Opaque_1411c0a10_tri1__p* tri1__p, Struct_1411e0100* edgeDesc__p, Opaque_1411c0a10_tri2__p* tri2__p, Opaque_1411c0a10_link__p* link__p) {
    SKD_FN(1411c0a10);
    TriDesc* tri1 /* src: GUESS (medium) */ = (TriDesc*)tri1__p;
    Struct_1411e0100* edgeDesc /* src: GUESS (medium) */ = edgeDesc__p;
    TriDesc* tri2 /* src: GUESS (medium) */ = (TriDesc*)tri2__p;
    PortalLink* link /* src: GUESS (medium) */ = (PortalLink*)link__p;
    Struct_1411c0a10_mesh1* mesh1 = (Struct_1411c0a10_mesh1*)tri1->mesh;
    char* tris1 = (char*)mesh1->triangles;
    uint16_t triIdx1 = tri1->tri;
    Struct_1411c0a10_t1* firstTri = &((Struct_1411c0a10_t1*)tris1)[triIdx1];
    Struct_1411c0a10_t2* secondTri = (Struct_1411c0a10_t2*)&((clib::BSNavmeshTriangle*)(((BSNavmesh*)tri2->mesh)->triangles.data))[tri2->tri];
    int64_t edgeIdx = (int32_t)edgeDesc->unk10;
    uint32_t* edgeInfo = nullptr;

    if ((uint32_t)edgeIdx <= 2) {
        int32_t flags = firstTri->flags;
        if (_bittest((const long*)&flags, edgeIdx)) {
            uint32_t idx = ((uint16_t*)((Struct_1411c0a10_tris1_h*)tris1)->edgeLinks)[(edgeIdx + 8LL * triIdx1)];
            if (idx < mesh1->edgeInfoCount) {
                edgeInfo = (uint32_t*)(mesh1->edgeInfos)[idx].unk00;
            }
        }
    }

    if (!firstTri || !secondTri)
        return (unsigned int)(bool)(false);

    if (!edgeInfo || *edgeInfo != 2) {
        uint32_t secondFlags = secondTri->triangleFlags >> 9;
        uint32_t firstFlags = (uint32_t)firstTri->flags >> 9;
        if (((uint8_t)(secondFlags ^ firstFlags) & 1) == 0)
            return (unsigned int)(bool)(false);
    }

    V3_1411df7f0 edgeStartA = {0.0f, 0.0f, 0.0f};  // src: GUESS (low)
    V3_1411df7f0 edgeStartB = {0.0f, 0.0f, 0.0f};  // src: GUESS (low)

    bool res = BSNavmesh_GetEdgeVertices_df7f0((char*)edgeDesc->unk00, edgeDesc->unk08, edgeIdx, &edgeStartA, &edgeStartB);
    if (res) {
        Struct_1411c0a10_m1* firstMesh = (Struct_1411c0a10_m1*)tri1->mesh;
        uint16_t* firstIndices = (uint16_t*)(firstMesh->triangles)[tri1->tri].unk00;
        float* verts1 = (float*)firstMesh->vertices;
        uint64_t i1_0 = 3ULL * firstIndices[0];
        V3_1411df7f0 firstCentroid;
        firstCentroid.x = verts1[i1_0];
        firstCentroid.y = verts1[i1_0 + 1];
        firstCentroid.z = verts1[i1_0 + 2];

        verts1 = (float*)firstMesh->vertices;
        uint64_t i1_1 = 3ULL * firstIndices[1];
        firstCentroid.x += verts1[i1_1];
        firstCentroid.y += verts1[i1_1 + 1];
        firstCentroid.z += verts1[i1_1 + 2];

        verts1 = (float*)firstMesh->vertices;
        uint64_t i1_2 = 3ULL * firstIndices[2];
        firstCentroid.x += verts1[i1_2];
        firstCentroid.y += verts1[i1_2 + 1];
        float z1_2 = verts1[i1_2 + 2];

        float third = kFloat_0p333333;
        firstCentroid.x *= third;
        firstCentroid.y *= third;
        firstCentroid.z = (z1_2 + firstCentroid.z) * third;

        Struct_1411c0a10_m1* secondMesh = (Struct_1411c0a10_m1*)tri2->mesh;
        uint16_t* secondIndices = (uint16_t*)(secondMesh->triangles)[tri2->tri].unk00;
        float* verts2 = (float*)secondMesh->vertices;
        uint64_t i2_0 = 3ULL * secondIndices[0];
        V3_1411df7f0 secondCentroid;
        secondCentroid.x = verts2[i2_0];
        secondCentroid.y = verts2[i2_0 + 1];
        secondCentroid.z = verts2[i2_0 + 2];

        verts2 = (float*)secondMesh->vertices;
        uint64_t i2_1 = 3ULL * secondIndices[1];
        secondCentroid.x += verts2[i2_1];
        secondCentroid.y += verts2[i2_1 + 1];
        secondCentroid.z += verts2[i2_1 + 2];

        verts2 = (float*)secondMesh->vertices;
        uint64_t i2_2 = 3ULL * secondIndices[2];
        secondCentroid.x += verts2[i2_2];
        secondCentroid.y += verts2[i2_2 + 1];
        float z2_2 = verts2[i2_2 + 2];

        secondCentroid.x *= third;
        secondCentroid.y *= third;
        secondCentroid.z = (z2_2 + secondCentroid.z) * third;

        uint32_t fltMaxBits = 0x7f7fffff;
        float t_val1 = *(float*)&fltMaxBits;
        if (!BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(&edgeStartA, &edgeStartB, &firstCentroid, &secondCentroid, &t_val1))
            t_val1 = 0.5f;

        EdgeDesc oppEdge;
        res = BSNavmesh_GetMatchingEdge_e0100((char*)edgeDesc, (char*)&oppEdge) != 0;
        if (res) {
            V3_1411df7f0 oppStartA = {0.0f, 0.0f, 0.0f};  // src: GUESS (low)
            V3_1411df7f0 oppStartB = {0.0f, 0.0f, 0.0f};  // src: GUESS (low)
            res = BSNavmesh_GetEdgeVertices_df7f0(oppEdge.mesh, oppEdge.tri, oppEdge.edge, &oppStartA, &oppStartB);
            if (res) {
                float t_val2 = *(float*)&fltMaxBits;
                if (!BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(&oppStartA, &oppStartB, &firstCentroid, &secondCentroid, &t_val2))
                    t_val2 = 0.5f;

                PortalPoint startPoint;
                startPoint.pt.x = 0.0f;
                startPoint.pt.y = 0.0f;
                startPoint.pt.z = 0.0f;
                PortalPoint endPoint;
                endPoint.pt.x = 0.0f;
                endPoint.pt.y = 0.0f;
                endPoint.pt.z = 0.0f;

                if (BSPathing_FindBestActorLocationFromTriangleEdge(BSPathing_pInstance, edgeDesc, t_val1, this->actorRadius, &startPoint) &&
                    BSPathing_FindBestActorLocationFromTriangleEdge(BSPathing_pInstance, &oppEdge, t_val2, this->actorRadius, &endPoint)) {
                    res = true;
                    link->mesh1 = startPoint.mesh;
                    link->tri1 = startPoint.tri;
                    link->pt1 = startPoint.pt;

                    if (edgeInfo && *edgeInfo == 2) {
                        Obj20* o = new Obj20(fLedgeJumpHeightBuffer_Pathfinding);
                        BSTSmartPointer_MovementMessage_assign(&link->obj1, o);
                    } else {
                        ReleaseRef(link->obj1);
                    }

                    link->mesh2 = endPoint.mesh;
                    link->tri2 = endPoint.tri;
                    link->pt2 = endPoint.pt;
                    ReleaseRef(link->obj2);
                    return (unsigned int)(bool)(res);
                }
                return (unsigned int)(bool)(false);
            }
        }
    }
    return (unsigned int)(bool)(res);
}
