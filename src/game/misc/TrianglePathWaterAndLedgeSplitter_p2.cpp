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
    unsigned char unk06[0x8];  // 06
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
    void* unk10;  // 10
    unsigned char _pad_18[0x10];
    Struct_1411c0a10_unk28_el* unk28;  // 28
};
static_assert(sizeof(Struct_1411c0a10_m1) == 0x30, "Struct_1411c0a10_m1 layout");
}

namespace {
// Struct_1411c0a10_t1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c0a10_t1 {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_1411c0a10_t1) == 0x10, "Struct_1411c0a10_t1 layout");
}

namespace {
// Struct_1411c0a10_t2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c0a10_t2 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_1411c0a10_t2) == 0x10, "Struct_1411c0a10_t2 layout");
}

namespace {
// Struct_1411c0a10_mesh1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c0a10_mesh1 {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
    unsigned char _pad_30[0x10];
    Struct_1411c0a10_unk40_el* unk40;  // 40
    unsigned char _pad_48[0x8];
    unsigned int unk50;  // 50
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
extern "C" void** BSTSmartPointer_MovementMessage_assign(void** a1, void* a2);  // 1411c4da0
extern "C" bool BSNavmesh_GetEdgeVertices_df7f0(char* self, unsigned short tri, unsigned c, V3_1411df7f0* out1, V3_1411df7f0* out2);
extern "C" unsigned char BSNavmesh_GetMatchingEdge_e0100(char* d, char* o);  // 1411e0100
extern "C" bool BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(V3_1411df7f0* a1, V3_1411df7f0* a2, V3_1411df7f0* a3, V3_1411df7f0* a4, float* out);  // 1411fb290
struct MovementMessageJump;
extern "C" bool BSPathing_FindBestActorLocationFromTriangleEdge(void* self, void* edge, float t, float r, void* out);  // 1411bfa50
extern "C" MovementMessageJump* MovementMessageJump_ctor(MovementMessageJump* self, float a2);  // 14121b2e0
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
// sub_1411c0a10: navmesh edge portal link computation
unsigned int TrianglePathWaterAndLedgeSplitter::ShouldSplit(Opaque_1411c0a10_tri1__p* tri1__p, Struct_1411e0100* edgeDesc__p, Opaque_1411c0a10_tri2__p* tri2__p, Opaque_1411c0a10_link__p* link__p) {
    SKD_FN(1411c0a10);
    TriDesc* tri1 /* src: GUESS (medium) */ = (TriDesc*)tri1__p;
    Struct_1411e0100* edgeDesc /* src: GUESS (medium) */ = edgeDesc__p;
    TriDesc* tri2 /* src: GUESS (medium) */ = (TriDesc*)tri2__p;
    PortalLink* link /* src: GUESS (medium) */ = (PortalLink*)link__p;
    Struct_1411c0a10_mesh1* mesh1 = (Struct_1411c0a10_mesh1*)tri1->mesh;
    char* tris1 = (char*)mesh1->unk28;
    uint16_t triIdx1 = tri1->tri;
    Struct_1411c0a10_t1* t1 = &((Struct_1411c0a10_t1*)tris1)[triIdx1];
    Struct_1411c0a10_t2* t2 = (Struct_1411c0a10_t2*)&((clib::BSNavmeshTriangle*)(((BSNavmesh*)tri2->mesh)->triangles.data))[tri2->tri];
    int64_t edgeIdx = (int32_t)edgeDesc->unk10;
    uint32_t* edgeInfo = nullptr;

    if ((uint32_t)edgeIdx <= 2) {
        int32_t flags = t1->unk0C;
        if (_bittest((const long*)&flags, edgeIdx)) {
            uint32_t idx = ((uint16_t*)((Struct_1411c0a10_tris1_h*)tris1)->unk06)[(edgeIdx + 8LL * triIdx1)];
            if (idx < mesh1->unk50) {
                edgeInfo = (uint32_t*)(mesh1->unk40)[idx].unk00;
            }
        }
    }

    if (!t1 || !t2)
        return (unsigned int)(bool)(false);

    if (!edgeInfo || *edgeInfo != 2) {
        uint32_t f2 = t2->unk0C >> 9;
        uint32_t f1 = (uint32_t)t1->unk0C >> 9;
        if (((uint8_t)(f2 ^ f1) & 1) == 0)
            return (unsigned int)(bool)(false);
    }

    V3_1411df7f0 edgeStartA = {0.0f, 0.0f, 0.0f};  // src: GUESS (low)
    V3_1411df7f0 edgeStartB = {0.0f, 0.0f, 0.0f};  // src: GUESS (low)

    bool res = BSNavmesh_GetEdgeVertices_df7f0((char*)edgeDesc->unk00, edgeDesc->unk08, edgeIdx, &edgeStartA, &edgeStartB);
    if (res) {
        Struct_1411c0a10_m1* m1 = (Struct_1411c0a10_m1*)tri1->mesh;
        uint16_t* p1 = (uint16_t*)(m1->unk28)[tri1->tri].unk00;
        float* verts1 = (float*)m1->unk10;
        uint64_t i1_0 = 3ULL * p1[0];
        V3_1411df7f0 c1;
        c1.x = verts1[i1_0];
        c1.y = verts1[i1_0 + 1];
        c1.z = verts1[i1_0 + 2];

        verts1 = (float*)m1->unk10;
        uint64_t i1_1 = 3ULL * p1[1];
        c1.x += verts1[i1_1];
        c1.y += verts1[i1_1 + 1];
        c1.z += verts1[i1_1 + 2];

        verts1 = (float*)m1->unk10;
        uint64_t i1_2 = 3ULL * p1[2];
        c1.x += verts1[i1_2];
        c1.y += verts1[i1_2 + 1];
        float z1_2 = verts1[i1_2 + 2];

        float third = kFloat_0p333333;
        c1.x *= third;
        c1.y *= third;
        c1.z = (z1_2 + c1.z) * third;

        Struct_1411c0a10_m1* m2 = (Struct_1411c0a10_m1*)tri2->mesh;
        uint16_t* p2 = (uint16_t*)(m2->unk28)[tri2->tri].unk00;
        float* verts2 = (float*)m2->unk10;
        uint64_t i2_0 = 3ULL * p2[0];
        V3_1411df7f0 c2;
        c2.x = verts2[i2_0];
        c2.y = verts2[i2_0 + 1];
        c2.z = verts2[i2_0 + 2];

        verts2 = (float*)m2->unk10;
        uint64_t i2_1 = 3ULL * p2[1];
        c2.x += verts2[i2_1];
        c2.y += verts2[i2_1 + 1];
        c2.z += verts2[i2_1 + 2];

        verts2 = (float*)m2->unk10;
        uint64_t i2_2 = 3ULL * p2[2];
        c2.x += verts2[i2_2];
        c2.y += verts2[i2_2 + 1];
        float z2_2 = verts2[i2_2 + 2];

        c2.x *= third;
        c2.y *= third;
        c2.z = (z2_2 + c2.z) * third;

        uint32_t fltMaxBits = 0x7f7fffff;
        float t_val1 = *(float*)&fltMaxBits;
        if (!BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(&edgeStartA, &edgeStartB, &c1, &c2, &t_val1))
            t_val1 = 0.5f;

        EdgeDesc oppEdge;
        res = BSNavmesh_GetMatchingEdge_e0100((char*)edgeDesc, (char*)&oppEdge) != 0;
        if (res) {
            V3_1411df7f0 oppStartA = {0.0f, 0.0f, 0.0f};  // src: GUESS (low)
            V3_1411df7f0 oppStartB = {0.0f, 0.0f, 0.0f};  // src: GUESS (low)
            res = BSNavmesh_GetEdgeVertices_df7f0(oppEdge.mesh, oppEdge.tri, oppEdge.edge, &oppStartA, &oppStartB);
            if (res) {
                float t_val2 = *(float*)&fltMaxBits;
                if (!BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(&oppStartA, &oppStartB, &c1, &c2, &t_val2))
                    t_val2 = 0.5f;

                PortalPoint pp1;
                pp1.pt.x = 0.0f;
                pp1.pt.y = 0.0f;
                pp1.pt.z = 0.0f;
                PortalPoint pp2;
                pp2.pt.x = 0.0f;
                pp2.pt.y = 0.0f;
                pp2.pt.z = 0.0f;

                if (BSPathing_FindBestActorLocationFromTriangleEdge(BSPathing_pInstance, edgeDesc, t_val1, this->actorRadius, &pp1) &&
                    BSPathing_FindBestActorLocationFromTriangleEdge(BSPathing_pInstance, &oppEdge, t_val2, this->actorRadius, &pp2)) {
                    res = true;
                    link->mesh1 = pp1.mesh;
                    link->tri1 = pp1.tri;
                    link->pt1 = pp1.pt;

                    if (edgeInfo && *edgeInfo == 2) {
                        Obj20* o = new Obj20(fLedgeJumpHeightBuffer_Pathfinding);
                        BSTSmartPointer_MovementMessage_assign(&link->obj1, o);
                    } else {
                        ReleaseRef(link->obj1);
                    }

                    link->mesh2 = pp2.mesh;
                    link->tri2 = pp2.tri;
                    link->pt2 = pp2.pt;
                    ReleaseRef(link->obj2);
                    return (unsigned int)(bool)(res);
                }
                return (unsigned int)(bool)(false);
            }
        }
    }
    return (unsigned int)(bool)(res);
}
