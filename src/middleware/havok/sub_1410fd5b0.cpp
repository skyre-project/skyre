// name: hkgpConvexHullImpl::flushPending  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.222, 2 matched callees agree; declared bool hkgpConvexHullImpl::flushPending(void))
// sub_1410fd5b0: hkgpConvexHull internals -- build the initial simplex and insert the remaining points.
// `s` is the hull builder: +0x00 byte "compute float plane", +0x20/+0x28/+0x30 vertex pool / list / count,
// +0x38/+0x40/+0x48 triangle pool / list / count, +0x50/+0x58/+0x5c the pending point array (64-byte
// points, int coords at +0x20/+0x24/+0x28), +0xf0 best plane, +0x100/+0x120 offset/scale, +0x1bc counter.
//  1. find i<j<k with a non-degenerate integer plane (optionally keep the float plane with the longest normal
//     in +0xf0) and an l off that plane; build the tetrahedron (4 vertices, 4 linked triangles) and remove the
//     four points; if the first non-degenerate triangle has every point on its plane, return false;
//  2. pop the remaining points: for each, find a triangle that sees it, add the vertex, let sub_1410fb610
//     carve the horizon and stitch a fan of new triangles around it;
//  3. free the point array; return true.
// Vertices/triangles come from chunked free-list pools (inlined in retail; the vertex chunk is sub_1410fa000,
// the triangle allocation is sub_1410f9eb0 with a template). Retail copies an uninitialised stack template
// into new triangles (+0x4c / +0x5c / +0x68 stay garbage); here the template is zero with +0x58 / +0x64 = -1.
#include "types/hkMemoryAllocator.h"
#include "types/Struct_1410f67e0.h"
#include <emmintrin.h>
#include <string.h>
#include "types/Struct_1410f9f70.h"
#include "global_names.h"  // global names

namespace {
// Struct_newVertex_v: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_newVertex_v {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x8];           // 20
    unsigned char unk28[0x4];           // 28
    unsigned char unk2C[0x4];           // 2C
    unsigned char unk30[0x4];           // 30
    unsigned char unk34[0xC];           // 34
    unsigned char unk40[0x8];           // 40
};
}

namespace {
// Struct_copyVertex_dst: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_copyVertex_dst {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x8];           // 20
    unsigned char unk28[0x8];           // 28
    unsigned char unk30[0x8];           // 30
};
}

namespace {
// Struct_copyVertex_src: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_copyVertex_src {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x8];           // 20
    unsigned char unk28[0x8];           // 28
    unsigned char unk30[0x8];           // 30
};
}

namespace {
// Struct_1410fd5b0_unk50_el: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_1410fd5b0_unk50_el {
    unsigned char point[0x40];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1410fd5b0_tri_h: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410fd5b0_tri_h {
    unsigned char _pad_0[0x10];
    unsigned char vertices[0x18];          // 10  src: GUESS (medium)
    unsigned char links[0x8];           // 28  src: GUESS (medium)
};
}

namespace {
// Struct_newVertex_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_newVertex_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x8];           // 20
    unsigned char unk28[0x8];           // 28
    unsigned char unk30[0x8];           // 30
};
}

namespace {
// Struct_removePoint_x50_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_removePoint_x50_el {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
// Struct_1410fd5b0_tri_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410fd5b0_tri_el {
    unsigned char link[0x8];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1410fd5b0_tri: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1410fd5b0_tri {
    unsigned char _pad_0[0x10];
    unsigned char vertices[0x18];          // 10  src: GUESS (medium)
    unsigned char links[0x8];           // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1410fd5b0_tri_el_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410fd5b0_tri_el_b {
    unsigned char vertex[0x8];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1410fd5b0_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410fd5b0_first {
    unsigned char _pad_0[0x2];
    unsigned char thirdEdgeRef[0x36];          // 02  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdLink[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410fd5b0_first) == 0x40, "Struct_1410fd5b0_first layout");
}

namespace {
// Struct_1410fd5b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410fd5b0_p {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char position[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char gridX[0x4];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char gridY[0x4];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char gridZ[0x4];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk2C[0x4];           // 2C  src: SHAPE (embedded object: address only)
    unsigned char refCount[0x4];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char vertexIndex[0x4];           // 34  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410fd5b0_p) == 0x38, "Struct_1410fd5b0_p layout");
}

namespace {
// Struct_1410fd5b0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410fd5b0_prev {
    unsigned char _pad_0[0x28];
    unsigned char firstLink[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410fd5b0_prev) == 0x30, "Struct_1410fd5b0_prev layout");
}

namespace {
// Struct_1410fd5b0_t0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410fd5b0_t0 {
    unsigned char _pad_0[0x1];
    unsigned char secondEdgeRef[0x1];           // 01  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdEdgeRef[0x26];          // 02  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char firstLink[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondLink[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdLink[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410fd5b0_t0) == 0x40, "Struct_1410fd5b0_t0 layout");
}

namespace {
// Struct_1410fd5b0_t1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410fd5b0_t1 {
    unsigned char _pad_0[0x1];
    unsigned char secondEdgeRef[0x1];           // 01  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdEdgeRef[0x26];          // 02  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char firstLink[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondLink[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdLink[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410fd5b0_t1) == 0x40, "Struct_1410fd5b0_t1 layout");
}

namespace {
// Struct_1410fd5b0_t2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410fd5b0_t2 {
    unsigned char _pad_0[0x1];
    unsigned char secondEdgeRef[0x1];           // 01  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdEdgeRef[0x26];          // 02  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char firstLink[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondLink[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdLink[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410fd5b0_t2) == 0x40, "Struct_1410fd5b0_t2 layout");
}

namespace {
// Struct_1410fd5b0_t3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410fd5b0_t3 {
    unsigned char _pad_0[0x1];
    unsigned char secondEdgeRef[0x1];           // 01  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdEdgeRef[0x26];          // 02  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char firstLink[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondLink[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdLink[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410fd5b0_t3) == 0x40, "Struct_1410fd5b0_t3 layout");
}

namespace {
// Struct_1410fd5b0_vi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410fd5b0_vi {
    unsigned char _pad_0[0x20];
    unsigned char gridX[0x4];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char gridY[0x4];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char gridZ[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410fd5b0_vi) == 0x30, "Struct_1410fd5b0_vi layout");
}

namespace {
// Struct_1410fd5b0_vj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410fd5b0_vj {
    unsigned char _pad_0[0x20];
    unsigned char gridX[0x4];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char gridY[0x4];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char gridZ[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410fd5b0_vj) == 0x30, "Struct_1410fd5b0_vj layout");
}

namespace {
// Struct_1410fd5b0_vk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410fd5b0_vk {
    unsigned char _pad_0[0x20];
    unsigned char gridX[0x4];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char gridY[0x4];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char gridZ[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410fd5b0_vk) == 0x30, "Struct_1410fd5b0_vk layout");
}

namespace {
// Struct_1410fd5b0_vl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410fd5b0_vl {
    unsigned char _pad_0[0x20];
    unsigned char gridX[0x4];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char gridY[0x4];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char gridZ[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410fd5b0_vl) == 0x30, "Struct_1410fd5b0_vl layout");
}

namespace {
// Struct_1410fd5b0_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410fd5b0_s {
    unsigned char _pad_0[0x50];
    unsigned char points[0x8];  // +50  src: GUESS (medium)
    unsigned char pointCount[0x98];  // +58  src: GUESS (medium)
    unsigned char flatNormal[0x8];  // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_F8[0x8];
    unsigned char offset[0x8];  // 100  src: GUESS (low)
    unsigned char _pad_108[0x18];
    unsigned char scale[0x8];  // 120  src: GUESS (low)
};
static_assert(sizeof(Struct_1410fd5b0_s) == 0x128, "Struct_1410fd5b0_s layout");
}

namespace {
// Struct_1410fd5b0_nv: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410fd5b0_nv {
    unsigned char _pad_0[0x10];
    unsigned char position;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0xF];
    int gridX;                          // 20  src: GUESS (medium)
    int gridY;                          // 24  src: GUESS (medium)
    int gridZ;                          // 28  src: GUESS (medium)
    int unk2C;                          // 2C
    int refCount;                          // 30  src: GUESS (low)
    int vertexIndex;                          // 34  src: GUESS (low)
};
static_assert(sizeof(Struct_1410fd5b0_nv) == 0x38, "Struct_1410fd5b0_nv layout");
}

extern "C" char DAT_14325a898[];  // hkError instance pointer
extern "C" char DAT_1420bce08[];  // container heap allocator

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void* hkOstream_write_char_const(char* self, const char* str);  // 140aaf000
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" long long hkgpPooledList_allocPool_fa000(long long* pool);  // 1410fa000
extern "C" Struct_1410f9f70* hkgpPooledList_allocCopy_f9eb0(char* list, char* tmpl);  // 1410f9eb0
extern "C" void hkgpConvexHullImpl_clearHorizon(Struct_1410f67e0* hull, void* vertex, void* edge, void* outEdge);  // 1410fb610

namespace {

typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef __m128 V;

#define I32(p) (*(int*)(p))
#define U64(p) (*(u64*)(p))
#define PTR(p) (*(char**)(p))

struct alignas(16) Edge_fd5b0 {
    char* tri;
    int idx;
    int pad;
};

inline int nextIdx(int i) { return (9 >> (2 * i)) & 3; }
inline int mul32(int a, int b) { return (u32)a * (u32)b; }
inline int sub32(int a, int b) { return (u32)a - (u32)b; }
inline float dot3(V a) {
    return _mm_cvtss_f32(_mm_add_ss(_mm_shuffle_ps(a, a, 0xaa), _mm_add_ss(_mm_shuffle_ps(a, a, 0x55), a)));
}

char* newVertex(char* s, const char* tmpl) {
    char* pool = PTR(s + 0x20);
    if (!pool || !PTR(pool + 0xa00)) pool = (char*)hkgpPooledList_allocPool_fa000((long long*)(s + 0x20));
    char* v = PTR(pool + 0xa00);
    PTR(pool + 0xa00) = PTR(v);
    PTR((char*)&((Struct_newVertex_v*)v)->unk40[0]) = pool;
    ++I32(pool + 0xa18);
    memcpy((char*)&((Struct_newVertex_v*)v)->unk10[0], (char*)&((Struct_newVertex_a1*)tmpl)->unk10[0], 16);
    I32((char*)&((Struct_newVertex_v*)v)->unk2C[0]) = 0;
    U64((char*)&((Struct_newVertex_v*)v)->unk20[0]) = U64((char*)&((Struct_newVertex_a1*)tmpl)->unk20[0]);
    I32((char*)&((Struct_newVertex_v*)v)->unk28[0]) = I32((char*)&((Struct_newVertex_a1*)tmpl)->unk28[0]);
    I32((char*)&((Struct_newVertex_v*)v)->unk30[0]) = I32((char*)&((Struct_newVertex_a1*)tmpl)->unk30[0]);
    I32((char*)&((Struct_newVertex_v*)v)->unk34[0]) = -1;
    PTR((char*)&((Struct_newVertex_v*)v)->unk08[0]) = 0;
    PTR(v) = PTR(s + 0x28);
    if (PTR(s + 0x28)) PTR(PTR(s + 0x28) + 8) = v;
    ++I32(s + 0x30);
    PTR(s + 0x28) = v;
    return v;
}

void copyVertex(char* dst, const char* src) {
    memcpy((char*)&((Struct_copyVertex_dst*)dst)->unk10[0], (char*)&((Struct_copyVertex_src*)src)->unk10[0], 16);
    I32((char*)&((Struct_copyVertex_dst*)dst)->unk20[0]) = I32((char*)&((Struct_copyVertex_src*)src)->unk20[0]);
    I32((char*)&((Struct_copyVertex_dst*)dst)->unk20[4]) = I32((char*)&((Struct_copyVertex_src*)src)->unk20[4]);
    I32((char*)&((Struct_copyVertex_dst*)dst)->unk28[0]) = I32((char*)&((Struct_copyVertex_src*)src)->unk28[0]);
    I32((char*)&((Struct_copyVertex_dst*)dst)->unk28[4]) = I32((char*)&((Struct_copyVertex_src*)src)->unk28[4]);
    I32((char*)&((Struct_copyVertex_dst*)dst)->unk30[0]) = I32((char*)&((Struct_copyVertex_src*)src)->unk30[0]);
    I32((char*)&((Struct_copyVertex_dst*)dst)->unk30[4]) = I32((char*)&((Struct_copyVertex_src*)src)->unk30[4]);
    I32((char*)&((Struct_copyVertex_dst*)dst)->unk30[0]) = 0;
}

// vertices p0/p1/p2 at +0x10/+0x18/+0x20, plane n = (p1 - p0) x (p2 - p0) at +0x40, d = -n.p0 at +0x50
void setTriangle(char* t, char* p0, char* p1, char* p2) {
    PTR(t + 0x10) = p0;
    PTR(t + 0x18) = p1;
    PTR(t + 0x20) = p2;
    I32(t + 0x60) = 0;
    I32(t + 0x64) = -1;
    ++I32(p0 + 0x30);
    ++I32(p1 + 0x30);
    ++I32(p2 + 0x30);
    int ax = sub32(I32(p2 + 0x20), I32(p0 + 0x20)), ay = sub32(I32(p2 + 0x24), I32(p0 + 0x24)),
        az = sub32(I32(p2 + 0x28), I32(p0 + 0x28));
    int bx = sub32(I32(p1 + 0x20), I32(p0 + 0x20)), by = sub32(I32(p1 + 0x24), I32(p0 + 0x24)),
        bz = sub32(I32(p1 + 0x28), I32(p0 + 0x28));
    U64(t + 0x50) = 0;
    int nz = sub32(mul32(ay, bx), mul32(ax, by));
    int nx = sub32(mul32(az, by), mul32(ay, bz));
    int ny = sub32(mul32(ax, bz), mul32(az, bx));
    I32(t + 0x48) = nz;
    I32(t + 0x40) = nx;
    I32(t + 0x44) = ny;
    if (nz | ny | nx)
        U64(t + 0x50) = 0 - ((u64)(long long)nz * (u64)(long long)I32(p0 + 0x28) +
                             (u64)(long long)ny * (u64)(long long)I32(p0 + 0x24) +
                             (u64)(long long)nx * (u64)(long long)I32(p0 + 0x20));
}

// remove point `idx` by moving the last one into its slot
void removePoint(char* s, int idx) {
    --I32((char*)&((Struct_1410fd5b0_s*)s)->pointCount[0]);
    long long last = I32((char*)&((Struct_1410fd5b0_s*)s)->pointCount[0]);
    if ((int)last != idx) {
        u64* dst = (u64*)(PTR(s + 0x50) + ((long long)idx << 6));
        const u64* src = (const u64*)&((Struct_removePoint_x50_el*)(PTR((char*)&((Struct_1410fd5b0_s*)s)->points[0])))[last];
        for (int q = 0; q < 8; ++q) dst[q] = src[q];
    }
}

inline V pointF(const char* s, int x, int y, int z) {
    V p = _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_cvtepi32_ps(_mm_cvtsi32_si128(x)), _mm_cvtepi32_ps(_mm_cvtsi32_si128(z))),
                          _mm_unpacklo_ps(_mm_cvtepi32_ps(_mm_cvtsi32_si128(y)), _mm_setzero_ps()));
    return _mm_add_ps(_mm_mul_ps(p, _mm_loadu_ps((const float*)&((Struct_1410fd5b0_s*)s)->scale[0])), _mm_loadu_ps((const float*)&((Struct_1410fd5b0_s*)s)->offset[0]));
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_1410fd5b0(Struct_1410f67e0* s) {
    const int n0 = s->pendingVertexCount;
    bool found = false;
    alignas(16) char tmpl[0x70];
    memset(tmpl, 0, sizeof(tmpl));
    I32(tmpl + 0x58) = -1;
    I32(tmpl + 0x64) = -1;

    if (n0 < 4) {
        void* os[4];
        char buf[0x200];
        hkErrStream_ctor(os, buf, 0x200);
        hkOstream_write_char_const((char*)os, "Internal error");
        char* err = PTR(hkSingleton_hkError_s_instance);
        if ((*(int (**)(char*, int, int, char*, const char*, int))(*(char**)err + 0x18))(
                err, 3, 0x642cf968, buf,
                "P:\\P4\\Other\\DevRel\\Clients\\Bethesda\\TESV\\2010_2_Release_NewRSYS\\Source\\Common/Internal/"
                "GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h",
                0x31a))
            __debugbreak();
        hkOstream_dtor_aeed0(os);
    }
    _mm_storeu_ps((float*)((Struct_1410fd5b0_s*)s)->flatNormal, _mm_setzero_ps());

    for (int i = 0; i < n0; ++i) {
        const Struct_1410fd5b0_vi* vi = (Struct_1410fd5b0_vi*)&((Struct_1410fd5b0_unk50_el*)s->pendingVertices)[(long long)i];
        const int xi = *(int*)&vi->gridX, yi = *(int*)&vi->gridY, zi = *(int*)&vi->gridZ;
        for (int j = i + 1; j < n0; ++j) {
            const Struct_1410fd5b0_vj* vj = (Struct_1410fd5b0_vj*)&((Struct_1410fd5b0_unk50_el*)s->pendingVertices)[(long long)j];
            for (int k = j + 1; k < n0; ++k) {
                const int xj = *(int*)&vj->gridX, yj = *(int*)&vj->gridY, zj = *(int*)&vj->gridZ;
                const Struct_1410fd5b0_vk* vk = (Struct_1410fd5b0_vk*)&((Struct_1410fd5b0_unk50_el*)s->pendingVertices)[(long long)k];
                const int xk = *(int*)&vk->gridX, yk = *(int*)&vk->gridY, zk = *(int*)&vk->gridZ;
                int ax = sub32(xj, xi), ay = sub32(yj, yi), az = sub32(zj, zi);
                int bx = sub32(xk, xi), by = sub32(yk, yi), bz = sub32(zk, zi);
                int nz = sub32(mul32(by, ax), mul32(bx, ay));
                int nx = sub32(mul32(bz, ay), mul32(by, az));
                int ny = sub32(mul32(bx, az), mul32(bz, ax));
                if (!(nz | ny | nx)) continue;
                const long long NX = nx, NY = ny, NZ = nz;
                const u64 d = 0 - ((u64)(long long)zi * (u64)NZ + (u64)(long long)yi * (u64)NY +
                                   (u64)(long long)xi * (u64)NX);
                if (s->unk00) {
                    V pi = pointF((char*)s, xi, yi, zi);
                    V pj = pointF((char*)s, xj, yj, zj);
                    V pk = pointF((char*)s, xk, yk, zk);
                    V A = _mm_sub_ps(pj, pi);
                    V B = _mm_sub_ps(pk, pi);
                    V nrm = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(B, B, 0xd2), _mm_shuffle_ps(A, A, 0xc9)),
                                       _mm_mul_ps(_mm_shuffle_ps(B, B, 0xc9), _mm_shuffle_ps(A, A, 0xd2)));
                    V len2 = _mm_set1_ps(dot3(_mm_mul_ps(nrm, nrm)));
                    V r = _mm_rsqrt_ss(len2);
                    V isZero = _mm_cmpeq_ss(len2, _mm_setzero_ps());
                    V t = _mm_mul_ss(_mm_mul_ss(len2, r), r);
                    V inv = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), r), _mm_sub_ss(_mm_set_ss(3.0f), t));
                    V sc = _mm_andnot_ps(isZero, inv);
                    nrm = _mm_mul_ps(nrm, _mm_shuffle_ps(sc, sc, 0));
                    alignas(16) float plane[4];
                    _mm_store_ps(plane, nrm);
                    float w = dot3(_mm_mul_ps(nrm, pi));
                    plane[3] = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(w), _mm_set_ss(-0.0f)));
                    V planeVec = _mm_load_ps(plane);
                    V cur = _mm_loadu_ps((const float*)((Struct_1410fd5b0_s*)s)->flatNormal);
                    float c2 = dot3(_mm_mul_ps(cur, cur));
                    float n2 = dot3(_mm_mul_ps(planeVec, planeVec));
                    V diff = _mm_sub_ps(_mm_set1_ps(c2), _mm_set1_ps(n2));
                    if (_mm_movemask_ps(_mm_shuffle_ps(diff, diff, 0)) & 1) _mm_storeu_ps((float*)((Struct_1410fd5b0_s*)s)->flatNormal, planeVec);
                }
                for (int l = k + 1; l < n0; ++l) {
                    const Struct_1410fd5b0_vl* vl = (Struct_1410fd5b0_vl*)&((Struct_1410fd5b0_unk50_el*)s->pendingVertices)[(long long)l];
                    long long side = (u64)(long long)*(int*)&vl->gridX * (u64)NX +
                                     ((u64)(long long)*(int*)&vl->gridY * (u64)NY + d) +
                                     (u64)(long long)*(int*)&vl->gridZ * (u64)NZ;
                    if (!side) continue;

                    // ---- tetrahedron
                    char* vtxA = newVertex((char*)s, tmpl);
                    char* vtxB = newVertex((char*)s, tmpl);
                    char* vtxC = newVertex((char*)s, tmpl);
                    char* vtxD = newVertex((char*)s, tmpl);
                    copyVertex(vtxA, (char*)&((Struct_1410fd5b0_unk50_el*)s->pendingVertices)[(long long)i]);
                    copyVertex(vtxB, (char*)&((Struct_1410fd5b0_unk50_el*)s->pendingVertices)[(long long)j]);
                    copyVertex(vtxC, (char*)&((Struct_1410fd5b0_unk50_el*)s->pendingVertices)[(long long)k]);
                    copyVertex(vtxD, (char*)&((Struct_1410fd5b0_unk50_el*)s->pendingVertices)[(long long)l]);
                    char* a = vtxA;
                    char* b = vtxB;
                    if (side > 0) {
                        a = vtxB;
                        b = vtxA;
                    }
                    Struct_1410fd5b0_t0* t0 = (Struct_1410fd5b0_t0*)hkgpPooledList_allocCopy_f9eb0((char*)&s->facePages, tmpl);
                    Struct_1410fd5b0_t1* t1 = (Struct_1410fd5b0_t1*)hkgpPooledList_allocCopy_f9eb0((char*)&s->facePages, tmpl);
                    Struct_1410fd5b0_t2* t2 = (Struct_1410fd5b0_t2*)hkgpPooledList_allocCopy_f9eb0((char*)&s->facePages, tmpl);
                    Struct_1410fd5b0_t3* t3 = (Struct_1410fd5b0_t3*)hkgpPooledList_allocCopy_f9eb0((char*)&s->facePages, tmpl);
                    setTriangle((char*)t0, a, b, vtxC);
                    setTriangle((char*)t1, a, vtxD, b);
                    setTriangle((char*)t2, a, vtxC, vtxD);
                    setTriangle((char*)t3, b, vtxD, vtxC);
                    *(char**)&t0->firstLink = (char*)&t1->thirdEdgeRef;
                    *(char**)&t1->thirdLink = (char*)t0;
                    *(char**)&t0->secondLink = (char*)&t3->thirdEdgeRef;
                    *(char**)&t3->thirdLink = (char*)&t0->secondEdgeRef;
                    *(char**)&t0->thirdLink = (char*)t2;
                    *(char**)&t2->firstLink = (char*)&t0->thirdEdgeRef;
                    *(char**)&t1->firstLink = (char*)&t2->thirdEdgeRef;
                    *(char**)&t2->thirdLink = (char*)t1;
                    *(char**)&t2->secondLink = (char*)&t3->secondEdgeRef;
                    *(char**)&t3->secondLink = (char*)&t2->secondEdgeRef;
                    *(char**)&t3->firstLink = (char*)&t1->secondEdgeRef;
                    *(char**)&t1->secondLink = (char*)t3;
                    removePoint((char*)s, l);
                    removePoint((char*)s, k);
                    removePoint((char*)s, j);
                    removePoint((char*)s, i);
                    found = true;
                    i = j = k = l = n0;
                }
                if (!found) return false;
            }
        }
    }
    if (!found) return false;

    // ---- insert the remaining points
    while (s->pendingVertexCount > 0) {
        const Struct_1410fd5b0_p* p = (Struct_1410fd5b0_p*)&((Struct_1410fd5b0_unk50_el*)s->pendingVertices)[(long long)(s->pendingVertexCount - 1)];
        char* t = (char*)s->faceHead;
        for (; t; t = PTR(t)) {
            long long side =
                (u64)(long long)I32(t + 0x44) * (u64)(long long)*(int*)&p->gridY +
                (u64)(long long)I32(t + 0x48) * (u64)(long long)*(int*)&p->gridZ +
                (u64)(long long)I32(t + 0x40) * (u64)(long long)*(int*)&p->gridX + U64(t + 0x50);
            if (side > 0) break;
        }
        if (t) {
            Struct_1410fd5b0_nv* nv = (Struct_1410fd5b0_nv*)newVertex((char*)s, tmpl);
            Edge_fd5b0 out = {0, 0, 0};
            Edge_fd5b0 seed = {t, 0, 0};
            memcpy(&nv->position, &p->position, 16);
            nv->gridX = *(int*)&p->gridX;
            nv->gridY = *(int*)&p->gridY;
            nv->gridZ = *(int*)&p->gridZ;
            nv->unk2C = *(int*)&p->unk2C;
            nv->refCount = *(int*)&p->refCount;
            nv->vertexIndex = *(int*)&p->vertexIndex;
            nv->refCount = 0;
            ++s->unk1BC;
            hkgpConvexHullImpl_clearHorizon(s, nv, &seed, &out);

            char* tri = out.tri;
            int idx = out.idx;
            while (U64((char*)&((Struct_1410fd5b0_tri_el*)((Struct_1410fd5b0_tri_h*)tri)->links)[(long long)idx]) & ~3ull) idx = nextIdx(idx);
            out.idx = idx;
            char* const startKey = tri + (u32)idx;
            Struct_1410fd5b0_prev* prev = 0;
            Struct_1410fd5b0_first* first = 0;
            for (;;) {
                int i2 = nextIdx(idx);
                while (U64((char*)&((Struct_1410fd5b0_tri*)(&((unsigned long long*)tri)[(long long)i2]))->links[0]) & ~3ull) {
                    u64 lk = U64((char*)&((Struct_1410fd5b0_tri*)(&((unsigned long long*)tri)[(long long)i2]))->links[0]);
                    tri = (char*)(lk & ~3ull);
                    i2 = nextIdx(lk & 3);
                }
                out.tri = tri;
                out.idx = i2;
                I32(tmpl + 0x58) = -1;
                if (startKey == tri + (u32)i2) break;
                char* nt = (char*)hkgpPooledList_allocCopy_f9eb0((char*)&s->facePages, tmpl);
                setTriangle(nt, (char*)nv, PTR((char*)&((Struct_1410fd5b0_tri_el_b*)((Struct_1410fd5b0_tri_h*)tri)->vertices)[(long long)nextIdx(i2)]), PTR((char*)&((Struct_1410fd5b0_tri*)(&((unsigned long long*)tri)[(long long)i2]))->vertices[0]));
                PTR((char*)&((Struct_1410fd5b0_tri*)(&((unsigned long long*)tri)[(long long)i2]))->links[0]) = nt + 1;
                PTR(nt + 0x30) = tri + (u32)i2;
                if (prev) {
                    *(char**)&prev->firstLink = nt + 2;
                    PTR((char*)&((Struct_1410f9f70*)nt)->unk38) = (char*)prev;
                } else {
                    first = (Struct_1410fd5b0_first*)nt;
                }
                prev = (Struct_1410fd5b0_prev*)nt;
                idx = i2;
            }
            I32(tmpl + 0x64) = -1;
            char* nt = (char*)hkgpPooledList_allocCopy_f9eb0((char*)&s->facePages, tmpl);
            int i2 = out.idx;
            setTriangle(nt, (char*)nv, PTR((char*)&((Struct_1410fd5b0_tri_el_b*)((Struct_1410fd5b0_tri_h*)tri)->vertices)[(long long)nextIdx(i2)]), PTR((char*)&((Struct_1410fd5b0_tri*)(&((unsigned long long*)tri)[(long long)i2]))->vertices[0]));
            PTR((char*)&((Struct_1410fd5b0_tri*)(&((unsigned long long*)tri)[(long long)i2]))->links[0]) = nt + 1;
            PTR(nt + 0x30) = tri + (u32)i2;
            *(char**)&prev->firstLink = nt + 2;
            PTR((char*)&((Struct_1410f9f70*)nt)->unk38) = (char*)prev;
            PTR(nt + 0x28) = (char*)&first->thirdEdgeRef;
            if (first) *(char**)&first->thirdLink = nt;
        }
        --s->pendingVertexCount;
    }

    int cap = s->unk5C;
    s->pendingVertexCount = 0;
    if (cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(s->pendingVertices, (cap & 0x3fffffff) << 6);
    s->pendingVertices = 0;
    s->unk5C = 0x80000000;
    return found;
}
