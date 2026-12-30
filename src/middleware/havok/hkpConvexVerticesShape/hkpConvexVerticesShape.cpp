// hkpConvexVerticesShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpConvexVerticesShape.h
#include "types/hkError.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpConvexVerticesShape.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include <xmmintrin.h>
#include "types/hkpConvexVerticesConnectivity.h"
#include <stddef.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "skd_ints.h"

namespace {
// Struct_140c3aca0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c3aca0_a2 {
    unsigned char _pad_0[0x8];
    int planeCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c3aca0_a2) == 0xC, "Struct_140c3aca0_a2 layout");
}

namespace {
// Struct_1410ee650_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ee650_a3 {
    unsigned char _pad_0[0x1];
    unsigned char isShrinkEnabled;                // 01  src: GUESS (medium)
    unsigned char unk02;                // 02
    unsigned char _pad_3[0x1];
    float convexRadius;                        // 04  src: GUESS (medium)
    int maxVertices;                          // 08  src: GUESS (medium)
    float unk0C;                        // 0C
    float unk10;                        // 10
    float bevelThreshold;                        // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1410ee650_a3) == 0x18, "Struct_1410ee650_a3 layout");
}
struct ArrData;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" char DAT_1420bce08[];
extern "C" long long hkpConvexVerticesShape_sortPlanes(char* a1, long long a2, long long a3);  // 140c3bd50
namespace {
struct Lifo {
    void* unk00;
    void* unk08;
    int m_slabSize;
    int pad14;
    char* m_cur;
    void* m_end;
    void* m_firstNonLifoEnd;
};

struct LocalArray {
    __m128* m_data;
    int m_size;
    int m_capacityAndFlags;
    __m128* m_localMemory;
    int m_initialCapacity;
};
}
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkVector4_setRotatedDir(void* result, void* columns, void* direction);  // 140aa7180
extern "C" __m128 DAT_141864da0;
extern "C" unsigned int DAT_14325a844;
extern "C" __m128 xmmword_1417F3DB0;
extern "C" __m128 xmmword_141864DA0;
extern "C" void ComputeStridedPointsAABB(const float* pts, int count, int stride, __m128* outAabb);  // 140aa7b10
namespace {
__forceinline void put(char* self, int i, const unsigned int* p) {
    unsigned int* arr = (unsigned int*)*(char**)&((hkpConvexVerticesShape*)self)->rotatedVertices.data;
    long long idx = (long long)(i & 3) + 12LL * (long long)((unsigned)i >> 2);
    arr[idx] = p[0];
    arr[idx + 4] = p[1];
    arr[idx + 8] = p[2];
}
}
namespace {
struct RefObj {
    void* vftable;
};

struct ArrData_1410ee650 {
    void* data;
    int size;
    unsigned int capAndFlags;
};

struct ArrSrc;

struct BuildCfg {
    unsigned char byte0;
    unsigned char pad[12];
    unsigned char flagsD[2];  // 0D
    unsigned char pad2;
};

struct OstreamLocal {
    void* vftable;
    void* unk8;
    void* unk10;
};
}
extern "C" char vtbl_141a11f18[];
extern "C" char vtbl_1419ea078[];
extern "C" void* DAT_14325a898;
extern "C" float DAT_141a11ef0;
extern "C" float DAT_141829400;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData_1410ee650* d, int elemSize);  // 140aa3780
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* str);  // 140aaf000
extern "C" void sub_140bf84b0(char* a, char* b);
extern "C" void hkpConvexVerticesShape_setConnectivity(hkpConvexVerticesShape* self, hkpConvexVerticesConnectivity* connectivity, unsigned char sortPlanes);  // 140c3b920
extern "C" hkpConvexVerticesShape* hkpShapeShrinker_shrinkConvexVerticesShape(char* shape, float a2, float a3, float a4, void* a5, unsigned char a6);  // 1410c3e20
extern "C" void sub_1410eec00(char* a, char* b);
extern "C" void sub_1410eec30(char* a, char* b);
extern "C" void sub_1410eec60(char* a, char* b);
extern "C" void hkgpConvexHull_BuildConfig_ctor(void* self);  // 1410f0e20
extern "C" void* hkgpConvexHull_ctor(void* self);  // 1410f0e90
extern "C" void** hkgpConvexHull_dtor_f0f00(void** self);  // 1410f0f00
extern "C" unsigned int hkgpConvexHull_build_f1130(void* hull, ArrSrc* points, void* config);  // 1410f1130
extern "C" char* hkgpConvexHull_decimateVertices(char* self, char* out, unsigned int v, char flag);  // 1410f1ba0
extern "C" long long hkgpConvexHull_buildIndices(char* self, float minCosAngle, bool forceRebuild);  // 1410f2f40
extern "C" void sub_1410f2fa0(char* a);
extern "C" unsigned int hkgpConvexHull_getDimensions(char* a);  // 1410f3230
extern "C" char* hkgpConvexHull_getProjectionPlane(char* a);  // 1410f34d0
extern "C" void hkgpConvexHull_fetchPositions(char* a1, int a2, char* a3);  // 1410f5070
extern "C" void* hkgpConvexHull_fetchPlanes(void* self, ArrData_1410ee650* planes);  // 1410f51a0
extern "C" void hkgpConvexHull_fetchBevelPlanes(char* a, float b, ArrData_1410ee650* c);  // 1410f5260
extern "C" void hkgpConvexHull_generateIndexedFaces(char* self, int inputs, ArrData_1410ee650* verticesPerFace, ArrData_1410ee650* indices, unsigned char maximizeArea);  // 1410f5270
namespace {
// Gathers element j of three 4-float rows plus w into one __m128 lane set.
inline __m128 pack(const float* r /* src: GUESS (medium) row block */, int j /* src: GUESS (medium) column index */, float w /* src: GUESS (medium) fourth component */) {
    __m128 x3 = _mm_set_ss(r[j]);  // src: GUESS (low) lane temp
    __m128 x0 = _mm_set_ss(r[8 + j]);  // src: GUESS (low) lane temp
    __m128 x2 = _mm_set_ss(r[4 + j]);  // src: GUESS (low) lane temp
    __m128 x1 = _mm_set_ss(w);  // src: GUESS (low) lane temp
    x3 = _mm_unpacklo_ps(x3, x0);
    x2 = _mm_unpacklo_ps(x2, x1);
    return _mm_unpacklo_ps(x3, x2);
}
}

// sub_140c3abd0  name: hkpConvexVerticesShape::getOriginalVertices  // src: GUESS (confidence: high) (the library declares it; unpacks all vertices)
// All vertices of the shape, one by one; the shape keeps them in blocks of four: x x x x, y y y y, z z z z.
long long hkpConvexVerticesShape::getOriginalVertices(char* verticesOut) {
    SKD_FN(140c3abd0);
    auto& vertices = *(clib::hkArrayOf<clib::hkVector4f>*)verticesOut;
    const int newSize = this->numVertices;
    const int capacity = vertices.capacityAndFlags & 0x3FFFFFFF;
    if (capacity < newSize) {
        const int newCapacity = newSize < 2 * capacity ? 2 * capacity : newSize;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&vertices, newCapacity, sizeof(clib::hkVector4f));
    }
    vertices.size = newSize;

    constexpr int kFloatsPerBlock = 12;
    for (int i = 0; i < this->numVertices; ++i) {
        const float* vertex = (const float*)this->rotatedVertices.data + i / 4 * kFloatsPerBlock + i % 4;
        vertices.items[i] = {vertex[0], vertex[4], vertex[8], 0.0f};
    }
    return 0;  // nobody reads it
}

// sub_140c3aca0  name: hkpConvexVerticesShape::setPlaneEquations  // src: GUESS (confidence: medium) (the closest library function by code (stage callgraph, score 0.736))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c3aca0: grow/realloc 16-byte element buffer at a1+0x78 if needed, copy a2's data into it, call optional callback a1+0x88.
long long hkpConvexVerticesShape::setPlaneEquations(char* object /* src: GUESS (low) */) {
    SKD_FN(140c3aca0);
    if ((this->planeEquations.capacityAndFlags & 0x3FFFFFFF) < ((Struct_140c3aca0_a2*)object)->planeCount) {
        if (this->planeEquations.capacityAndFlags >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(this->planeEquations.data, (unsigned)(0x10 * this->planeEquations.capacityAndFlags));
        int allocBytes = 0x10 * ((Struct_140c3aca0_a2*)object)->planeCount;
        this->planeEquations.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&allocBytes);
        this->planeEquations.capacityAndFlags = allocBytes / 0x10;
    }
    char* result = (char*)this->planeEquations.data;
    long long unk08 = ((Struct_140c3aca0_a2*)object)->planeCount;
    this->planeEquations.size = (int)unk08;
    long long srcOffset = *(long long*)object;
    if ((int)unk08 > 0) {
        srcOffset -= (long long)result;
        do {
            *(__m128*)result = *(__m128*)(result + srcOffset);
            result += 0x10;
            --unk08;
        } while (unk08);
    }
    if ((void*)this->connectivity)
        return hkpConvexVerticesShape_sortPlanes((char*)this, unk08, srcOffset);
    return (long long)result;
}

// sub_140c3ad80  name: hkpConvexVerticesShape::transformVerticesAndPlaneEquations  // src: HAVOK_SDK (declared in hkpConvexVerticesShape.h; transforms the vertices and the planes in place)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_140c3ad80: transforms convex shape vertices and planes in-place.
void hkpConvexVerticesShape::transformVerticesAndPlaneEquations(void* a2__p) {
    SKD_FN(140c3ad80);
    __m128* transform = (__m128*)a2__p;
    int count = (int)this->getNumCollisionSpheresImpl();

    LocalArray arr;
    arr.m_data = nullptr;
    arr.m_size = 0;
    arr.m_capacityAndFlags = 0x80000000;
    arr.m_initialCapacity = count;

    __m128* mem = nullptr;
    if (count) {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int allocSize = ((count << 4) + 0x7F) & ~0x7F;
        char* cur = lifo->m_cur;
        char* next = cur + (intptr_t)allocSize;
        if (allocSize <= lifo->m_slabSize && (void*)next <= lifo->m_end) {
            lifo->m_cur = next;
            mem = (__m128*)cur;
        } else {
            mem = (__m128*)hkLifoAllocator_allocateFromNewSlab(lifo, allocSize);
        }
    }

    arr.m_data = mem;
    arr.m_capacityAndFlags = count | 0x80000000;
    arr.m_localMemory = mem;

    this->getOriginalVertices((char*)&arr);

    __m128 c0 = transform[0];
    __m128 c1 = transform[1];
    __m128 c2 = transform[2];
    __m128 c3 = transform[3];

    intptr_t i = (intptr_t)(arr.m_size - 1);
    __m128* v = arr.m_data + i;
    do {
        __m128 p = *v;
        __m128 y = _mm_shuffle_ps(p, p, 0x55);
        __m128 x = _mm_shuffle_ps(p, p, 0x00);
        __m128 z = _mm_shuffle_ps(p, p, 0xAA);
        *v = _mm_add_ps(_mm_add_ps(_mm_mul_ps(y, c1), _mm_mul_ps(x, c0)), _mm_add_ps(_mm_mul_ps(z, c2), c3));
        --v;
        --i;
    } while (i >= 0);

    this->copyVertexData((char*)arr.m_data, 0x10, arr.m_size);

    __m128 r1 = transform[1];
    __m128 r2 = transform[2];
    __m128 r0 = transform[0];
    __m128* planes = (__m128*)this->planeEquations.data;
    __m128* curPlane = planes;
    __m128 negT = _mm_xor_ps(transform[3], kMask_AllS);
    int planeIdx = this->planeEquations.size - 1;

    __m128 rot[3];
    __m128 t0 = _mm_unpacklo_ps(r0, r1);
    rot[0] = r0;
    __m128 t1 = _mm_unpackhi_ps(r0, r1);
    __m128 row0 = _mm_movelh_ps(t0, r2);
    rot[1] = r1;
    __m128 row1 = _mm_shuffle_ps(_mm_movehl_ps(row0, t0), r2, 0xD4);
    __m128 row2 = _mm_shuffle_ps(t1, r2, 0xE4);
    rot[2] = r2;

    __m128 invT = _mm_add_ps(
        _mm_add_ps(
            _mm_mul_ps(row1, _mm_shuffle_ps(negT, negT, 0x55)),
            _mm_mul_ps(_mm_shuffle_ps(negT, negT, 0x00), row0)),
        _mm_mul_ps(row2, _mm_shuffle_ps(negT, negT, 0xAA)));

    do {
        __m128 pl = *curPlane;
        __m128 prod = _mm_mul_ps(pl, invT);
        __m128 w = _mm_shuffle_ps(pl, pl, 0xFF);
        __m128 z = _mm_shuffle_ps(prod, prod, 0xAA);
        z = _mm_add_ss(z, w);
        __m128 y = _mm_shuffle_ps(prod, prod, 0x55);
        y = _mm_add_ss(y, prod);
        __m128 newW = _mm_add_ps(z, y);
        newW = _mm_shuffle_ps(newW, newW, 0x00);

        hkVector4_setRotatedDir(planes, rot, curPlane);
        ++curPlane;

        __m128 transPl = *planes;
        *planes = _mm_shuffle_ps(transPl, _mm_unpackhi_ps(transPl, newW), 0xC4);
        ++planes;
        --planeIdx;
    } while (planeIdx >= 0);

    int sz = arr.m_size;
    __m128* localMem = arr.m_localMemory;
    if (localMem == arr.m_data) {
        sz = 0;
    }
    arr.m_size = sz;

    int releaseSize = ((arr.m_initialCapacity << 4) + 0x7F) & ~0x7F;
    Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedSize = (releaseSize + 0xF) & ~0xF;
    if (releaseSize <= lifo->m_slabSize &&
        (char*)localMem + (intptr_t)alignedSize == lifo->m_cur &&
        lifo->m_firstNonLifoEnd != (void*)localMem) {
        lifo->m_cur = (char*)localMem;
    } else {
        hkLifoAllocator_slowBlockFree(lifo, localMem, alignedSize);
    }

    int capFlags = arr.m_capacityAndFlags;
    arr.m_size = 0;
    if (capFlags >= 0) {
        ((hkMemoryAllocator*)(&(*(void**)&hkContainerHeapAllocator_s_alloc)))->bufFree(arr.m_data, (unsigned int)((capFlags & 0x3FFFFFFF) << 4));
    }
}

// sub_140c3b380  name: hkpConvexVerticesShape::getCentreImpl  // src: LE_MAP (?getCentreImpl@hkpConvexVerticesShape@@UBEXAAVhkVector4@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140c3b380: copy the 16-byte aligned vector at this+0x40 to *centreOut
void hkpConvexVerticesShape::Unk_11(void* a2__p) {
    SKD_FN(140c3b380);
    __m128* centreOut = (__m128*)a2__p;
    *centreOut = *(const __m128*)&this->aabbCenter.x;
}

// sub_140c3b510  name: hkpConvexVerticesShape::getAabbImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkpShape; Havok's name for it; CommonLib: GetAabbImpl)
// locals: src: GUESS (confidence: high) (named from their use)
// Transform AABB (center + extents + margin) by a 3x4 matrix into world min/max bounds.
void hkpConvexVerticesShape::getAabbImpl(void* a2__p, float tolerance /* src: GUESS (high) */, void* a4__p) {
    SKD_FN(140c3b510);
    const __m128* shape = (const __m128*)this;
    const __m128* localToWorld = (const __m128*)a2__p;
    __m128* aabbOut = (__m128*)a4__p;
    __m128 pad = _mm_set_ss(tolerance + shape[2].m128_f32[0]);
    pad = _mm_shuffle_ps(pad, pad, 0);

    __m128 ext = shape[3];
    __m128 absMask = xmmword_1417F3DB0;

    __m128 ex = _mm_and_ps(_mm_mul_ps(_mm_shuffle_ps(ext, ext, 0x00), localToWorld[0]), absMask);
    __m128 ey = _mm_and_ps(_mm_mul_ps(_mm_shuffle_ps(ext, ext, 0x55), localToWorld[1]), absMask);
    __m128 ez = _mm_and_ps(_mm_mul_ps(_mm_shuffle_ps(ext, ext, 0xAA), localToWorld[2]), absMask);
    __m128 worldExt = _mm_add_ps(_mm_add_ps(ex, ey), _mm_add_ps(ez, pad));

    __m128 ctr = shape[4];
    __m128 cx = _mm_mul_ps(_mm_shuffle_ps(ctr, ctr, 0x00), localToWorld[0]);
    __m128 cy = _mm_mul_ps(_mm_shuffle_ps(ctr, ctr, 0x55), localToWorld[1]);
    __m128 cz = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(ctr, ctr, 0xAA), localToWorld[2]), localToWorld[3]);
    __m128 worldCtr = _mm_add_ps(_mm_add_ps(cx, cy), cz);

    aabbOut[0] = _mm_add_ps(_mm_xor_ps(worldExt, xmmword_141864DA0), worldCtr);
    aabbOut[1] = _mm_add_ps(worldCtr, worldExt);
}

// sub_140c3b990  name: hkpConvexVerticesShape::copyVertexData  // src: HAVOK_SDK (declared in hkpConvexVerticesShape.h; stores the vertices in groups of four, transposed)
// sub_140c3b990: hkpConvexVerticesShape::setVertices-style builder.
// Stores the vertex count at this+0x60, packs the points (xyz, byte stride byteStride) into the
// 4-wide SoA blocks of the array at this+0x50 (0x30 bytes per block of 4 points, last point replicated
// into the padding lanes), then derives half-extents (this+0x30) and centre (this+0x40) from the AABB.
void hkpConvexVerticesShape::copyVertexData(char* pts /* src: GUESS (medium) */, int byteStride /* src: GUESS (medium) */, int vertexCount /* src: GUESS (medium) */) {
    SKD_FN(140c3b990);
    long long stride = byteStride;
    int count = vertexCount;
    this->numVertices = count;
    int padded = (count + 3) & ~3;
    int blocks = padded / 4;
    int cap = this->rotatedVertices.capacityAndFlags & 0x3fffffff;
    if (cap < blocks) {
        int dbl = cap + cap;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&this->rotatedVertices.data, blocks < dbl ? dbl : blocks, 0x30);
    }
    this->rotatedVertices.size = blocks;

    char* p = pts;
    int i = 0;
    for (; i < count; ++i) {
        put((char*)this, i, (const unsigned int*)p);
        p += stride;
    }
    p -= stride;
    for (; i < padded; ++i)
        put((char*)this, i, (const unsigned int*)p);

    __m128 aabb[2];
    ComputeStridedPointsAABB((const float*)pts, count, (int)stride, aabb);
    __m128 mn = aabb[0];
    __m128 mx = aabb[1];
    const __m128 half = _mm_set1_ps(0.5f);
    *(__m128*)&this->aabbHalfExtents.x = _mm_mul_ps(_mm_sub_ps(mx, mn), half);
    *(__m128*)&this->aabbCenter.x = _mm_mul_ps(_mm_add_ps(mn, mx), half);
}

// sub_1410ee650  name: hkpConvexVerticesShape::hkpConvexVerticesShape  // src: EXE (RTTI hkpConvexVerticesShape; stores its vtable into this last (constructor), in no vtable slot)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410ee650: hkpConvexVerticesShape constructor from vertices and build config
char* hkpConvexVerticesShape::ctor(void* a2__p, char* config /* src: GUESS (low) */) {
    SKD_FN(1410ee650);
    ArrSrc* points = (ArrSrc*)a2__p;
    char res_out[16];
    this->radius = ((Struct_1410ee650_a3*)config)->convexRadius;
    *(unsigned int*)&this->memSizeAndFlags = 0x1FFFF;
    this->userData = 0;
    this->type = 6;
    *(void**)this = vtbl_141a11f18;
    *(uint64_t*)&this->rotatedVertices.data = 0;
    *(unsigned int*)&this->rotatedVertices.size = 0;
    *(unsigned int*)&this->rotatedVertices.capacityAndFlags = 0x80000000;
    *(uint64_t*)&this->externalObject = 0;
    *(uint64_t*)&this->getFaceNormals = 0;
    *(uint64_t*)&this->planeEquations.data = 0;
    *(unsigned int*)&this->planeEquations.size = 0;
    *(unsigned int*)&this->planeEquations.capacityAndFlags = 0x80000000;
    *(uint64_t*)&this->connectivity = 0;

    void* builder[5];
    BuildCfg cfg;
    char err_buf[512];

    hkgpConvexHull_ctor(builder);
    hkgpConvexHull_BuildConfig_ctor(&cfg);
    cfg.byte0 = 1;
    cfg.flagsD[0] = cfg.flagsD[1] = 1;
    hkgpConvexHull_build_f1130(builder, points, &cfg);

    if (hkgpConvexHull_getDimensions((char*)builder) == 0xFFFFFFFF) {
        OstreamLocal os;
        hkErrStream_ctor(&os.vftable, err_buf, 0x200);
        hkOstream_write_char_const((char*)&os, "Cannot create convex hull");
        void* errSingleton = hkSingleton_hkError_s_instance;
        if (((hkError*)errSingleton)->message(3, 0xC28C58E7u, err_buf, "Shape\\Convex\\ConvexVertices\\hkpConvexVerticesShapeConstructor.cpp", 0x39)) {
            __debugbreak();
        }
        hkOstream_dtor_aeed0(&os.vftable);
    }

    if (((Struct_1410ee650_a3*)config)->maxVertices > 3 && hkgpConvexHull_getDimensions((char*)builder) == 3) {
        hkgpConvexHull_decimateVertices((char*)builder, res_out, *(unsigned int*)&((Struct_1410ee650_a3*)config)->maxVertices, 1);
    }

    hkgpConvexHull_buildIndices((char*)builder, kFloat_0p99999, false);

    ArrData_1410ee650 verts;
    verts.data = nullptr;
    verts.size = 0;
    verts.capAndFlags = 0x80000000;
    hkgpConvexHull_fetchPositions((char*)builder, 1, (char*)&verts);

    ArrData_1410ee650* planeEqs = (ArrData_1410ee650*)&this->planeEquations;
    hkgpConvexHull_fetchPlanes(builder, planeEqs);
    hkgpConvexHull_fetchBevelPlanes((char*)builder, ((Struct_1410ee650_a3*)config)->bevelThreshold, planeEqs);

    if (hkgpConvexHull_getDimensions((char*)builder) == 2) {
        __m128 projPlane = *(__m128*)hkgpConvexHull_getProjectionPlane((char*)builder);
        __m128 projPlaneNeg = _mm_xor_ps(projPlane, kMask_AllS);
        if (planeEqs->size == (int)(planeEqs->capAndFlags & 0x3FFFFFFF)) {
            hkArrayUtil_reserveMore(&(*(void***)&hkContainerHeapAllocator_s_alloc), planeEqs, 0x10);
        }
        ((__m128*)planeEqs->data)[planeEqs->size++] = projPlane;
        if (planeEqs->size == (int)(planeEqs->capAndFlags & 0x3FFFFFFF)) {
            hkArrayUtil_reserveMore(&(*(void***)&hkContainerHeapAllocator_s_alloc), planeEqs, 0x10);
        }
        ((__m128*)planeEqs->data)[planeEqs->size++] = projPlaneNeg;
    }

    int idx = 0;
    if (planeEqs->size > 0) {
        float eps = kFloat_1p192093em7;
        ptrdiff_t offset = 0;
        do {
            ++idx;
            float* wPtr = (float*)((char*)planeEqs->data + offset + 0xC);
            *wPtr = *wPtr + eps;
            offset += 0x10;
        } while (idx < planeEqs->size);
    }

    this->copyVertexData((char*)verts.data, 0x10, verts.size);

    bool doShrink = (((Struct_1410ee650_a3*)config)->isShrinkEnabled != 0) && (((Struct_1410ee650_a3*)config)->convexRadius > 0.0f);
    if (*(unsigned char*)config != 0 || doShrink) {
        ArrData_1410ee650 arr1;
        arr1.data = nullptr;
        arr1.size = 0;
        arr1.capAndFlags = 0x80000000;
        ArrData_1410ee650 arr2;
        arr2.data = nullptr;
        arr2.size = 0;
        arr2.capAndFlags = 0x80000000;

        hkMemoryRouter* tlsVal = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* memRouter = tlsVal->heap;
        hkpConvexVerticesConnectivity* conn = (hkpConvexVerticesConnectivity*)(char*)memRouter->blockAlloc(0x30);

        *(unsigned int*)&conn->memSizeAndFlags = 0x1FFFF;
        *(void**)conn = vtbl_1419ea078;
        *(uint64_t*)&conn->vertexIndices.data = 0;
        *(unsigned int*)&conn->vertexIndices.size = 0;
        *(unsigned int*)&conn->vertexIndices.capacityAndFlags = 0x80000000;
        *(uint64_t*)&conn->numVerticesPerFace.data = 0;
        *(unsigned int*)&conn->numVerticesPerFace.size = 0;
        *(unsigned int*)&conn->numVerticesPerFace.capacityAndFlags = 0x80000000;

        hkgpConvexHull_generateIndexedFaces((char*)builder, 1, &arr1, &arr2, 1);
        sub_1410eec00((char*)&conn->numVerticesPerFace, (char*)&arr1);
        sub_1410eec30((char*)&conn->vertexIndices, (char*)&arr2);
        hkpConvexVerticesShape_setConnectivity(this, conn, 0);
        hkReferencedObject_RemoveReference((RefObj*)conn);

        unsigned int cap2 = arr2.capAndFlags;
        arr2.size = 0;
        if ((int)cap2 >= 0) {
            ((hkMemoryAllocator*)(&(*(void***)&hkContainerHeapAllocator_s_alloc)))->bufFree(arr2.data, (cap2 & 0x3FFFFFFF) * 2);
        }
        arr2.data = nullptr;
        arr2.capAndFlags = 0x80000000;

        unsigned int cap1 = arr1.capAndFlags;
        arr1.size = 0;
        if ((int)cap1 >= 0) {
            ((hkMemoryAllocator*)(&(*(void***)&hkContainerHeapAllocator_s_alloc)))->bufFree(arr1.data, cap1 & 0x3FFFFFFF);
        }

        if (doShrink) {
            hkpConvexVerticesShape* shrunk = hkpShapeShrinker_shrinkConvexVerticesShape(
                (char*)this,
                ((Struct_1410ee650_a3*)config)->convexRadius,
                ((Struct_1410ee650_a3*)config)->unk0C,
                ((Struct_1410ee650_a3*)config)->unk10,
                nullptr,
                ((Struct_1410ee650_a3*)config)->unk02);
            if (!shrunk || shrunk == this) {
                sub_1410f2fa0((char*)builder);
            } else {
                __m128 tmp40 = (*(__m128*)&shrunk->aabbCenter.x);
                (*(__m128*)&shrunk->aabbCenter.x) = *(__m128*)&this->aabbCenter.x;
                (*(__m128*)&this->aabbCenter.x) = tmp40;

                __m128 tmp30 = (*(__m128*)&shrunk->aabbHalfExtents.x);
                (*(__m128*)&shrunk->aabbHalfExtents.x) = *(__m128*)&this->aabbHalfExtents.x;
                (*(__m128*)&this->aabbHalfExtents.x) = tmp30;

                int tmp60 = shrunk->numVertices;
                shrunk->numVertices = this->numVertices;
                this->numVertices = tmp60;

                hkpConvexVerticesConnectivity* a1_88 = this->connectivity;
                hkpConvexVerticesConnectivity* sh_88 = shrunk->connectivity;
                float sh_20 = shrunk->radius;
                *(void**)&shrunk->connectivity = a1_88;
                int a1_20 = *(int*)&this->radius;
                *(void**)&this->connectivity = sh_88;
                *(int*)&shrunk->radius = a1_20;
                this->radius = sh_20;

                sub_1410eec60((char*)&shrunk->rotatedVertices, (char*)&this->rotatedVertices);
                sub_140bf84b0((char*)&shrunk->planeEquations, (char*)&this->planeEquations);
            }
            if (shrunk) {
                hkReferencedObject_RemoveReference((RefObj*)shrunk);
            }
        }
    }

    if (*(unsigned char*)config == 0) {
        hkpConvexVerticesConnectivity* connPtr = this->connectivity;
        if (connPtr) {
            ((void (*)(hkpConvexVerticesConnectivity*, int))(*(const hkpConvexVerticesConnectivity_vtbl**)connPtr)->__vecDelDtor)(connPtr, 1);
            *(void**)&this->connectivity = nullptr;
        }
    }

    unsigned int vcap = verts.capAndFlags;
    verts.size = 0;
    if ((int)vcap >= 0) {
        ((hkMemoryAllocator*)(&(*(void***)&hkContainerHeapAllocator_s_alloc)))->bufFree(verts.data, (vcap & 0x3FFFFFFF) << 4);
    }
    verts.data = nullptr;
    verts.capAndFlags = 0x80000000;

    hkgpConvexHull_dtor_f0f00(builder);
    return (char*)this;
}

// sub_140c3a9a0  name: hkpConvexVerticesShape::hkpConvexVerticesShape  // src: LE_MAP (??0hkpConvexVerticesShape@@QAE@M@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 5.2 above the next one)
// sub_140c3a9a0: hkpConvexVerticesShape constructor
hkpConvexVerticesShape* hkpConvexVerticesShape::Construct_140c3a9a0(float radius) {
    SKD_FN(140c3a9a0);
    *(uint32_t*)&this->memSizeAndFlags = 0x1FFFF;
    this->userData = 0;
    this->type = 6;
    this->radius = radius;
    *(void**)this = vtbl_141a11f18;
    this->rotatedVertices.data = 0;
    this->rotatedVertices.size = 0;
    this->rotatedVertices.capacityAndFlags = 0x80000000u;
    this->externalObject = 0;
    this->getFaceNormals = 0;
    this->planeEquations.data = 0;
    this->planeEquations.size = 0;
    this->planeEquations.capacityAndFlags = 0x80000000u;
    this->connectivity = 0;
    return this;
}

// sub_140c3b3a0  name: hkpConvexVerticesShape::getCollisionSpheresImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xc of hkpSphereRepShape; Havok's name for it; CommonLib: GetCollisionSpheresImpl)
// Repacks n rows (stride-12-float blocks of 3x4) into n vectors {a, b, c, w}.
void* hkpConvexVerticesShape::getCollisionSpheresImpl_140c3b3a0(void* dst__p) {
    SKD_FN(140c3b3a0);
    __m128* dst /* src: GUESS (medium) */ = (__m128*)dst__p;
    const float* rows = (const float*)this->rotatedVertices.data;  // src: GUESS (medium) row block base
    int lastIdx = this->numVertices - 1;  // src: GUESS (medium) count - 1
    __m128* cursor = dst;  // src: GUESS (medium) write pointer
    if (lastIdx >= 3) {
        // Unrolled by 4: process groups of four rows per iteration.
        u64 quadCount = (unsigned long long)(unsigned)(lastIdx + 1) >> 2;  // src: GUESS (medium)
        lastIdx = lastIdx + (-(int)(unsigned)quadCount) * 4;
        do {
            cursor[0] = pack(rows, 0, this->radius);
            cursor[1] = pack(rows, 1, this->radius);
            cursor[2] = pack(rows, 2, this->radius);
            cursor[3] = pack(rows, 3, this->radius);
            cursor += 4;
            rows += 12;
        } while (--quadCount);
    }
    // Tail: remaining rows, one at a time.
    if (lastIdx >= 0) {
        *cursor++ = pack(rows, 0, this->radius);
        if (lastIdx >= 1) {
            *cursor++ = pack(rows, 1, this->radius);
            if (lastIdx >= 2)
                *cursor = pack(rows, 2, this->radius);
        }
    }
    return dst;
}
