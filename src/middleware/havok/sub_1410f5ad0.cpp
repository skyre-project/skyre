// name: hkgpConvexHullImpl::buildIndices<hkgpConvexHullImpl::PositionAsTransform>  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.250, 2 matched callees agree; declared void hkgpConvexHullImpl::buildIndices<hkgpConvexHullImpl::PositionAsTransform>(void))
// sub_1410f5ad0 -- Havok convex-hull builder (hkgpConvexHull-style): builds the hull's plane equations once
// (flag at +0x1c6). Triangles (list at +0x40, count +0x48; vertices at +0x10/+0x18/+0x20 with integer
// coordinates at +0x20..+0x28, dequantised by +0x120 scale / +0x100 offset) are sorted by area and get a
// plane each (indexed through a pointer map); vertices (list at +0x28) are numbered. Then by dimension
// (+0x1b8): 3 = flood-fill coplanar triangles over their edge links and emit one plane per group,
// 2 = emit edge planes around the projection axis (+0xf0) oriented away from the centroid, 1 = two
// opposing end planes of a segment. Optionally (+0xe) planes are pushed out to contain every vertex.
// Output planes go to the array at +0x60. Reconstructed from the retail asm.
#include "types/hkMemoryAllocator.h"
#include "types/Struct_1410f5ad0.h"
#include "types/Struct_1410f67e0.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_vtxPos_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_vtxPos_a0 {
    unsigned char _pad_0[0x20];
    int unk20;                          // 20
    int unk24;                          // 24
    int unk28;                          // 28
};
}

namespace {
// Struct_1410f5ad0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f5ad0_a1 {
    unsigned char _pad_0[0x4];
    float minCosAngle;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x6];
    unsigned char shouldExpandPlanes;  // 0E  src: GUESS (low)
    unsigned char _pad_F[0x51];
    unsigned char planes[0xC];  // +60  src: GUESS (medium)
    int planeCapacity;  // 6C  src: GUESS (medium)
    unsigned char _pad_70[0x80];
    unsigned char flatNormal[0x10];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char offset[0x20];         // 100  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char scale[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f5ad0_a1) == 0x128, "Struct_1410f5ad0_a1 layout");
}

namespace {
// Struct_1410f5ad0_t: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f5ad0_t {
    unsigned char _pad_0[0x10];
    char* vertexA;                        // 10  src: GUESS (medium)
    char* vertexB;                        // 18  src: GUESS (medium)
    char* vertexC;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x30];
    int planeIndex;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x8];
    int triangleIndex;  // 64  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f5ad0_t) == 0x68, "Struct_1410f5ad0_t layout");
}

namespace {
// Struct_1410f5ad0_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f5ad0_v {
    unsigned char _pad_0[0x10];
    unsigned char position[0x24];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int vertexIndex;                          // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f5ad0_v) == 0x38, "Struct_1410f5ad0_v layout");
}

namespace {
// Struct_1410f5ad0_nb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f5ad0_nb {
    unsigned char _pad_0[0x28];
    unsigned long long neighbours;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x28];
    int planeIndex;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1410f5ad0_nb) == 0x60, "Struct_1410f5ad0_nb layout");
}

namespace {
// Struct_1410f5ad0_tri: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410f5ad0_tri {
    unsigned char _pad_0[0x28];
    unsigned long long neighbourA;           // 28  src: GUESS (medium)
    unsigned long long neighbourB;           // 30  src: GUESS (medium)
    unsigned long long neighbourC;           // 38  src: GUESS (medium)
    unsigned char _pad_40[0x18];
    int planeIndex;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1410f5ad0_tri) == 0x60, "Struct_1410f5ad0_tri layout");
}

extern "C" char DAT_1420bce08[];  // hkContainerHeapAllocator

namespace {

struct ArrData {
    void* data;
    int size;
    int cap;
};

struct SortEntry {  // 0x10
    char* tri;
    float area;
    int pad;
};

struct EdgeEntry {  // 0x10
    char* tri;
    int edge;
    int pad;
};

struct Map {  // hkPointerMap storage (0x10)
    void* data;
    int a;
    int b;
};

inline __m128 vtxPos(const char* v, __m128 scale, __m128 offset) {
    __m128 x = _mm_cvtepi32_ps(_mm_cvtsi32_si128(((Struct_vtxPos_a0*)v)->unk20));
    __m128 y = _mm_cvtepi32_ps(_mm_cvtsi32_si128(((Struct_vtxPos_a0*)v)->unk24));
    __m128 z = _mm_cvtepi32_ps(_mm_cvtsi32_si128(((Struct_vtxPos_a0*)v)->unk28));
    __m128 p = _mm_unpacklo_ps(_mm_unpacklo_ps(x, z), _mm_unpacklo_ps(y, _mm_setzero_ps()));
    return _mm_add_ps(_mm_mul_ps(p, scale), offset);
}

// a.d2 * b.c9 - a.c9 * b.d2
inline __m128 crossDC(__m128 a, __m128 b) {
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 0xD2), _mm_shuffle_ps(b, b, 0xC9)),
                      _mm_mul_ps(_mm_shuffle_ps(a, a, 0xC9), _mm_shuffle_ps(b, b, 0xD2)));
}

// (y + x) + z, broadcast
inline __m128 len2b(__m128 v) {
    __m128 m = _mm_mul_ps(v, v);
    __m128 y = _mm_add_ss(_mm_shuffle_ps(m, m, 0x55), m);
    __m128 z = _mm_add_ss(_mm_shuffle_ps(m, m, 0xAA), y);
    return _mm_shuffle_ps(z, z, 0);
}

// z + (y + x)
inline float dot3(__m128 a, __m128 b) {
    __m128 m = _mm_mul_ps(a, b);
    __m128 y = _mm_add_ss(_mm_shuffle_ps(m, m, 0x55), m);
    return _mm_cvtss_f32(_mm_add_ss(_mm_shuffle_ps(m, m, 0xAA), y));
}

inline __m128 normalizeIfNonZero(__m128 n) {
    __m128 l2 = len2b(n);
    __m128 d = _mm_sub_ps(_mm_setzero_ps(), l2);
    if (_mm_movemask_ps(_mm_shuffle_ps(d, d, 0)) & 1) {
        __m128 r = _mm_rsqrt_ps(l2);
        __m128 f = _mm_mul_ps(_mm_sub_ps(_mm_set1_ps(3.0f), _mm_mul_ps(_mm_mul_ps(r, l2), r)),
                              _mm_mul_ps(r, _mm_set1_ps(0.5f)));
        n = _mm_mul_ps(_mm_shuffle_ps(f, f, 0), n);
    }
    return n;
}

inline __m128 withW(__m128 v, float w) {
    v.m128_f32[3] = w;
    return v;
}

inline float neg(float f) {
    unsigned u = *(unsigned*)&f ^ 0x80000000u;
    return *(float*)&u;
}

}  // namespace

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkAlgorithm_quickSortRecursive_f8ce0(char* records, unsigned long long first, unsigned long long last, unsigned char compare);  // 1410f8ce0
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_reserve(long long* self, void** alloc, unsigned long long n);  // 140aa6d10
extern "C" unsigned long long hkMapBase_insert_a6a60(void* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" unsigned long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(const void* table, unsigned long long key, unsigned long long defaultVal);  // 140aa6960
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" bool* hkVector4_isNormalized3(__m128* self, bool* result, float tolerance);  // 140aa7540
extern "C" __m128* hkgpConvexHull_getCentroid(char* self);  // 1410f89e0
extern "C" void hkArrayUtil_reduce(void** al, long long* arr, int es, void* buf, unsigned cap);  // 140aa3820
extern "C" void hkMapBase_clearAndDeallocate_a66b0(void* arr, void* alloc);  // 140aa66b0
extern "C" void hkMapBase_dtor(void* map);  // 140aa6510

namespace {

inline void heapFree(void* p, int cap, int elem) {
    void** alloc = (void**)hkContainerHeapAllocator_s_alloc;
    ((hkMemoryAllocator*)alloc)->bufFree(p, (cap & 0x3FFFFFFF) * elem);
}

inline void pushPlane(char* a1, __m128 v) {
    ArrData* out = (ArrData*)&((Struct_1410f5ad0_a1*)a1)->planes[0];
    if (out->size == (out->cap & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, out, 0x10);
    ((__m128*)out->data)[out->size] = v;
    ++out->size;
}

inline void pushEdge(ArrData& st, unsigned long long link) {
    EdgeEntry e;
    e.tri = (char*)(link & ~3ull);
    e.edge = link & 3;
    if (st.size == (st.cap & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &st, 0x10);
    EdgeEntry* p = (EdgeEntry*)st.data + st.size;
    if (p)
        *p = e;
    ++st.size;
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1410f5ad0(Struct_1410f67e0* hull /* src: GUESS (low) */) {
    if (hull->hasPlanes)
        return;

    int count = hull->faceCount;
    ArrData sorted = {nullptr, 0, (int)0x80000000};
    Map map = {nullptr, 0, -1};
    ArrData planes = {nullptr, 0, (int)0x80000000};
    float lastArea;

    if (count) {
        if (count > 0)
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, &sorted, count, 0x10);
        for (Struct_1410f5ad0_t* t = (Struct_1410f5ad0_t*)hull->faceHead; t; t = (Struct_1410f5ad0_t*)*(char**)t) {
            SortEntry* e = (SortEntry*)sorted.data + sorted.size++;
            e->tri = (char*)t;
            __m128 sc = *(__m128*)((Struct_1410f5ad0_a1*)hull)->scale;
            __m128 of = *(__m128*)((Struct_1410f5ad0_a1*)hull)->offset;
            __m128 edgeOrigin = vtxPos(t->vertexA, sc, of);
            __m128 e1 = _mm_sub_ps(vtxPos(t->vertexB, sc, of), edgeOrigin);
            __m128 e2 = _mm_sub_ps(vtxPos(t->vertexC, sc, of), edgeOrigin);
            lastArea = _mm_cvtss_f32(_mm_sqrt_ss(len2b(crossDC(e2, e1))));
            e->area = lastArea;
        }
        if (sorted.size > 1)
            hkAlgorithm_quickSortRecursive_f8ce0((char*)sorted.data, 0, (unsigned)(sorted.size - 1), *(unsigned char*)&lastArea);

        hkMapBase_unsigned_long_long_unsigned_long_long_reserve((long long*)&map, (void**)hkContainerHeapAllocator_s_alloc, (unsigned)hull->faceCount);
        int n = hull->faceCount;
        int cap = planes.cap & 0x3FFFFFFF;
        if (cap < n) {
            int want = n;
            if (n < 2 * cap)
                want = 2 * cap;
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, &planes, want, 0x10);
        }
        planes.size = n;

        int idx = 0;
        __m128* pl = (__m128*)planes.data;
        for (Struct_1410f5ad0_t* t = (Struct_1410f5ad0_t*)hull->faceHead; t; t = (Struct_1410f5ad0_t*)*(char**)t) {
            hkMapBase_insert_a6a60(&map, hkContainerHeapAllocator_s_alloc, (unsigned long long)t, (unsigned long long)(long long)idx);
            __m128 sc = *(__m128*)((Struct_1410f5ad0_a1*)hull)->scale;
            __m128 of = *(__m128*)((Struct_1410f5ad0_a1*)hull)->offset;
            __m128 edgeOrigin = vtxPos(t->vertexA, sc, of);
            __m128 e5 = _mm_sub_ps(vtxPos(t->vertexB, sc, of), edgeOrigin);
            __m128 e6 = _mm_sub_ps(vtxPos(t->vertexC, sc, of), edgeOrigin);
            __m128 nrm = normalizeIfNonZero(crossDC(e6, e5));
            float d = dot3(nrm, edgeOrigin);
            *pl++ = withW(nrm, neg(d));
            t->triangleIndex = idx++;
            t->planeIndex = -1;
        }
    }

    {
        int j = 0;
        for (Struct_1410f5ad0_v* v = (Struct_1410f5ad0_v*)hull->vertexHead; v; v = (Struct_1410f5ad0_v*)*(char**)v)
            v->vertexIndex = j++;
    }
    int dim = hull->dimension;
    hull->planeCount = 0;

    if (dim == 3) {
        ArrData st = {nullptr, 0, (int)0x80000000};
        for (int i = 0; i < sorted.size; ++i) {
            Struct_1410f5ad0_tri* tri = (Struct_1410f5ad0_tri*)((SortEntry*)sorted.data)[i].tri;
            if (tri->planeIndex != -1)
                continue;
            int pi = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&map, (unsigned long long)tri, ~0ull);
            __m128* ref = (__m128*)planes.data + pi;
            tri->planeIndex = hull->planeCount;
            pushPlane((char*)hull, *ref);
            st.size = 0;
            pushEdge(st, tri->neighbourA);
            pushEdge(st, tri->neighbourB);
            pushEdge(st, tri->neighbourC);
            do {
                EdgeEntry top = ((EdgeEntry*)st.data)[st.size - 1];
                --st.size;
                Struct_1410f5ad0_nb* nb = (Struct_1410f5ad0_nb*)top.tri;
                if (nb->planeIndex != -1)
                    continue;
                int ni = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&map, (unsigned long long)nb, ~0ull);
                __m128* np = (__m128*)planes.data + ni;
                bool tmp;
                if (*hkVector4_isNormalized3(np, &tmp, 9.999999747378752e-05f)) {
                    float d = dot3(*np, *ref);
                    if (!(d >= (((Struct_1410f5ad0_a1*)hull)->minCosAngle)))
                        continue;
                }
                nb->planeIndex = tri->planeIndex;
                int sh = 2 * top.edge;
                pushEdge(st, ((unsigned long long*)(&nb->neighbours))[(long long)((9 >> sh) & 3)]);
                pushEdge(st, ((unsigned long long*)(&nb->neighbours))[(long long)((0x12 >> sh) & 3)]);
            } while (st.size != 0);
        }
        st.size = 0;
        if (st.cap >= 0)
            heapFree(st.data, st.cap, 0x10);
    } else if (dim == 2) {
        __m128 centre = *hkgpConvexHull_getCentroid((char*)hull);
        char* cur = (char*)hull->vertexHead;
        char* prev = cur;
        if (cur) {
            for (char* n = *(char**)cur; n; n = *(char**)n)
                prev = n;
            do {
                __m128 sc = *(__m128*)((Struct_1410f5ad0_a1*)hull)->scale;
                __m128 of = *(__m128*)((Struct_1410f5ad0_a1*)hull)->offset;
                __m128 pp = vtxPos(prev, sc, of);
                __m128 d = _mm_sub_ps(vtxPos(cur, sc, of), pp);
                ArrData* out = (ArrData*)&hull->planes;
                if (out->size == (out->cap & 0x3FFFFFFF))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, out, 0x10);
                __m128* slot = (__m128*)out->data + out->size;
                ++out->size;
                __m128 ax = *(__m128*)((Struct_1410f5ad0_a1*)hull)->flatNormal;
                __m128 nrm = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(ax, ax, 0xC9), _mm_shuffle_ps(d, d, 0xD2)),
                                        _mm_mul_ps(_mm_shuffle_ps(ax, ax, 0xD2), _mm_shuffle_ps(d, d, 0xC9)));
                *slot = nrm;
                *slot = normalizeIfNonZero(nrm);
                float dd = dot3(pp, *slot);
                slot->m128_f32[3] = neg(dd);
                __m128 p = *slot;
                __m128 w = _mm_shuffle_ps(p, p, 0xFF);
                float side = dot3(p, centre) + _mm_cvtss_f32(w);
                if (side > 0.0f)
                    *slot = _mm_xor_ps(p, _mm_castsi128_ps(_mm_set1_epi32(0x80000000)));
                prev = cur;
                cur = *(char**)cur;
            } while (cur);
        }
    } else if (dim == 1) {
        Struct_1410f5ad0* first = (Struct_1410f5ad0*)hull->vertexHead;
        __m128 sc = *(__m128*)((Struct_1410f5ad0_a1*)hull)->scale;
        __m128 of = *(__m128*)((Struct_1410f5ad0_a1*)hull)->offset;
        __m128 edgeOrigin = vtxPos((char*)first, sc, of);
        char* last = (char*)first;
        if (first && first->unk00) {
            for (char* n = (char*)first->unk00; n; n = *(char**)n)
                last = n;
        }
        __m128 edgeEnd = vtxPos(last, sc, of);
        int capNow = (((Struct_1410f5ad0_a1*)hull)->planeCapacity) & 0x3FFFFFFF;
        __m128 d = _mm_sub_ps(edgeEnd, edgeOrigin);
        __m128 l2 = len2b(d);
        __m128 r = _mm_rsqrt_ss(l2);
        __m128 zero = _mm_cmpeq_ss(l2, _mm_setzero_ps());
        __m128 t = _mm_mul_ss(_mm_mul_ss(l2, r), r);
        __m128 f = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), r), _mm_sub_ss(_mm_set_ss(3.0f), t));
        f = _mm_andnot_ps(zero, f);
        __m128 nrm = _mm_mul_ps(d, _mm_shuffle_ps(f, f, 0));
        __m128 plane = withW(nrm, neg(dot3(nrm, edgeEnd)));
        ArrData* out = (ArrData*)&hull->planes;
        if (out->size == capNow)
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, out, 0x10);
        ((__m128*)out->data)[out->size] = plane;
        ++out->size;
        __m128 back = _mm_mul_ps(plane, _mm_set1_ps(-1.0f));
        back = withW(back, neg(dot3(back, edgeOrigin)));
        pushPlane((char*)hull, back);
    }

    if ((((Struct_1410f5ad0_a1*)hull)->shouldExpandPlanes)) {
        for (Struct_1410f5ad0_v* v = (Struct_1410f5ad0_v*)hull->vertexHead; v; v = (Struct_1410f5ad0_v*)*(char**)v) {
            for (int j = 0; j < hull->planeCount; ++j) {
                __m128* pp = (__m128*)hull->planes + j;
                __m128 p = *pp;
                __m128 w = _mm_shuffle_ps(p, p, 0xFF);
                float s = dot3(*(__m128*)v->position, p) + _mm_cvtss_f32(w);
                if (s > 0.0f)
                    pp->m128_f32[3] = pp->m128_f32[3] - s;
            }
        }
    }

    {
        ArrData* out = (ArrData*)&hull->planes;
        if (out->size != 0 && out->size < (out->cap & 0x3FFFFFFF))
            hkArrayUtil_reduce((void**)hkContainerHeapAllocator_s_alloc, (long long*)out, 0x10, nullptr, out->size);
    }
    hull->hasPlanes = 1;
    planes.size = 0;
    if (planes.cap >= 0)
        heapFree(planes.data, planes.cap, 0x10);
    planes.data = nullptr;
    planes.cap = 0x80000000;
    hkMapBase_clearAndDeallocate_a66b0(&map, hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&map);
    sorted.size = 0;
    if (sorted.cap >= 0)
        heapFree(sorted.data, sorted.cap, 0x10);
}
