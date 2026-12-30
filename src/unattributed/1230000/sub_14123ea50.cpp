// name: `anonymous namespace'::FindBestExitAngle  // src: LE_MAP (?FindBestExitAngle@?A0xbadfe07b@@YA_NABV?$BSScrapArray@UBSFastNavmeshEdgeLocation@@@@ABUSphere@@AAUAngleSinCos@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14123ea50: computes the tangent-direction vector (*a3 = 2 floats) for a corner node at the 2D point a2
// from the portal edges of the path array a1 (0x28-byte elements {mesh, tri u16, edge u32,...}).
// Each portal edge in front of the point (cross > 0) is turned by sub_1411fc6c0 into one or two "cone" records
// {a,b,c,d,flag} (two 2D directions); redundant cones are merged/dropped (pseudo-angle quadrants of the cross and
// dot products), the survivors are sorted (sub_14123cd00), closed into a ring of gap records and the best gap
// is turned into the output direction with a fast inverse square root. Returns whether a direction was found.
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_Arr_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_data_el {
    unsigned char unk00[0x14];  // 00
};
}

namespace {
// Struct_14123ea50_data_el: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_14123ea50_data_el {
    float startX;                        // 00  src: GUESS (medium)
    float startY;                        // 04  src: GUESS (medium)
    float endX;                        // 08  src: GUESS (medium)
    float endY;                        // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];         // 10
};
}

namespace {
// Struct_14123ea50_data_el_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14123ea50_data_el_b {
    unsigned char unk00[0x14];  // 00
};
}

namespace {
// Struct_14123ea50_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123ea50_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_14123ea50_unk08_el) == 0x28, "Struct_14123ea50_unk08_el layout");
}

namespace {
// Struct_14123ea50_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123ea50_data {
    unsigned char _pad_0[0x4];
    float startY;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123ea50_data) == 0x8, "Struct_14123ea50_data layout");
}

namespace {
// Struct_14123ea50_el: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123ea50_el {
    void* navMesh;                        // 00  src: GUESS (medium)
    unsigned short triangleIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int edgeIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14123ea50_el) == 0x18, "Struct_14123ea50_el layout");
}

namespace {
// Struct_14123ea50_path: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123ea50_path {
    unsigned char _pad_0[0x8];
    Struct_14123ea50_unk08_el* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14123ea50_path) == 0x20, "Struct_14123ea50_path layout");
}

typedef unsigned long long u64;
typedef unsigned u32;

extern "C" char vtbl_1417efb40[];
extern "C" float DAT_1420d4b50;
extern "C" float DAT_1420d4b54;
extern "C" float DAT_1420d4b60;
extern "C" float DAT_1420d4b64;

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* unused, void* functor, unsigned n, unsigned a);  // 140ce09f0
extern "C" char BSNavmesh_GetEdgeVertices_df7f0(char* self, unsigned short tri, unsigned c, float* out1, float* out2);  // 1411df7f0
extern "C" char BSNavmeshMath_CircleSegmentIntersection(float* a1, float* a2, int* a3);  // 1411fc6c0
extern "C" u32 BSTArrayBase_AddUninitialized(u32* size, void* functor, u32 cap, u32 arg);  // 140ce0a20
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void QuickSortRange_3cd00(void* arr, int (*cmp)(void*, void*), u32 lo, u32 hi);  // 14123cd00
extern "C" int sub_14123ca20(void* a1, void* a2);

namespace {

// BSScrapArray of 0x14-byte cone records {a,b,c,d,flag}: {allocator, data, capacity, size}
struct Arr {
    void* alloc;
    char* data;
    u32 cap;
    u32 pad;
    u32 size;
};
struct Functor {
    void* vtbl;
    void* arr;
};

__forceinline float sqrtss_(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }

__forceinline void InitArr(Arr* a, u32 n) {
    a->alloc = nullptr;
    a->data = nullptr;
    a->cap = 0;
    BSTArrayBase_ctor((char*)&a->size);
    Functor f;
    f.vtbl = vtbl_1417efb40;
    f.arr = a;
    BSTArrayBase_InitialReserve(&a->size, &f, n, 0x14);
}
__forceinline void FreeArr(Arr* a) {
    if (a->data) {
        BSScrapArrayAllocator_Deallocate(a);
        a->size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&a->size);
}
// push a record {r0,r1,r2,r3,flag=1}
__forceinline void PushRec(Arr* a, float r0, float r1, float r2, float r3) {
    Functor f;
    f.vtbl = vtbl_1417efb40;
    f.arr = a;
    u32 idx = BSTArrayBase_AddUninitialized(&a->size, &f, a->cap, 0x14);
    if (idx != 0xFFFFFFFFu) {
        float* r = (float*)&((Struct_Arr_data_el*)a->data)[(u64)idx];
        r[0] = r0;
        r[1] = r1;
        r[2] = r2;
        r[3] = r3;
        *(u32*)&r[4] = 1;
    }
}
// normalise (x,y); (0,0) when shorter than 1e-6
__forceinline void Norm2(float x, float y, float* ox, float* oy) {
    float len = sqrtss_(y * y + x * x);
    if (len <= 0.000001f) {
        *ox = 0.0f;
        *oy = 0.0f;
    } else {
        float inv = 1.0f / len;
        *ox = inv * x;
        *oy = inv * y;
    }
}
// pseudo-angle quadrant of a (cross, dot) pair
__forceinline int Cls(float cross, float dot) {
    int b = (cross >= 0.0f) ? 0 : 3;
    return (dot >= 0.0f) ? b : (b ^ 1);
}
// "c1/x1 comes before c2/x2"
__forceinline bool Before(int c1, float x1, int c2, float x2) {
    if (c1 < c2)
        return true;
    if (c1 != c2)
        return false;
    if (c1 == 0 || c1 == 3)
        return x1 <= x2;
    return x1 >= x2;
}

}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_14123ea50(Struct_14123ea50_path* path /* src: GUESS (high) */, float* corner /* src: GUESS (high) */,
                              float* outDir /* src: GUESS (high) */) {
    Arr cones;  // src: GUESS (medium)
    InitArr(&cones, path->count);
    float portalSeg[6];  // src: GUESS (medium)
    for (int k = 0; k < 6; ++k)
        portalSeg[k] = 0.0f;

    for (u32 i = 0; i < (u32)path->count; ++i) {
        Struct_14123ea50_el* el = (Struct_14123ea50_el*)(path->entries)[(u64)i].unk00;
        if (!BSNavmesh_GetEdgeVertices_df7f0((char*)el->navMesh, el->triangleIndex, el->edgeIndex, &portalSeg[0], &portalSeg[3]))
            continue;
        if ((portalSeg[3] - corner[0]) * (portalSeg[4] - portalSeg[1]) - (portalSeg[3] - portalSeg[0]) * (portalSeg[4] - corner[1]) <= 0.0f)
            continue;
        int R[10];
        BSNavmeshMath_CircleSegmentIntersection(corner, portalSeg, R);
        float* Rf = (float*)R;
        switch (R[0]) {
        case 1: {
            float dx, dy;
            Norm2(portalSeg[0] - corner[0], portalSeg[1] - corner[1], &dx, &dy);
            PushRec(&cones, Rf[2], Rf[3], dx, dy);
            break;
        }
        case 2: {
            float dx, dy;
            Norm2(portalSeg[3] - corner[0], portalSeg[4] - corner[1], &dx, &dy);
            PushRec(&cones, dx, dy, Rf[2], Rf[3]);
            break;
        }
        case 4:
            PushRec(&cones, Rf[6], Rf[7], Rf[2], Rf[3]);
            break;
        case 5: {
            float d1x, d1y, d2x, d2y;
            Norm2(portalSeg[0] - corner[0], portalSeg[1] - corner[1], &d1x, &d1y);
            Norm2(portalSeg[3] - corner[0], portalSeg[4] - corner[1], &d2x, &d2y);
            PushRec(&cones, d2x, d2y, d1x, d1y);
            break;
        }
        default:
            break;
        }
    }

    bool found = cones.size != 0;  // src: GUESS (medium)
    if (found) {
        // drop / merge redundant cones until stable
        for (;;) {
            bool changed = false;
            u32 i = 0;
            while (i < cones.size) {
                if (!found)
                    break;
                u32 j = i + 1;
                while (j < cones.size) {
                    if (!found)
                        break;
                    float* ri = (float*)&((Struct_14123ea50_data_el*)cones.data)[(u64)i];
                    float* rj = (float*)&((Struct_14123ea50_data_el*)cones.data)[(u64)j];
                    float* P = ri;
                    float* Q = ri + 2;
                    if (*(u32*)&ri[4]) {
                        P = ri + 2;
                        Q = ri;
                    }
                    float refCross = P[0] * Q[1] - Q[0] * P[1];
                    float refDot = P[0] * Q[0] + P[1] * Q[1];
                    int rc = Cls(refCross, refDot);
                    float Ax = rj[0], Ay = rj[1];
                    float Bx = rj[2], By = rj[3];
                    float cA = Ay * P[0] - Ax * P[1];
                    int clA = Cls(cA, Ax * P[0] + Ay * P[1]);
                    bool beforeA = Before(clA, cA, rc, refCross);  // src: GUESS (medium)
                    float cB = P[0] * By - Bx * P[1];
                    int clB = Cls(cB, Bx * P[0] + By * P[1]);
                    bool beforeB = Before(clB, cB, rc, refCross);  // src: GUESS (medium)
                    bool erase = false;
                    if (beforeA) {
                        if (!beforeB) {
                            ri[2] = rj[2];
                            ri[3] = rj[3];
                            erase = true;
                        } else {
                            float a = ri[0], b = ri[1];
                            float crossAPoint = Ay * a - Ax * b;
                            float crossBPoint = By * a - Bx * b;
                            int classA = Cls(crossAPoint, Ay * b + Ax * a);
                            int classB = Cls(crossBPoint, Bx * a + By * b);
                            if (classA >= classB &&
                                (classA != classB || (((classA && classA != 3) || crossAPoint >= crossBPoint) && ((u32)(classA - 1) > 1 || crossAPoint <= crossBPoint))))
                                erase = true;
                            else
                                found = false;
                        }
                    } else if (beforeB) {
                        ri[0] = rj[0];
                        ri[1] = rj[1];
                        erase = true;
                    }
                    if (erase) {
                        u32 size = cones.size;
                        u32 cnt = size - j - 1;
                        if (cnt > 1)
                            cnt = 1;
                        BSTArrayBase_MoveItems(&cones.size, cones.data, j, size - cnt, cnt, 0x14);
                        cones.size = cones.size - 1;
                        --j;
                        changed = true;
                    }
                    ++j;
                }
                ++i;
            }
            if (!changed)
                break;
            if (!found)
                goto done;
        }
    } else {
        goto done;
    }

    if (found) {
        if (cones.size > 1)
            QuickSortRange_3cd00(&cones, sub_14123ca20, 0, cones.size - 1);
        Arr gaps;  // src: GUESS (medium)
        InitArr(&gaps, cones.size);
        u32 k = 0;
        if (cones.size != 1) {
            do {
                u32 nextIdx = k + 1;
                float a = ((Struct_14123ea50_data_el*)cones.data)[(u64)nextIdx].startX;
                float b = ((Struct_14123ea50_data_el*)cones.data)[(u64)nextIdx].startY;
                float c = ((Struct_14123ea50_data_el*)cones.data)[(u64)k].endX;
                float d = ((Struct_14123ea50_data_el*)cones.data)[(u64)k].endY;
                PushRec(&gaps, c, d, a, b);
                k = nextIdx;
            } while (k < cones.size - 1);
        }
        {
            float a = *(float*)(cones.data);
            float b = ((Struct_14123ea50_data*)cones.data)->startY;
            float c = ((Struct_14123ea50_data_el*)cones.data)[(u64)k].endX;
            float d = ((Struct_14123ea50_data_el*)cones.data)[(u64)k].endY;
            PushRec(&gaps, c, d, a, b);
        }

        float refDot = AngleSinCos_AngleSinCos0;
        float refCross = g_FindBestExitAngle_float;
        u32 best = 0xFFFFFFFFu;
        for (u32 m = 0; m < gaps.size; ++m) {
            float* e = (float*)&((Struct_14123ea50_data_el_b*)gaps.data)[(u64)m];
            float dot = e[3] * e[1] + e[2] * e[0];
            float cross = e[2] * e[1] - e[3] * e[0];
            int ce = Cls(cross, dot);
            int cr = !(refCross >= 0.0f) ? 3 : 0;
            cr = (refDot >= 0.0f) ? cr : (cr ^ 1);
            bool better;
            if (ce > cr)
                better = true;
            else if (ce != cr)
                better = false;
            else if (ce == 0 || ce == 3)
                better = cross > refCross;
            else
                better = cross < refCross;
            if (better) {
                refDot = dot;
                refCross = cross;
                best = m;
            }
        }
        found = best != 0xFFFFFFFFu;
        if (found) {
            float* e = (float*)&((Struct_14123ea50_data_el_b*)gaps.data)[(u64)best];
            float c = e[2];
            outDir[0] = c;
            float d = e[3];
            outDir[1] = d;
            float rotatedX = c * e[0] + d * e[1];
            outDir[0] = rotatedX;
            float rotatedY = d * e[0] - c * e[1];
            outDir[1] = rotatedY;
            int yQuadrant = 3;
            if (rotatedY >= 0.0f)
                yQuadrant = 0;
            bool notFlipped = *(u32*)&e[4] == 0;
            int xyQuadrant = (rotatedX >= 0.0f) ? yQuadrant : (yQuadrant ^ 1);
            bool hi = xyQuadrant >= 2;
            float shiftedX = rotatedX + 1.0f;
            float s = rotatedY * rotatedY + shiftedX * shiftedX;
            int bits = *(int*)&s;
            int ib = 0x5F3759DF - (bits >> 1);
            float y = *(float*)&ib;
            float invLen = (1.5f - ((s * 0.5f) * y) * y) * y;
            float normX = 0.0f;
            float normY;
            if (invLen < 0.0099999998f * 0.0099999998f) {
                outDir[0] = 0.0f;
                outDir[1] = 1.0f;
                normY = 1.0f;
            } else {
                normX = invLen * shiftedX;
                outDir[0] = normX;
                normY = invLen * rotatedY;
                outDir[1] = normY;
            }
            if (hi == notFlipped) {
                float spunX = normX * g_FindBestExitAngle_float_2 - normY * g_FindBestExitAngle_float_3;
                outDir[0] = spunX;
                normY = normX * g_FindBestExitAngle_float_3 + normY * g_FindBestExitAngle_float_2;
                outDir[1] = normY;
                normX = spunX;
            }
            outDir[0] = normX * e[0] - normY * e[1];
            outDir[1] = normY * e[0] + normX * e[1];
        }
        FreeArr(&gaps);
    }
done:
    FreeArr(&cones);
    return found;  // src: GUESS (low)
}
