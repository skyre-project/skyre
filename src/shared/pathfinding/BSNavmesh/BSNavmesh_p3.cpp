// BSNavmesh: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmesh.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSNavmesh.cpp.
#include "polymorphic_object.h"
#include "types/BSNavmesh.h"
#include <math.h>
#include "mem_tag_scope_field64.h"
#include "types/CombatNavmeshEdge.h"
#include "skd_ints.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include "global_names.h"  // global names
#include <stddef.h>
#include "types/CombatNavmeshSearchT.h"
#include "types/Struct_1412014f0.h"
#include "types/_nested.h"

namespace {
// Struct_1411e8630_outCap_a: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411e8630_outCap_a {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1411e8630_outCap_a) == 0xC, "Struct_1411e8630_outCap_a layout");
}

namespace {
// Struct_1411e8630_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411e8630_rec {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411e8630_rec) == 0x10, "Struct_1411e8630_rec layout");
}

namespace {
// Struct_1411e8630_cell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e8630_cell {
    void* list;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411e8630_cell) == 0x18, "Struct_1411e8630_cell layout");
}
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_1417ed6a8[];
extern "C" char DAT_1417f4248[];
extern "C" char DAT_141824804[];
extern "C" char DAT_141b5be28[];
extern "C" char DAT_1420d4d68[];
extern "C" char DAT_1420d4d80[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" void* DAT_1431ec8d8;
extern "C" char vtbl_141868420[];
extern "C" char vtbl_141868408[];
extern "C" bool BSPathing_DoAABBsOverlap(void* self, float* boxAMax, float* boxAMin, float* boxBMin, float* boxBMax);  // 1411bc2c0
extern "C" bool IsPointInBox(float* pos, float** xform, float a3, float a4);  // 1411f27c0
extern "C" char BSNavmeshMath_Find2DIntersection_fb320(float* a1, float* a2, float* a3, float* a4, float* a5);  // 1411fb320
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
namespace {
// output array layout (heap BSTArray<u16>: data +0, capacity +8, size +0x10)
inline unsigned* outSize(char* a) { return (unsigned*)(a + 0x10); }  // src: GUESS (medium)
inline unsigned short* outData(char* a) { return *(unsigned short**)(a); }  // src: GUESS (medium)
inline unsigned outCap(Struct_1411e8630_outCap_a* a) { return a->unk08; }  // src: GUESS (medium)
inline char* outFunctorVtbl() { return BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }  // src: GUESS (medium)

inline int floorInt(float x) { return floorf(x); }  // src: GUESS (medium)

struct Filter {
    void* vtbl;
    float dz0;
    float dz1;
};
struct alignas(16) Corners {
    Filter filter;  // rbp-0x38 .. -0x28
    float c[12];  // rbp-0x28: the four corners of the query box (xyz each)
};
struct Scratch {
    char out[8];  // sub_1411e38d0 out buffer
    unsigned short* tri;
};
}
namespace {
// Struct_1411e0100_arRetOtherEdge: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e0100_arRetOtherEdge {
    unsigned char _pad_0[0x8];
    unsigned char triangleIndex[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char edgeIndex[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411e0100_arRetOtherEdge) == 0x18, "Struct_1411e0100_arRetOtherEdge layout");
}
namespace {
// Struct_1411e0100_descriptor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411e0100_descriptor {
    void* navmesh;                        // 00  src: GUESS (medium)
    unsigned short triangleIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int edgeIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411e0100_descriptor) == 0x18, "Struct_1411e0100_descriptor layout");
}
extern "C" unsigned char BSNavmesh_GetMatchingEdge_dfdd0(void*, unsigned short, unsigned, void*, void*, void*);  // 1411dfdd0
namespace {
// Struct_1411e4c50_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e4c50_e {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x2];
};
static_assert(sizeof(Struct_1411e4c50_e) == 0xC, "Struct_1411e4c50_e layout");
}
namespace {
// Struct_1411e4c50_row: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e4c50_row {
    unsigned char _pad_0[0xC];
    unsigned int presenceMask;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411e4c50_row) == 0x10, "Struct_1411e4c50_row layout");
}
struct IAllocatorFunctor;
namespace {
struct TagScope_1411e4c50 {
    unsigned old;
    TagScope_1411e4c50() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x4C; }
    ~TagScope_1411e4c50() { core1_tlsAllocTag = old; }
};
struct Functor {
    void* vt;
    void* p;
    Functor(void* v, void* q) : vt(v), p(q) {}
    ~Functor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};

static inline char* lookup(char* self, unsigned long long idx /* src: GUESS (medium) */,
                           long long kind /* src: GUESS (medium) */) {
    char* r = 0;  // src: GUESS (medium) result entry or null
    if ((unsigned)kind <= 2) {
        char* tbl = *(char**)(self + 0x28);  // src: GUESS (medium) per-id index table
        unsigned mask = *(unsigned*)(tbl + 0x10 * idx + 0xC);  // src: GUESS (medium) presence bits
        if ((mask >> (unsigned)kind) & 1) {
            unsigned long long slot = *(unsigned short*)(tbl + 2 * (kind + 8 * idx) + 6);  // src: GUESS (medium) entry index
            if ((unsigned)slot < *(unsigned*)(self + 0x50))
                r = *(char**)(self + 0x40) + 12 * slot;
        }
    }
    return r;
}
}
extern "C" void BSNavmesh_DeleteExtraEdgeInfo(BSNavmesh* self, unsigned short removeIdx);  // 1411df120
namespace {
struct TagScope_1411e4de0 {
    unsigned old;
    __forceinline TagScope_1411e4de0(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1411e4de0() {
        core1_tlsAllocTag = old;
    }
};

struct RefObj {
    void (**vtbl)(RefObj*, uint32_t);
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
extern "C" unsigned DAT_14369a278;
namespace {
__forceinline float negs(float x, float m) {
    return _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(x), _mm_set_ss(m)));
}
}
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" unsigned short BSNavmesh_FindClosestValidTriangle(char* self, void* a, void* b);  // 1411e2ed0
extern "C" float* BSNavmesh_MoveAwayFromEdge(char* mesh, float* out, float* pos, float radius);  // 1411e45d0
extern "C" float DAT_141b5c730;
extern "C" float DAT_1417ff7c4;
extern "C" float DAT_1417f7cf0;
extern "C" float DAT_141b5be14;
extern "C" float DAT_14183f3c4;

// sub_1411e8630  name: NavMesh::QueryTrianglesForObject  // src: GUESS (confidence: low) (walks grid cells under the object AABB, filters triangles by AABB, centroid and edge tests, appends )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411e8630: broad-phase triangle query on a navmesh grid (a1: cell size +0xa4/+0xa8, origin +0xac/+0xb0, grid
// dim +0xa0, cells +0xc8 stride 0x18 {u16 tri list +0, count +0x10}, triangles +0x28 (0x10 each), vertices +0x10).
// For every grid cell overlapped by the AABB of the object *objectRef, each triangle not already in the output list (outList) and
// not flagged 0x20 is tested: its AABB must overlap the object (sub_1411bc2c0); then it is accepted if its centroid is
// inside (sub_1411f27c0), if the delta-Z filter finds it (sub_1411e38d0), or if one of its edges, brought into the
// frame of the object, hits one of the four box edges within the Z window (sub_1411fb320). Accepted triangle indices
// are appended (u16) to the heap array outList {data +0, capacity +8, size +0x10}. Sibling of sub_1411e7b60.
void BSNavmesh::QueryTrianglesForObject(float** objectRef /* src: GUESS (medium) */, float* halfExtents /* src: GUESS (medium) */, char* outList /* src: GUESS (medium) */) {
    SKD_FN(1411e8630);
    float* object = *objectRef;  // src: GUESS (medium)
    float ox = this->meshGrid.gridBoundsMin.x;  // src: GUESS (medium)
    float oy = this->meshGrid.gridBoundsMin.y;  // src: GUESS (medium)
    float invx = *(float*)kFloat_1_copy10 / this->meshGrid.columnSectionLen;  // src: GUESS (medium)
    float invy = *(float*)kFloat_1_copy10 / this->meshGrid.rowSectionLen;  // src: GUESS (medium)
    float startFracX = invx * (object[0x1F] - ox);  // src: GUESS (medium)
    float startFracY = invy * (object[0x20] - oy);  // src: GUESS (medium)
    int startCellX = floorInt(startFracX);  // src: GUESS (medium)
    int maxCell = (int)this->meshGrid.gridSize - 1;  // src: GUESS (medium)
    int endCellY = maxCell;  // src: GUESS (medium)
    if (startCellX <= maxCell) {
        if (startCellX < 0)
            startCellX = 0;
    } else {
        startCellX = maxCell;
    }
    int startCellY = floorInt(startFracY);  // src: GUESS (medium)
    if (startCellY <= maxCell) {
        if (startCellY < 0)
            startCellY = 0;
    } else {
        startCellY = maxCell;
    }
    float endFracX = invx * (object[0x22] - ox);  // src: GUESS (medium)
    float endFracY = invy * (object[0x23] - oy);  // src: GUESS (medium)
    int endCellX = floorInt(endFracX);  // src: GUESS (medium)
    if (endCellX <= maxCell) {
        if (endCellX < 0)
            endCellX = 0;
    } else {
        endCellX = maxCell;
    }
    int t = floorInt(endFracY);  // src: GUESS (low)
    if (t <= maxCell) {
        endCellY = t;
        if (t < 0)
            endCellY = 0;
    }

    Corners cr;  // src: GUESS (medium)
    float extentX = halfExtents[0];  // src: GUESS (medium)
    float extentY = halfExtents[1];  // src: GUESS (medium)
    cr.c[0] = object[0x19] - extentX;
    cr.c[1] = object[0x1A] - extentY;
    cr.c[2] = object[0x1B];
    cr.c[3] = object[0x19] - extentX;
    cr.c[4] = extentY + object[0x1D];
    cr.c[5] = object[0x1B];
    cr.c[6] = extentX + object[0x1C];
    cr.c[7] = extentY + object[0x1D];
    cr.c[8] = object[0x1B];
    cr.c[9] = extentX + object[0x1C];
    cr.c[10] = object[0x1A] - extentY;
    cr.c[11] = object[0x1B];

    float padAbove = *(float*)fMaxHeightFromNavmeshToObstacleBoxBottom_Pathfinding;  // src: GUESS (low)
    float zi = *(float*)fMaxHeightFromObstacleBoxToToNavmesh_Pathfinding;  // src: GUESS (low)
    float fmax = *(float*)kFloat_Max;  // src: GUESS (medium)
    float fmin = *(float*)kFloat_NegMax;  // src: GUESS (medium)
    float third = *(float*)kFloat_0p333333;  // src: GUESS (medium)

    for (unsigned y = startCellY; y <= (unsigned)endCellY; ++y) {  // src: GUESS (medium)
        for (unsigned x = startCellX; x <= (unsigned)endCellX; ++x) {  // src: GUESS (medium)
            Struct_1411e8630_cell* cell = (Struct_1411e8630_cell*)&((Struct_1412014f0*)this->meshGrid.gridData)[(unsigned)(this->meshGrid.gridSize * y + x)];  // src: GUESS (medium)
            if (!cell)
                continue;
            unsigned cnt = cell->count;  // src: GUESS (medium)
            if (!cnt)
                continue;
            unsigned entryIndex = 0;  // src: GUESS (medium)
            do {
                unsigned short* list = (unsigned short*)cell->list;  // src: GUESS (medium)
                unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium)
                unsigned osz = *outSize(outList);  // src: GUESS (medium)
                bool skip = false;  // src: GUESS (medium)
                if (osz) {
                    unsigned i = 0;  // src: GUESS (medium)
                    while (found == 0xFFFFFFFFu) {
                        found = i;
                        if (outData(outList)[i] != list[entryIndex])
                            found = 0xFFFFFFFFu;
                        if (++i >= osz)
                            break;
                    }
                    if (found != 0xFFFFFFFFu)
                        skip = true;
                }
                if (!skip) {
                    unsigned short* rec = (unsigned short*)&((clib::BSNavmeshTriangle*)this->triangles.data)[(unsigned long long)list[entryIndex]];  // src: GUESS (medium)
                    if (!((((Struct_1411e8630_rec*)rec)->flags >> 5) & 1)) {
                        alignas(16) float mn[4], mx[4];  // src: GUESS (medium)
                        mn[0] = mn[1] = mn[2] = fmax;
                        mx[0] = mx[1] = mx[2] = fmin;
                        float* verts = (float*)this->vertices.data;  // src: GUESS (medium)
                        // vertex 0
                        float* p = verts + 3ull * rec[0];  // src: GUESS (medium)
                        if (!(p[0] > fmax)) mn[0] = p[0];
                        if (!(p[1] > fmax)) mn[1] = p[1];
                        if (!(p[2] > fmax)) mn[2] = p[2];
                        if (p[0] >= fmin) mx[0] = p[0];
                        if (p[1] >= fmin) mx[1] = p[1];
                        if (p[2] >= fmin) mx[2] = p[2];
                        // vertices 1, 2
                        for (int k = 1; k <= 2; ++k) {  // src: GUESS (medium)
                            p = verts + 3ull * rec[k];
                            if (mn[0] >= p[0]) mn[0] = p[0];
                            if (mn[1] >= p[1]) mn[1] = p[1];
                            if (mn[2] >= p[2]) mn[2] = p[2];
                            if (!(mx[0] > p[0])) mx[0] = p[0];
                            if (!(mx[1] > p[1])) mx[1] = p[1];
                            if (!(mx[2] > p[2])) mx[2] = p[2];
                        }
                        mx[2] = mx[2] + padAbove;
                        mn[2] = mn[2] - zi;
                        float* o = *objectRef;  // src: GUESS (medium)
                        alignas(16) float hi[4], lo[4];  // src: GUESS (medium)
                        hi[0] = halfExtents[0] + o[0x22];
                        hi[1] = halfExtents[1] + o[0x23];
                        hi[2] = halfExtents[2] + o[0x24];
                        lo[0] = o[0x1F] - halfExtents[0];
                        lo[1] = o[0x20] - halfExtents[1];
                        lo[2] = o[0x21] - halfExtents[2];
                        if (BSPathing_DoAABBsOverlap(BSPathing_pInstance, lo, hi, mn, mx)) {
                            bool hit = false;  // src: GUESS (medium)
                            cr.filter.vtbl = vtbl_141868420;
                            cr.filter.dz0 = padAbove;
                            cr.filter.dz1 = zi;
                            unsigned short* rec2 = (unsigned short*)&((clib::BSNavmeshTriangle*)this->triangles.data)[(unsigned long long)list[entryIndex]];  // src: GUESS (medium)
                            float* vv = (float*)this->vertices.data;  // src: GUESS (medium)
                            alignas(16) float cen[4];  // src: GUESS (medium)
                            cen[0] = vv[3ull * rec2[0]];
                            cen[1] = vv[3ull * rec2[0] + 1];
                            cen[2] = vv[3ull * rec2[0] + 2];
                            cen[0] = cen[0] + vv[3ull * rec2[1]];
                            cen[1] = cen[1] + vv[3ull * rec2[1] + 1];
                            cen[2] = cen[2] + vv[3ull * rec2[1] + 2];
                            cen[0] = cen[0] + vv[3ull * rec2[2]];
                            cen[1] = cen[1] + vv[3ull * rec2[2] + 1];
                            float thirdZ = vv[3ull * rec2[2] + 2];  // src: GUESS (medium)
                            cen[0] = cen[0] * third;
                            cen[1] = cen[1] * third;
                            cen[2] = (cen[2] + thirdZ) * third;
                            Scratch sc;  // src: GUESS (medium)
                            sc.tri = rec;
                            bool accept = false;  // src: GUESS (medium)
                            if (IsPointInBox(cen, objectRef, padAbove, zi)) {
                                accept = true;
                            } else if (this->IsPointInsideTriangle(list[entryIndex], (unsigned*)(*(char**)objectRef + 0x20), (long long*)&cr.filter, (float*)sc.out)) {
                                accept = true;
                            } else {
                                unsigned short* vp = rec;  // src: GUESS (medium)
                                for (unsigned e = 0; e < 3; ++e) {  // src: GUESS (medium)
                                    if (hit)
                                        break;
                                    float* oo = *objectRef;  // src: GUESS (medium)
                                    float* vs = (float*)this->vertices.data;  // src: GUESS (medium)
                                    float rz = vs[3ull * *vp + 2] - oo[0xA];  // src: GUESS (medium)
                                    float ry = vs[3ull * *vp + 1] - oo[9];  // src: GUESS (medium)
                                    float rx = vs[3ull * *vp] - oo[8];  // src: GUESS (medium)
                                    alignas(16) float localVertex[4];  // src: GUESS (low)
                                    localVertex[2] = (ry * oo[0x15] + rx * oo[0x12]) + rz * oo[0x18];
                                    localVertex[1] = (ry * oo[0x14] + rx * oo[0x11]) + rz * oo[0x17];
                                    localVertex[0] = (ry * oo[0x13] + rx * oo[0x10]) + rz * oo[0x16];
                                    unsigned nxt = (e != 2) ? e + 1 : 0;  // src: GUESS (medium)
                                    unsigned short vi = rec[nxt];  // src: GUESS (medium)
                                    float sz = vs[3ull * vi + 2] - oo[0xA];  // src: GUESS (medium)
                                    float sy = vs[3ull * vi + 1] - oo[9];  // src: GUESS (medium)
                                    float sx = vs[3ull * vi] - oo[8];  // src: GUESS (medium)
                                    alignas(16) float localNext[4];  // src: GUESS (low)
                                    localNext[2] = (sy * oo[0x15] + sx * oo[0x12]) + sz * oo[0x18];
                                    localNext[1] = (sy * oo[0x14] + sx * oo[0x11]) + sz * oo[0x17];
                                    localNext[0] = (sy * oo[0x13] + sx * oo[0x10]) + sz * oo[0x16];
                                    for (unsigned k = 0; k < 4; ++k) {  // src: GUESS (medium)
                                        if (hit)
                                            break;
                                        unsigned kn = (k != 3) ? k + 1 : 0;  // src: GUESS (medium)
                                        alignas(16) float crossPoint[4];  // src: GUESS (low)
                                        crossPoint[0] = *(float*)NiPoint3_ZERO;
                                        crossPoint[1] = *(float*)g_HighProcessData_ctor_float;
                                        crossPoint[2] = *(float*)g_HighProcessData_ctor_float_2;
                                        if (BSNavmeshMath_Find2DIntersection_fb320(localVertex, localNext, &cr.c[3 * k], &cr.c[3 * kn], crossPoint)) {
                                            float* objectFrame = *objectRef;  // src: GUESS (medium)
                                            float localHeight = ((crossPoint[1] * objectFrame[0x17] + crossPoint[0] * objectFrame[0x16]) + crossPoint[2] * objectFrame[0x18]) + objectFrame[0xA];  // src: GUESS (low)
                                            float halfHeight = halfExtents[2];  // src: GUESS (low)
                                            float lowHeight = (objectFrame[0x21] - padAbove) - halfHeight;  // src: GUESS (low)
                                            float highHeight = (zi + objectFrame[0x24]) + halfHeight;  // src: GUESS (low)
                                            hit = !(localHeight < lowHeight) && !(localHeight > highHeight);
                                        }
                                    }
                                    ++vp;
                                }
                                accept = hit;
                            }
                            if (accept) {
                                void* f[2];  // src: GUESS (medium)
                                f[0] = outFunctorVtbl();
                                f[1] = outList;
                                unsigned r = BSTArrayBase_AddUninitialized(outSize(outList), f, outCap((Struct_1411e8630_outCap_a*)outList), 2);  // src: GUESS (medium)
                                f[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                                if (r != 0xFFFFFFFFu)
                                    outData(outList)[r] = list[entryIndex];
                            }
                            cr.filter.vtbl = vtbl_141868408;
                        }
                    }
                }
                ++entryIndex;
            } while (entryIndex < cell->count);
        }
    }
}

// sub_1411e0100  name: BSNavmesh::GetMatchingEdge  // src: FO4_PDB (BSNavmesh::GetMatchingEdge, Diaphora partial match (Local affinity, ratio 0.752), agrees with candidate rank 1)
// sub_1411e0100 -- unpack (ptr,u16,u32) descriptor and forward with three consecutive out slots.
unsigned char BSNavmesh::GetMatchingEdge(void* arRetOtherEdge__p) {
    SKD_FN(1411e0100);
    Struct_1411e0100_descriptor* arThisEdge /* name src: FO4_PDB */ = (Struct_1411e0100_descriptor*)this;
    Struct_1411e0100_arRetOtherEdge* arRetOtherEdge /* name src: FO4_PDB */ = (Struct_1411e0100_arRetOtherEdge*)arRetOtherEdge__p;
    // descriptor: +0 ptr, +8 u16, +0x10 u32; outSlots: three consecutive 8-byte slots
    return BSNavmesh_GetMatchingEdge_dfdd0(arThisEdge->navmesh, arThisEdge->triangleIndex, arThisEdge->edgeIndex, arRetOtherEdge, &arRetOtherEdge->triangleIndex, &arRetOtherEdge->edgeIndex);
}

// sub_1411e4c50  name: BSNavmesh::SetEmptyEdgeExtraInfo  // src: FO4_PDB (?SetEmptyEdgeExtraInfo@BSNavmesh@@QEAAPEAUBSNavmeshEdgeExtraInfo@@GH@Z, matched within its source file (tools: small pool), confidence: medium: score 12.7, gap 7.9)
// Sparse slot table lookup/insert (id a2, kind a3 in 0..2) under alloc tag 0x4C: finds the 12-byte entry the
// per-id index (self+0x28, 16-byte rows with a presence mask at +0xC and 3 u16 slot ids at +6) refers to in the
// entry array at self+0x40 (count at +0x50); when absent it allocates one via the BSTArray allocator functor,
// links it into the index, re-looks it up and resets its +4/+8 fields. Returns the entry.
CombatNavmeshEdge* BSNavmesh::FindOrCreateEntry(unsigned short id /* src: GUESS (high) */, unsigned int kindArg /* src: GUESS (high) */) {
    SKD_FN(1411e4c50);
    long long kind = (int)kindArg;  // src: GUESS (high) slot kind 0..2
    unsigned long long idx = id;  // src: GUESS (high) per-id row index
    TagScope_1411e4c50 outer;
    Struct_1411e4c50_e* e = (Struct_1411e4c50_e*)lookup((char*)this, idx, kind);  // src: GUESS (medium) found or null entry
    if (!e) {
        unsigned allocResult;  // src: GUESS (medium) new entry index or 0xFFFFFFFF
        {
            TagScope_1411e4c50 inner;
            Functor functor(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)&this->extraEdgeInfo);  // src: GUESS (medium) allocator functor
            allocResult = BSTArrayBase_AddUninitialized(&this->extraEdgeInfo.size, &functor, this->extraEdgeInfo.capacity, 0xC);
        }
        if (allocResult != 0xFFFFFFFF) {
            char* entries = (char*)this->extraEdgeInfo.data;  // src: GUESS (medium) entry array
            u64 entryOff = 3ULL * allocResult;  // src: GUESS (medium) entry offset in 4-byte units
            *(unsigned*)(entries + 4 * entryOff) = 0xFFFFFFFF;
            *(unsigned*)(entries + 4 * entryOff + 4) = 0;
            *(unsigned short*)(entries + 4 * entryOff + 8) = 0xFFFF;
        }
        Struct_1411e4c50_row* row = &((Struct_1411e4c50_row*)this->triangles.data)[idx];  // src: GUESS (medium) index row for this id
        row->presenceMask |= 1u << (unsigned)kind;  // mark kind present
        *(unsigned short*)((char*)row + 2 * kind + 6) = allocResult;  // link slot id
        e = (Struct_1411e4c50_e*)lookup((char*)this, idx, kind);
    }
    e->unk04 = 0;
    e->unk08 = 0xFFFF;
    return (CombatNavmeshEdge*)e;
}

// sub_1411e4de0  name: BSNavmesh::ClearPortal  // src: LE_MAP (?ClearPortal@BSNavmesh@@QAEXGH@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Updates an edge on a navmesh and its portal-linked neighbor navmesh.
void BSNavmesh::ClearPortal(uint16_t triIdx /* src: GUESS (medium) */, int32_t edgeIdx /* src: GUESS (medium) */) {
    SKD_FN(1411e4de0);
    TagScope_1411e4de0 tag(0x4C);  // src: GUESS (low)
    SmartPtr neighborPtr;  // src: GUESS (medium)
    uint16_t adjTri = 0xFFFF;  // src: GUESS (medium)
    uint32_t adjEdge = 0xFFFFFFFF;  // src: GUESS (medium)
    long long adjMeshRaw = 0;  // src: GUESS (medium)

    if (this->GetNeighborFaceAndEdge(triIdx, edgeIdx, &adjMeshRaw, &adjTri, &adjEdge)) {
        RefObj* adj = (RefObj*)adjMeshRaw;  // src: GUESS (medium)
        if (adj) {
            _InterlockedIncrement(&adj->refCount);
            _InterlockedIncrement(&adj->refCount);
            neighborPtr.p = adj;
            if (_InterlockedExchangeAdd(&adj->refCount, -1) == 1) {
                ((PolymorphicObject*)adj)->DeletingDtor(1);
            }
        }
        BSNavmesh* adjMesh = (BSNavmesh*)(neighborPtr.p);  // src: GUESS (medium)
        adjMesh->FindOrCreateEntry(adjTri, adjEdge);
        uint16_t adjFlags = *(uint16_t*)((char*)adjMesh->triangles.data + 2 * ((int64_t)(int32_t)adjEdge + 8LL * adjTri) + 6);  // src: GUESS (low)
        BSNavmesh_DeleteExtraEdgeInfo(adjMesh, adjFlags);
    }

    this->FindOrCreateEntry(triIdx, edgeIdx);
    uint16_t flags = *(uint16_t*)((char*)this->triangles.data + 2 * ((int64_t)edgeIdx + 8LL * triIdx) + 6);  // src: GUESS (low)
    BSNavmesh_DeleteExtraEdgeInfo(this, flags);
}

// sub_1411e4f60  name: BSNavmesh::ResetSearchSlots  // src: GUESS (confidence: low) (loops three slots, refcounted lookup via TLS scratch, then calls helpers on self and self+0x28 table)
// Loop over 3 slots: TLS-scratch-guarded lookup with refcounted temp; returns saved TLS word.
unsigned int BSNavmesh::ResetSearchSlots(unsigned short key /* src: GUESS (low) */) {
    SKD_FN(1411e4f60);
    unsigned int* tlsWord = (unsigned int*)(*(char**)(__readgsqword(0x58) + g_tls_index * 8) + 0x768);  // src: GUESS (medium) (TLS block + 0x768 scratch word)
    unsigned int savedWord = *tlsWord;  // src: GUESS (medium) (restored at loop end)
    int slot = 0;  // src: GUESS (medium) (loop counter 0..2)
    unsigned long long offset = ((unsigned long long)key << 4) + 6;  // src: GUESS (low) (byte offset into table at this+0x28)
    do {
        *tlsWord = 0x4C;
        BSNavmesh* lookupRef = 0;  // src: GUESS (medium) (refcounted object returned by lookup)
        BSNavmesh* tempRef = 0;  // src: GUESS (medium) (holds temp with extra reference)
        unsigned short outA = 0xFFFF;  // src: GUESS (low)
        int outB = -1;  // src: GUESS (low)
        BSNavmesh* tempPtr = 0;  // src: GUESS (medium) (raw object pointer from lookup)
        if (this->GetNeighborFaceAndEdge(key, slot, (long long*)&tempPtr, &outA, (unsigned*)&outB)) {
            BSNavmesh* temp = tempPtr;  // src: GUESS (medium)
            if (temp) {
                _InterlockedIncrement((volatile long*)&temp->_refCount);
                _InterlockedIncrement((volatile long*)&temp->_refCount);
                tempRef = tempPtr;
                if (_InterlockedExchangeAdd((volatile long*)&temp->_refCount, -1) == 1)
                    ((void (*)(void*, int))(*(const BSNavmesh_vtbl**)tempPtr)->__vecDelDtor)(tempPtr, 1);
                lookupRef = tempRef;
            }
            long long idx = outB;  // src: GUESS (low)
            long long idxHi = outA;  // src: GUESS (low)
            lookupRef->FindOrCreateEntry(outA, outB);
            BSNavmesh_DeleteExtraEdgeInfo(lookupRef, *(unsigned short*)((char*)lookupRef->triangles.data + 2 * (idx + 8 * idxHi) + 6));
        }
        this->FindOrCreateEntry(key, slot);
        BSNavmesh_DeleteExtraEdgeInfo(this, *(unsigned short*)(offset + (char*)this->triangles.data));
        if (lookupRef && _InterlockedExchangeAdd((volatile long*)&lookupRef->_refCount, -1) == 1)
            ((void (*)(void*, int))(*(const BSNavmesh_vtbl**)tempRef)->__vecDelDtor)(tempRef, 1);
        *tlsWord = 0x4C;
        ++slot;
        offset += 2;
    } while (slot < 3);
    *tlsWord = savedWord;
    return savedWord;  // src: GUESS (low)
}

// sub_1411e4190  name: BSNavmesh::FindRandomPointAroundRadius  // src: LE_MAP (?FindRandomPointAroundRadius@BSNavmesh@@QAE_NABVNiPoint3@@MPAV2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool BSNavmesh::FindRandomPointAroundRadius(float* origin /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, unsigned* outVertex /* src: GUESS (medium) */) {
    SKD_FN(1411e4190);
    CombatNavmeshSearchT* self = (CombatNavmeshSearchT*)this;
    float pos[3];  // src: GUESS (medium) (sample offset, then search center)
    float out[3];  // src: GUESS (medium) (candidate point for mesh query)
    bool found = false;  // src: GUESS (high) (loop exit flag)
    int attempt = 0;  // src: GUESS (high) (bounded retry count)
    pos[0] = (*(float*)&NiPoint3_ZERO);
    pos[1] = (*(float*)&g_HighProcessData_ctor_float);
    pos[2] = (*(float*)&g_HighProcessData_ctor_float_2);
    while (!found) {
        unsigned rnd = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFF);  // src: GUESS (medium) (random draw)
        float offsetX = (float)rnd * (radius * kFloat_4p656613em10) - radius;  // src: GUESS (medium) (x on circle)
        float offsetY = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(radius * radius - offsetX * offsetX)));  // src: GUESS (medium) (y on circle)
        unsigned rnd2 = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xFFFFFFFF);  // src: GUESS (medium) (random sign draw)
        if (!((float)rnd2 * kFloat_2p328306em10 > kFloat_0p5_copy3))
            offsetY = negs(offsetY, kMask_AllS_copy3);
        pos[0] = offsetX;
        pos[1] = offsetY;
        out[0] = offsetX + origin[0];
        out[1] = offsetY + origin[1];
        out[2] = pos[2] + origin[2];
        found = BSNavmesh_FindClosestValidTriangle((char*)self, out, (*(char**)&BSPathing_pInstance) + 8) != 0xFFFF;
        if (++attempt >= 8) {
            if (!found)
                return false;
            break;
        }
    }
    pos[0] += origin[0];
    pos[1] += origin[1];
    pos[2] += origin[2];
    float* hit = BSNavmesh_MoveAwayFromEdge((char*)self, out, pos, kFloat_64);  // src: GUESS (medium) (mesh query result)
    unsigned* hitWords = (unsigned*)hit;  // src: GUESS (medium) (raw bits of result vertex)
    outVertex[0] = hitWords[0];
    outVertex[1] = hitWords[1];
    outVertex[2] = hitWords[2];
    return true;
}

// sub_1411e43d0  name: BSNavmesh::FindRandomPointWithinRadius  // src: LE_MAP (?FindRandomPointWithinRadius@BSNavmesh@@QAE_NABVNiPoint3@@MPAV2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool BSNavmesh::FindRandomPointWithinRadius(float* center /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, unsigned* out /* src: GUESS (medium) */) {
    SKD_FN(1411e43d0);
    CombatNavmeshSearchT* self = (CombatNavmeshSearchT*)this;
    bool found = false;  // src: GUESS (medium) (loop exit flag)
    unsigned attempt = 0;  // src: GUESS (high) (counts up to 8 tries)
    float pos[3];  // src: GUESS (medium) (offset, then world query point)
    float candidate[16];  // src: GUESS (low) (candidate world position)
    pos[0] = (*(float*)&NiPoint3_ZERO);
    pos[2] = (*(float*)&g_HighProcessData_ctor_float_2);
    pos[1] = (*(float*)&g_HighProcessData_ctor_float);
    float radiusSq = radius * radius;  // src: GUESS (medium)
    while (!found) {
        unsigned rand1 = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xffffffffu);  // src: GUESS (medium) (random roll for X)
        float offsetX = (float)(long long)rand1 * (radius * kFloat_4p656613em10) - radius;  // src: GUESS (medium)
        float remainSq = radiusSq - offsetX * offsetX;  // src: GUESS (medium)
        float ringY = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(remainSq)));  // src: GUESS (medium) (Y extent on the ring)
        unsigned rand2 = BSRandom_UnsignedInt((unsigned*)GetSharedRandomGenerator(), 0xffffffffu);  // src: GUESS (medium) (random roll for Y sign)
        pos[0] = offsetX;
        candidate[0] = offsetX + center[0];
        candidate[2] = pos[2] + center[2];
        pos[1] = (ringY * kFloat_4p656613em10 * (float)(long long)rand2) - ringY;
        candidate[1] = pos[1] + center[1];
        found = BSNavmesh_FindClosestValidTriangle((char*)self, candidate, (*(char**)&BSPathing_pInstance) + 8) != 0xFFFF;
        if (++attempt >= 8) {
            if (!found) return false;
            break;
        }
    }
    pos[0] = pos[0] + center[0];
    pos[1] = pos[1] + center[1];
    pos[2] = pos[2] + center[2];
    float* resultPtr = BSNavmesh_MoveAwayFromEdge((char*)self, candidate, pos, 64.0f);  // src: GUESS (medium)
    unsigned* resultWords = (unsigned*)resultPtr;  // src: GUESS (medium)
    out[0] = resultWords[0];
    out[1] = resultWords[1];
    out[2] = resultWords[2];
    return true;
}
