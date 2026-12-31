// BSNavmesh: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmesh.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSNavmesh.cpp.
#include "types/BSNavmesh.h"
#include "form_create_load_scrap_free.h"
#include <new>
#include <math.h>
#include "global_names.h"  // global names
#include "types/Struct_1412014f0.h"
#include "types/_nested.h"

namespace {
// Struct_1411dea00_outData_a: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411dea00_outData_a {
    unsigned char _pad_0[0x8];
    unsigned short* unk08;  // 08
};
static_assert(sizeof(Struct_1411dea00_outData_a) == 0x10, "Struct_1411dea00_outData_a layout");
}

namespace {
// Struct_1411dea00_Node_d: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1411dea00_Node_d {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C
    unsigned int unk14;                 // 14
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_1411dea00_Node_d) == 0x30, "Struct_1411dea00_Node_d layout");
}

namespace {
// Struct_1411dea00_outCap_a: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411dea00_outCap_a {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_1411dea00_outCap_a) == 0x14, "Struct_1411dea00_outCap_a layout");
}

namespace {
// Struct_1411e7b60_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411e7b60_rec {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411e7b60_rec) == 0x10, "Struct_1411e7b60_rec layout");
}

namespace {
// Struct_1411e7b60_cell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e7b60_cell {
    void* list;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411e7b60_cell) == 0x18, "Struct_1411e7b60_cell layout");
}
extern "C" char vtbl_141abfd50[];
extern "C" char DAT_1420d3fec[];
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSTArray_dtor_e9540(void*);  // 1411e9540
extern "C" void BSTArray_dtor_e9440(void*);  // 1411e9440
extern "C" void BSTArray_dtor_e93e0(void*);  // 1411e93e0
extern "C" void ReleaseRefCountedEntries_e94a0(void*);  // 1411e94a0
extern "C" void sub_1411e9340(void*);
extern "C" void BSTArray_dtor_de8a0(void*);  // 1411de8a0
extern "C" void ReleaseRefCountedArrayEntries_e9630(void*);  // 1411e9630
extern "C" void NiPointer_Release_d1360(void*);  // 1402d1360
extern "C" void* BSNavmeshGrid_ctor(void*);  // 1411dd1c0
namespace {
struct ArrA {
    char d[0x10];
    __forceinline ArrA() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrA() { BSTArrayHeapAllocator_dtor(this); }
};
struct ListB {
    long long d;
    __forceinline ListB() { BSTArrayBase_ctor(this); }
};
template <void (*Dtor)(void*)>
struct Pair : ArrA {
    ListB b;
    __forceinline Pair() {}
    __forceinline ~Pair() { Dtor(this); }
};
struct Hdr {
    void* vptr;
    unsigned f8;
    unsigned pad;
    __forceinline Hdr() {
        f8 = 0;
        vptr = vtbl_141abfd50;
    }
};
struct Rec {
    char d[0x30];
    __forceinline Rec() { BSNavmeshGrid_ctor(this); }
};
struct Ptr {
    long long v;
    __forceinline Ptr() { v = 0; }
};
struct Tail {
    long long a, b;
    __forceinline Tail() {
        a = 0;
        b = 0;
    }
    __forceinline ~Tail() { NiPointer_Release_d1360(this); }
};
struct Node {
    char d[0x30];
    static void* operator new(unsigned long long n) { return g10_alloc(n); }
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
    Node() {
        *(long long*)&((Struct_1411dea00_Node_d*)d)->unk0C[0] = 0;
        ((Struct_1411dea00_Node_d*)d)->unk14 = 0;
        ((Struct_1411dea00_Node_d*)d)->unk18 = BSTScatterTableKernel_QTerminatorAddr_deadbeef_20;
        ((Struct_1411dea00_Node_d*)d)->unk28 = 0;
    }
};
struct Navmesh : Hdr {
    Pair<BSTArray_dtor_e9540> p10;  // src: GUESS (low) (+0x10 pair slot)
    Pair<BSTArray_dtor_e9440> p28;  // src: GUESS (low) (+0x28 pair slot)
    Pair<BSTArray_dtor_e93e0> p40;  // src: GUESS (low) (+0x40 pair slot)
    Pair<ReleaseRefCountedEntries_e94a0> p58;  // src: GUESS (low) (+0x58 pair slot)
    Pair<sub_1411e9340> p70;  // src: GUESS (low) (+0x70 pair slot)
    Pair<BSTArray_dtor_de8a0> p88;  // src: GUESS (low) (+0x88 pair slot)
    Rec ra0;  // src: GUESS (low) (+0xa0 FLT_MAX record)
    Pair<ReleaseRefCountedArrayEntries_e9630> pd0;  // src: GUESS (low) (+0xd0 pair slot)
    Ptr pe8;  // src: GUESS (low) (+0xe8 node pointer)
    Pair<BSTArray_dtor_de8a0> pf0;  // src: GUESS (low) (+0xf0 pair slot)
    Tail t108;  // src: GUESS (low) (+0x108 tail)
    static void* operator new(unsigned long long, void* p) { return p; }
    __forceinline Navmesh() {
        AutoMemContext scope(MC_NM_DATA);  // src: GUESS (medium) (alloc tag scope for node)
        Node* n = new Node;  // src: GUESS (medium) (freshly allocated 0x30-byte node)
        pe8.v = (long long)n;
    }
};
}
extern "C" char DAT_1417efb40[];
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
// output array layout (BSScrapArray: size +0x18, data +8, capacity +0x10)
inline unsigned* outSize(char* a) { return (unsigned*)(a + 0x18); }
inline unsigned short* outData(Struct_1411dea00_outData_a* a) { return a->unk08; }
inline unsigned outCap(Struct_1411dea00_outCap_a* a) { return a->unk10; }
inline char* outFunctorVtbl() { return BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable; }

inline int floorInt(float x) { return floorf(x); }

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

// sub_1411dea00  name: BSNavmesh::BSNavmesh  // src: LE_MAP (??0BSNavmesh@@IAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411dea00 -- BSNavmesh constructor (sub-object at NavMesh+0x28): vptr + a table of six
// {array, list} pairs (+0x10..+0x98), a FLT_MAX-initialised record (+0xa0), two more pairs
// (+0xd0, +0xf0), a pointer slot (+0xe8) that receives a freshly allocated 0x30-byte node
// (built under alloc tag 0x4c), and a two-qword tail (+0x108).
BSNavmesh* BSNavmesh::Construct() {
    SKD_FN(1411dea00);
    __assume((void*)this);
    new ((void*)this) Navmesh;
    return this;
}

// sub_1411e7b60  name: NavMesh::CollectTrianglesOverlappingObject  // src: GUESS (confidence: medium) (walks grid cells under the object AABB, filters triangles, appends accepted u16 indices to the outpu)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411e7b60: broad-phase triangle query on a navmesh grid (a1: cell size +0xa4/+0xa8, origin +0xac/+0xb0, grid
// dim +0xa0, cells +0xc8 stride 0x18 {u16 tri list +0, count +0x10}, triangles +0x28 (0x10 each), vertices +0x10).
// For every grid cell overlapped by the AABB of the object *a2, each triangle not already in the output list (a4) and
// not flagged 0x20 is tested: its AABB must overlap the object (sub_1411bc2c0); then it is accepted if its centroid is
// inside (sub_1411f27c0), if the delta-Z filter finds it (sub_1411e38d0), or if one of its edges, brought into the
// frame of the object, hits one of the four box edges within the Z window (sub_1411fb320). Accepted triangle indices
// are appended (u16) to the scrap array a4 {allocator +0, data +8, capacity +0x10, size +0x18}.
void BSNavmesh::CollectTrianglesOverlappingObject(float** objRef /* src: GUESS (high) */, float* halfExt /* src: GUESS (medium) */, char* outList /* src: GUESS (high) */) {
    SKD_FN(1411e7b60);
    float* obj = *objRef;  // src: GUESS (medium) the queried object's transform block
    float ox = this->meshGrid.gridBoundsMin.x;
    float oy = this->meshGrid.gridBoundsMin.y;
    float invx = *(float*)kFloat_1_copy10 / this->meshGrid.columnSectionLen;
    float invy = *(float*)kFloat_1_copy10 / this->meshGrid.rowSectionLen;
    float startFracX = invx * (obj[0x1F] - ox);
    float startFracY = invy * (obj[0x20] - oy);
    int startCellX = floorInt(startFracX);
    int maxCell = (int)this->meshGrid.gridSize - 1;
    int endCellY = maxCell;
    if (startCellX <= maxCell) {
        if (startCellX < 0)
            startCellX = 0;
    } else {
        startCellX = maxCell;
    }
    int startCellY = floorInt(startFracY);
    if (startCellY <= maxCell) {
        if (startCellY < 0)
            startCellY = 0;
    } else {
        startCellY = maxCell;
    }
    float endFracX = invx * (obj[0x22] - ox);
    float endFracY = invy * (obj[0x23] - oy);
    int endCellX = floorInt(endFracX);
    if (endCellX <= maxCell) {
        if (endCellX < 0)
            endCellX = 0;
    } else {
        endCellX = maxCell;
    }
    int t = floorInt(endFracY);
    if (t <= maxCell) {
        endCellY = t;
        if (t < 0)
            endCellY = 0;
    }

    Corners qbox;  // src: GUESS (medium) query box corners
    float extentX = halfExt[0];
    float extentY = halfExt[1];
    qbox.c[0] = obj[0x19] - extentX;
    qbox.c[1] = obj[0x1A] - extentY;
    qbox.c[2] = obj[0x1B];
    qbox.c[3] = obj[0x19] - extentX;
    qbox.c[4] = extentY + obj[0x1D];
    qbox.c[5] = obj[0x1B];
    qbox.c[6] = extentX + obj[0x1C];
    qbox.c[7] = extentY + obj[0x1D];
    qbox.c[8] = obj[0x1B];
    qbox.c[9] = extentX + obj[0x1C];
    qbox.c[10] = obj[0x1A] - extentY;
    qbox.c[11] = obj[0x1B];

    float zPadHi = *(float*)fMaxHeightFromNavmeshToObstacleBoxBottom_Pathfinding;  // src: GUESS (low) Z window upper pad
    float zPadLo = *(float*)fMaxHeightFromObstacleBoxToToNavmesh_Pathfinding;  // src: GUESS (low) Z window lower pad
    float fmax = *(float*)kFloat_Max;
    float fmin = *(float*)kFloat_NegMax;
    float oneThird = *(float*)kFloat_0p333333;  // src: GUESS (medium) used as centroid divisor

    for (unsigned y = startCellY; y <= (unsigned)endCellY; ++y) {
        for (unsigned x = startCellX; x <= (unsigned)endCellX; ++x) {
            Struct_1411e7b60_cell* cell = (Struct_1411e7b60_cell*)&((Struct_1412014f0*)this->meshGrid.gridData)[(unsigned)(this->meshGrid.gridSize * y + x)];
            if (!cell)
                continue;
            unsigned cnt = cell->count;
            if (!cnt)
                continue;
            unsigned entryIndex = 0;
            do {
                unsigned short* list = (unsigned short*)cell->list;
                unsigned found = 0xFFFFFFFFu;
                unsigned osz = *outSize(outList);
                bool skip = false;
                if (osz) {
                    unsigned i = 0;
                    while (found == 0xFFFFFFFFu) {
                        found = i;
                        if (outData((Struct_1411dea00_outData_a*)outList)[i] != list[entryIndex])
                            found = 0xFFFFFFFFu;
                        if (++i >= osz)
                            break;
                    }
                    if (found != 0xFFFFFFFFu)
                        skip = true;
                }
                if (!skip) {
                    unsigned short* rec = (unsigned short*)&((clib::BSNavmeshTriangle*)this->triangles.data)[(unsigned long long)list[entryIndex]];
                    if (!((((Struct_1411e7b60_rec*)rec)->flags >> 5) & 1)) {
                        alignas(16) float mn[4], mx[4];
                        mn[0] = mn[1] = mn[2] = fmax;
                        mx[0] = mx[1] = mx[2] = fmin;
                        float* verts = (float*)this->vertices.data;
                        // vertex 0
                        float* p = verts + 3ull * rec[0];
                        if (!(p[0] > fmax)) mn[0] = p[0];
                        if (!(p[1] > fmax)) mn[1] = p[1];
                        if (!(p[2] > fmax)) mn[2] = p[2];
                        if (p[0] >= fmin) mx[0] = p[0];
                        if (p[1] >= fmin) mx[1] = p[1];
                        if (p[2] >= fmin) mx[2] = p[2];
                        // vertices 1, 2
                        for (int k = 1; k <= 2; ++k) {
                            p = verts + 3ull * rec[k];
                            if (mn[0] >= p[0]) mn[0] = p[0];
                            if (mn[1] >= p[1]) mn[1] = p[1];
                            if (mn[2] >= p[2]) mn[2] = p[2];
                            if (!(mx[0] > p[0])) mx[0] = p[0];
                            if (!(mx[1] > p[1])) mx[1] = p[1];
                            if (!(mx[2] > p[2])) mx[2] = p[2];
                        }
                        mx[2] = mx[2] + zPadHi;
                        mn[2] = mn[2] - zPadLo;
                        float* o = *objRef;
                        alignas(16) float hi[4], lo[4];
                        hi[0] = halfExt[0] + o[0x22];
                        hi[1] = halfExt[1] + o[0x23];
                        hi[2] = halfExt[2] + o[0x24];
                        lo[0] = o[0x1F] - halfExt[0];
                        lo[1] = o[0x20] - halfExt[1];
                        lo[2] = o[0x21] - halfExt[2];
                        if (BSPathing_DoAABBsOverlap(BSPathing_pInstance, lo, hi, mn, mx)) {
                            bool hit = false;
                            qbox.filter.vtbl = vtbl_141868420;
                            qbox.filter.dz0 = zPadHi;
                            qbox.filter.dz1 = zPadLo;
                            unsigned short* rec2 = (unsigned short*)&((clib::BSNavmeshTriangle*)this->triangles.data)[(unsigned long long)list[entryIndex]];
                            float* vv = (float*)this->vertices.data;
                            alignas(16) float cen[4];
                            cen[0] = vv[3ull * rec2[0]];
                            cen[1] = vv[3ull * rec2[0] + 1];
                            cen[2] = vv[3ull * rec2[0] + 2];
                            cen[0] = cen[0] + vv[3ull * rec2[1]];
                            cen[1] = cen[1] + vv[3ull * rec2[1] + 1];
                            cen[2] = cen[2] + vv[3ull * rec2[1] + 2];
                            cen[0] = cen[0] + vv[3ull * rec2[2]];
                            cen[1] = cen[1] + vv[3ull * rec2[2] + 1];
                            float thirdZ = vv[3ull * rec2[2] + 2];
                            cen[0] = cen[0] * oneThird;
                            cen[1] = cen[1] * oneThird;
                            cen[2] = (cen[2] + thirdZ) * oneThird;
                            Scratch sc;
                            sc.tri = rec;
                            bool accept = false;
                            if (IsPointInBox(cen, objRef, zPadHi, zPadLo)) {
                                accept = true;
                            } else if (this->IsPointInsideTriangle(list[entryIndex], (unsigned*)(*(char**)objRef + 0x20), (long long*)&qbox.filter, (float*)sc.out)) {
                                accept = true;
                            } else {
                                unsigned short* vp = rec;
                                for (unsigned e = 0; e < 3; ++e) {
                                    if (hit)
                                        break;
                                    float* oo = *objRef;
                                    float* vs = (float*)this->vertices.data;
                                    float rz = vs[3ull * *vp + 2] - oo[0xA];
                                    float ry = vs[3ull * *vp + 1] - oo[9];
                                    float rx = vs[3ull * *vp] - oo[8];
                                    alignas(16) float localVertex[4];
                                    localVertex[2] = (ry * oo[0x15] + rx * oo[0x12]) + rz * oo[0x18];
                                    localVertex[1] = (ry * oo[0x14] + rx * oo[0x11]) + rz * oo[0x17];
                                    localVertex[0] = (ry * oo[0x13] + rx * oo[0x10]) + rz * oo[0x16];
                                    unsigned nxt = (e != 2) ? e + 1 : 0;
                                    unsigned short vi = rec[nxt];
                                    float sz = vs[3ull * vi + 2] - oo[0xA];
                                    float sy = vs[3ull * vi + 1] - oo[9];
                                    float sx = vs[3ull * vi] - oo[8];
                                    alignas(16) float localNext[4];
                                    localNext[2] = (sy * oo[0x15] + sx * oo[0x12]) + sz * oo[0x18];
                                    localNext[1] = (sy * oo[0x14] + sx * oo[0x11]) + sz * oo[0x17];
                                    localNext[0] = (sy * oo[0x13] + sx * oo[0x10]) + sz * oo[0x16];
                                    for (unsigned k = 0; k < 4; ++k) {
                                        if (hit)
                                            break;
                                        unsigned kn = (k != 3) ? k + 1 : 0;
                                        alignas(16) float crossPoint[4];
                                        crossPoint[0] = *(float*)NiPoint3_ZERO;
                                        crossPoint[1] = *(float*)g_HighProcessData_ctor_float;
                                        crossPoint[2] = *(float*)g_HighProcessData_ctor_float_2;
                                        if (BSNavmeshMath_Find2DIntersection_fb320(localVertex, localNext, &qbox.c[3 * k], &qbox.c[3 * kn], crossPoint)) {
                                            float* objectFrame = *objRef;
                                            float localHeight = ((crossPoint[1] * objectFrame[0x17] + crossPoint[0] * objectFrame[0x16]) + crossPoint[2] * objectFrame[0x18]) + objectFrame[0xA];
                                            float halfHeight = halfExt[2];
                                            float lowHeight = (objectFrame[0x21] - zPadHi) - halfHeight;
                                            float highHeight = (zPadLo + objectFrame[0x24]) + halfHeight;
                                            hit = !(localHeight < lowHeight) && !(localHeight > highHeight);
                                        }
                                    }
                                    ++vp;
                                }
                                accept = hit;
                            }
                            if (accept) {
                                void* f[2];
                                f[0] = outFunctorVtbl();
                                f[1] = outList;
                                unsigned r = BSTArrayBase_AddUninitialized(outSize(outList), f, outCap((Struct_1411dea00_outCap_a*)outList), 2);
                                f[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                                if (r != 0xFFFFFFFFu)
                                    outData((Struct_1411dea00_outData_a*)outList)[r] = list[entryIndex];
                            }
                            qbox.filter.vtbl = vtbl_141868408;
                        }
                    }
                }
                ++entryIndex;
            } while (entryIndex < cell->count);
        }
    }
}
