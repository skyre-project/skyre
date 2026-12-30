// NiOBBLeaf: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiOBBLeaf.h
#include "types/NiRefObject.h"
#include "types/NiOBBLeaf.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/NiOBBNode.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f41600_query: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f41600_query {
    unsigned char _pad_0[0x10];
    char unk10;  // 10
    unsigned char _pad_11[0x17];
    void* hitEntries;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x2];
    unsigned short allocatedHits;  // 32  src: GUESS (low)
    unsigned char _pad_34[0x4];
    unsigned int hitCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0xD];
    char isNormalWanted;  // 49  src: GUESS (medium)
    unsigned char _pad_4A[0x6];
};
static_assert(sizeof(Struct_140f41600_query) == 0x50, "Struct_140f41600_query layout");
}
extern "C" void NiOBBox_Transform(float* parent, float* child);  // 140f4a610
extern "C" int NiOBBox_TestIntersection_4a850(void* p, void* q);  // 140f4a850
extern "C" unsigned NiTArray_SetSize_230c0(char* a, unsigned idx, long long* val);  // 140f230c0
extern "C" bool NiCollision_RayTriangleIntersect(
    float* a1,
    float* a2,
    float* a3,
    float* a4,
    float* a5,
    char a6,
    float* a7,
    float* a8,
    float* a9,
    float* a10);
extern "C" long long NiBSScrapAdapter_AllocateFromBSScrap(unsigned n);  // 14156aca0
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct HitEntry {
    char* ref;
    Vec3 pos;
    Vec3 normal;
    float dist;
};

struct EHGuard {
    ~EHGuard() {}
};

}
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" int NiOBBLeaf_TestEdgeTri(float* end0, float* end1, float** triangle, float* normal, float planeDistance, float* velocity, float deltaTime, float* time, long long point);
namespace {
// Struct_140f42c60_leafB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f42c60_leafB {
    unsigned char _pad_0[0x8];
    unsigned char box[0x98];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vertices[0x8];           // A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140f42c60_leafB) == 0xA8, "Struct_140f42c60_leafB layout");
}
// sub_140f42c60: builds a local float/pointer context, validates via sub_140f42980, sets *a7, then dispatches to sub_140f40580.
namespace {
// Struct_140f42c60_outFlag: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f42c60_outFlag {
    unsigned char hasCollision;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140f42c60_outFlag) == 0x8, "Struct_140f42c60_outFlag layout");
}
extern "C" int NiOBBLeaf_FindIntersection_42980(void* a, void* b, void* c, void* d);
extern "C" void NiOBBox_ComputeNormal(const void* a, const void* b, void* c);
extern "C" long long NiOBBNode_CollisionCallback(char* a, void* ctx);
namespace {
struct Ctx {
    long long a[4];
    float f[10];
    long long q0;
    long long q1;
};
}

namespace {
// the virtual TestCollision (slot 002) of a leaf against one child of the other tree
bool TestChild_140f41210(NiOBBLeaf* leaf, NiOBBNode* child, char* selfBounds, char* otherBounds, int flags, int depth, int stampSelf, int stampOther) {
    return ((bool (*)(void*, void*, void*, void*, int, int, int, int))(*(const NiOBBLeaf_vtbl**)(leaf))->TestCollision)(
        leaf, child, selfBounds, otherBounds, flags, depth, stampSelf, stampOther);
}
}

// sub_140f41210  name: NiOBBLeaf::TestCollision  // src: FO4_PDB (NiOBBLeaf::TestCollision, vtable sim 0.68)
// body: MUDCRAB (gamebryo/nimain/NiOBBNode_f3f2d0.cpp)
bool NiOBBLeaf::TestCollision(NiOBBLeaf* other /* src: GUESS (medium) */, char* selfBounds /* src: GUESS (low) */, char* otherBounds /* src: GUESS (low) */, int flags /* src: GUESS (low) */, int depth /* src: GUESS (medium) */, int stampSelf /* src: GUESS (medium) */, int stampOther /* src: GUESS (medium) */) {
    SKD_FN(140f41210);
    // Refresh cached box copies when a stamp has changed (sub_140f4a610 = NiCollision_ConcatenateTransforms)
    if (stampSelf != (int)this->changeStamp) {
        NiOBBox_Transform((float*)&this->box, (float*)(selfBounds + 0x7c));
        this->changeStamp = stampSelf;
    }
    if (stampOther != (int)other->changeStamp) {
        NiOBBox_Transform((float*)&other->box, (float*)(otherBounds + 0x7c));
        other->changeStamp = stampOther;
    }
    if (!NiOBBox_TestIntersection_4a850(&this->box, &other->box))
        return false;
    if (((bool (*)(void*))(*(const NiOBBLeaf_vtbl**)(other))->IsLeaf)(other))
        return true;
    if (!depth || (!other->left && !other->right))
        return true;
    // Recurse into both children of the other node
    return TestChild_140f41210(this, other->left, selfBounds, otherBounds, flags, depth - 1, stampSelf, stampOther) ||
           TestChild_140f41210(this, other->right, selfBounds, otherBounds, flags, depth - 1, stampSelf, stampOther);
}

// sub_140f41600  name: NiOBBLeaf::FindIntersections  // src: FO4_PDB (?FindIntersections@NiOBBLeaf@@UEAAHAEBVNiPoint3@@0AEAVNiPick@@AEA_NPEAVNiAVObject@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 9.0 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f41600: tests triangle intersection and records hit point, distance, and normal
long long NiOBBLeaf::FindIntersections(float* rayOrigin /* src: GUESS (low) */, float* rayDir /* src: GUESS (low) */, char* query /* src: GUESS (medium) */, bool* outHit /* src: GUESS (high) */, char* ref /* src: GUESS (medium) */, int stamp /* src: GUESS (low) */) {
    SKD_FN(140f41600);
    EHGuard guard;
    if (stamp != (int)this->changeStamp) {
        NiOBBox_Transform((float*)&this->box, (float*)(ref + 0x7c));
        this->changeStamp = stamp;
    }

    Vec3 hitPos;
    *(long long*)&hitPos.x = 0;
    *(int*)&hitPos.z = 0;

    float out1;
    float out2;

    bool hit = NiCollision_RayTriangleIntersect(
        rayOrigin,
        rayDir,
        (float*)this->vertex0,
        (float*)this->vertex1,
        (float*)this->vertex2,
        ((Struct_140f41600_query*)query)->unk10,
        &hitPos.x,
        (float*)&stamp,
        &out2,
        &out1);
    *outHit = hit;

    if (hit) {
        unsigned int count = ((Struct_140f41600_query*)query)->hitCount;
        unsigned short cap = ((Struct_140f41600_query*)query)->allocatedHits;
        HitEntry* entry;

        // hit list: reuse a slot when below capacity, otherwise allocate a new entry
        if (count < cap) {
            entry = ((HitEntry**)((Struct_140f41600_query*)query)->hitEntries)[count];
            NiRefObject* oldRef = (NiRefObject*)entry->ref;
            if ((char*)oldRef != ref) {
                if (ref) {
                    _InterlockedIncrement((volatile long*)(ref + 8));
                }
                entry->ref = ref;
                if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1) {
                    oldRef->DeleteThis();
                }
            }
        } else {
            entry = (HitEntry*)NiBSScrapAdapter_AllocateFromBSScrap(0x28);
            *(HitEntry**)&outHit = entry;
            entry->ref = nullptr;
            entry->pos.x = NiPoint3_ZERO;
            entry->pos.y = g_HighProcessData_ctor_float;
            entry->pos.z = g_HighProcessData_ctor_float_2;
            entry->normal.x = NiPoint3_ZERO;
            entry->normal.y = g_HighProcessData_ctor_float;
            entry->normal.z = g_HighProcessData_ctor_float_2;
            *(int*)&entry->dist = 0;
            if (ref) {
                _InterlockedIncrement((volatile long*)(ref + 8));
                ((HitEntry*)outHit)->ref = ref;
            }
            NiTArray_SetSize_230c0(query + 0x20, ((Struct_140f41600_query*)query)->allocatedHits, (long long*)&outHit);
        }

        ++((Struct_140f41600_query*)query)->hitCount;
        entry->pos.x = hitPos.x;
        entry->pos.y = hitPos.y;
        entry->pos.z = hitPos.z;
        entry->dist = *(float*)&stamp;

        if (((Struct_140f41600_query*)query)->isNormalWanted != 0) {
            float* edgeEndPtr = (float*)this->vertex1;
            float* edgeStartPtr = (float*)this->vertex0;
            float originX = edgeStartPtr[0];
            float e1x = edgeEndPtr[0] - originX;
            float originY = edgeStartPtr[1];
            float e1y = edgeEndPtr[1] - originY;
            float originZ = edgeStartPtr[2];
            float e1z = edgeEndPtr[2] - originZ;

            float* thirdVertexPtr = (float*)this->vertex2;
            float e2x = thirdVertexPtr[0] - originX;
            float e2y = thirdVertexPtr[1] - originY;
            float e2z = thirdVertexPtr[2] - originZ;

            float nx = (e2z * e1y) - (e2y * e1z);
            float ny = (e2x * e1z) - (e2z * e1x);
            float nz = (e2y * e1x) - (e2x * e1y);

            float lenSq = (ny * ny) + (nx * nx) + (nz * nz);
            float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));

            if (len > kFloat_1em6_copy2) {
                float invLen = kFloat_1_copy10 / len;
                nx *= invLen;
                ny *= invLen;
                nz *= invLen;
            } else {
                nx = 0.0f;
                ny = 0.0f;
                nz = 0.0f;
            }

            entry->normal.x = nx;
            entry->normal.y = ny;
            entry->normal.z = nz;
        }
    }

    return 0;
}

// sub_140f42d60  name: NiOBBLeaf::`scalar deleting destructor'  // src: FO4_PDB (NiOBBLeaf::`scalar deleting destructor', vtable sim 0.74)
// sub_140f42d60: calls sub_140f3ebf0((NiOBBNode*)this); if (flags & 1) sub_1415a743c(this, 0xb8); returns this.
NiOBBLeaf* NiOBBLeaf::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f42d60);
    this->Destruct();
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0xb8);
    return this;
}

// sub_140f41930  name: NiOBBLeaf::ComputeBarycenter  // src: FO4_PDB (order: between 140f41360 and 140f42c60; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 504, here 492)
// locals: src: GUESS (confidence: medium) (named from their use)
// Barycentric coordinates of point a4 on triangle (a1, a2, a3) into a5
// static
float* NiOBBLeaf::ComputeBarycenter(float* triA /* src: GUESS (high) */, float* triB /* src: GUESS (high) */, float* triC /* src: GUESS (high) */, float* point /* src: GUESS (high) */, float* bary /* src: GUESS (high) */) {
    SKD_FN(140f41930);
    float aRelX = triA[0] - triC[0];  // src: GUESS (high)
    float aRelY = triA[1] - triC[1];  // src: GUESS (high)
    float aRelZ = triA[2] - triC[2];  // src: GUESS (high)

    float bRelX = triB[0] - triC[0];  // src: GUESS (high)
    float bRelY = triB[1] - triC[1];  // src: GUESS (high)
    float bRelZ = triB[2] - triC[2];  // src: GUESS (high)

    float pRelX = point[0] - triC[0];  // src: GUESS (high)
    float pRelY = point[1] - triC[1];  // src: GUESS (high)
    float pRelZ = point[2] - triC[2];  // src: GUESS (high)

    float dotAA = aRelY * aRelY + aRelX * aRelX + aRelZ * aRelZ;  // src: GUESS (medium)
    float dotBA = bRelY * aRelY + bRelX * aRelX + bRelZ * aRelZ;  // src: GUESS (medium)
    float dotBB = bRelY * bRelY + bRelX * bRelX + bRelZ * bRelZ;  // src: GUESS (medium)
    float dotCA = pRelY * aRelY + pRelX * aRelX + pRelZ * aRelZ;  // src: GUESS (medium)
    float dotCB = pRelY * bRelY + pRelX * bRelX + pRelZ * bRelZ;  // src: GUESS (medium)

    float invDenom = 1.0f / (dotBB * dotAA - dotBA * dotBA);  // src: GUESS (medium)
    float u = (dotCA * dotBB - dotCB * dotBA) * invDenom;  // src: GUESS (medium)
    float v = (dotCB * dotAA - dotCA * dotBA) * invDenom;  // src: GUESS (medium)
    float w = 1.0f - u - v;  // src: GUESS (medium)

    bary[0] = u;
    bary[1] = v;
    bary[2] = w;
    return bary;  // src: GUESS (low)
}

// sub_140f42790  name: NiOBBLeaf::FindIntersection  // src: FO4_PDB (order: between 140f41360 and 140f42c60; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 442, here 489)
// sub_140f42790: builds a plane normal from a2 edge vectors, calls sub_140f42370 on three a1 pairs, ORs results.
// static
int NiOBBLeaf::FindIntersection(float** verts1 /* src: GUESS (medium) */, float** verts2 /* src: GUESS (medium) */, float* bounds /* src: GUESS (low) */, float tolerance /* src: GUESS (low) */, float* hitOut /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */) {
    SKD_FN(140f42790);
    float normal[3];  // src: GUESS (medium) plane normal, cross product of two edges
    float* tri2v1 = verts2[1];  // src: GUESS (medium) second vertex of triangle 2
    float ax = **verts2;  // src: GUESS (medium) first vertex x
    float ay = (*verts2)[1];  // src: GUESS (medium) first vertex y
    float e1x = *tri2v1 - ax;  // src: GUESS (medium) edge 1 x
    float az = (*verts2)[2];  // src: GUESS (medium) first vertex z
    float e1y = tri2v1[1] - ay;  // src: GUESS (medium) edge 1 y
    float* tri2v2 = verts2[2];  // src: GUESS (medium) third vertex of triangle 2
    float e1z = tri2v1[2] - az;  // src: GUESS (medium) edge 1 z
    float* tri1v1 = verts1[1];  // src: GUESS (low) triangle 1 vertex
    float e2x = *tri2v2 - ax;  // src: GUESS (medium) edge 2 x
    float e2y = tri2v2[1] - ay;  // src: GUESS (medium) edge 2 y
    float* tri1v0 = *verts1;  // src: GUESS (low) triangle 1 vertex
    float e2z = tri2v2[2] - az;  // src: GUESS (medium) edge 2 z
    normal[0] = (float)(e2z * e1y) - (float)(e2y * e1z);
    normal[1] = (float)(e2x * e1z) - (float)(e2z * e1x);
    normal[2] = (float)(e2y * e1x) - (float)(e2x * e1y);
    float planeD = (float)((float)(normal[1] * ay) + (float)(normal[0] * ax)) + (float)(normal[2] * az);  // src: GUESS (medium) plane offset
    int hit0 = NiOBBLeaf_TestEdgeTri(tri1v0, tri1v1, verts2, normal, planeD, bounds, tolerance, hitOut, ctx);  // src: GUESS (low) test pair 0
    int hit1 = NiOBBLeaf_TestEdgeTri(*verts1, verts1[2], verts2, normal, planeD, bounds, tolerance, hitOut, ctx) | hit0;  // src: GUESS (low) test pair 1
    return hit1 | NiOBBLeaf_TestEdgeTri(verts1[1], verts1[2], verts2, normal, planeD, bounds, tolerance, hitOut, ctx);
}

// sub_140f42c60  name: NiOBBLeaf::FaceFaceCollision  // src: FO4_PDB (NiOBBLeaf::FaceFaceCollision, Diaphora partial match (Local affinity, ratio 0.710), agrees with candidate rank 1)
long long NiOBBLeaf::FaceFaceCollision(void* leafB__p, s64 pkRoot0 /* name src: FO4_PDB */ /* src: GUESS (low) */, s64 pkRoot1 /* name src: FO4_PDB */ /* src: GUESS (low) */, s64 pkObj0 /* name src: FO4_PDB */ /* src: GUESS (low) */, s64 pkObj1 /* name src: FO4_PDB */ /* src: GUESS (low) */, void* outFlag__p) {
    SKD_FN(140f42c60);
    char* leafA /* src: GUESS (medium) */ = (char*)this;
    Struct_140f42c60_leafB* leafB /* src: GUESS (medium) */ = (Struct_140f42c60_leafB*)leafB__p;
    Struct_140f42c60_outFlag* outFlag /* src: GUESS (medium) */ = (Struct_140f42c60_outFlag*)outFlag__p;
    Ctx pairCtx;  // src: GUESS (medium)
    pairCtx.q0 = 0;
    pairCtx.q1 = 0;
    pairCtx.a[2] = pkObj0;
    pairCtx.f[0] = 0.0f;
    pairCtx.a[0] = pkRoot0;
    pairCtx.a[1] = pkRoot1;
    pairCtx.a[3] = pkObj1;
    pairCtx.f[1] = NiPoint3_ZERO;
    pairCtx.f[2] = g_HighProcessData_ctor_float;
    pairCtx.f[3] = g_HighProcessData_ctor_float_2;
    pairCtx.f[4] = NiPoint3_ZERO;
    pairCtx.f[5] = g_HighProcessData_ctor_float;
    pairCtx.f[6] = g_HighProcessData_ctor_float_2;
    pairCtx.f[7] = NiPoint3_ZERO;
    pairCtx.f[8] = g_HighProcessData_ctor_float;
    pairCtx.f[9] = g_HighProcessData_ctor_float_2;
    // validation failed: no collision candidate
    if (!NiOBBLeaf_FindIntersection_42980(leafA, leafB, &pairCtx.f[0], &pairCtx.f[1]))
        return 0;
    outFlag->hasCollision = 1;
    // +0xa0 is the leaf's per-node field (vertex0 in the layout)
    pairCtx.q0 = (long long)(leafA + 0xa0);
    pairCtx.q1 = (long long)&leafB->vertices;
    // +8 is the leaf's box (NiOBBox) at offset 0x08
    NiOBBox_ComputeNormal(leafA + 8, &pairCtx.f[1], &pairCtx.f[4]);
    NiOBBox_ComputeNormal(&leafB->box, &pairCtx.f[1], &pairCtx.f[7]);
    return NiOBBNode_CollisionCallback(leafA, &pairCtx);
}
