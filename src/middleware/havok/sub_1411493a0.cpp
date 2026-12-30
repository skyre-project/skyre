// name: hkgpMesh::generateEmptySpaceSamples  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.231, 3 matched callees agree; declared void hkgpMesh::generateEmptySpaceSamples(int,float,hkArray<hkVector4,hkContainerHeapAllocator> &,bool)const)
// sub_1411493a0: subdivides AABB octree nodes against geometry and appends matching spheres to output array
#include "types/hkgpMesh.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411493a0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411493a0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char bufFree[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411493a0_DAT_1420bce08) == 0x28, "Struct_1411493a0_DAT_1420bce08 layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capacityAndFlags;
};

struct ArrSrc {
    void* data;
    int size;
    int elemSize;
};

struct Aabb {
    __m128 min;
    __m128 max;
};
}  // namespace

extern "C" void** DAT_1420bce08;
extern "C" __m128 DAT_1419ba490;

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void* hkgpConvexHull_BuildConfig_ctor(void* self);  // 1410f0e20
extern "C" void* hkgpConvexHull_ctor(void* self);  // 1410f0e90
extern "C" void** hkgpConvexHull_dtor_f0f00(void** self);  // 1410f0f00
extern "C" unsigned int hkgpConvexHull_build_f1130(void* hull, ArrSrc* points, void* config);  // 1410f1130
extern "C" unsigned char* hkgpConvexHull_buildMassProperties(void* self, unsigned char* out, long long point, char usePlanes, float a5);  // 1410f30e0
extern "C" __int64 MakeCube(__m128* box);  // 141123450
extern "C" Aabb* hkgpMesh_getBoundingBox(void* self, Aabb* result);  // 1411401a0
extern "C" void hkgpMesh_fetchPositions_404e0(void* self, ArrData* positions);  // 1411404e0
extern "C" float hkgpMesh_squaredDistanceToPoint(void* a1, void* point, __m128* a3, bool* out);  // 141143300

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1411493a0(hkgpMesh* mesh /* src: GUESS (medium) */, int depthLimit /* src: GUESS (medium) */, float scaleOut /* src: GUESS (medium) */, ArrData* boxesOut /* src: GUESS (medium) */, bool invertTest /* src: GUESS (medium) */) {
    void* hullCtx[6];
    hkgpConvexHull_ctor(hullCtx);

    union {
        ArrData arr;
        __m128 vec;
    } u50;

    u50.arr.data = nullptr;
    u50.arr.size = 0;
    u50.arr.capacityAndFlags = 0x80000000;
    hkgpMesh_fetchPositions_404e0(mesh, &u50.arr);

    union {
        ArrSrc src;
        __m128 vec;
    } u70;

    u70.src.data = u50.arr.data;
    u70.src.size = u50.arr.size;
    u70.src.elemSize = 0x10;

    __m128 massCfg;
    void* config = hkgpConvexHull_BuildConfig_ctor(&massCfg);
    unsigned int hullVertCount = hkgpConvexHull_build_f1130(hullCtx, &u70.src, config);

    int cap50 = u50.arr.capacityAndFlags;
    u50.arr.size = 0;

    if (hullVertCount == 3) {
        if (cap50 >= 0) {
            (*(void (**)(void***, void*, unsigned int))((Struct_1411493a0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
                &hkContainerHeapAllocator_s_alloc, u50.arr.data, (cap50 & 0x3FFFFFFF) << 4);
        }

        ArrData stackArr;
        stackArr.data = nullptr;
        stackArr.size = 0;
        stackArr.capacityAndFlags = 0x80000000;

        Aabb box;
        Aabb* meshBox = hkgpMesh_getBoundingBox(mesh, &box);
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &stackArr, 0x20);

        int sz = stackArr.size;
        Aabb* base = (Aabb*)stackArr.data;
        Aabb* dst = base + sz;
        if (dst) {
            dst->min = meshBox->min;
            dst->max = meshBox->max;
            sz = stackArr.size;
            base = (Aabb*)stackArr.data;
        }
        stackArr.size = sz + 1;
        MakeCube((__m128*)base);

        ((__m128*)stackArr.data)->m128_i32[3] = 0x3F000000;
        int curSize = stackArr.size;
        __m128 zero = _mm_setzero_ps();

        do {
            bool flag = false;
            Aabb* cur = (Aabb*)stackArr.data + (curSize - 1);
            __m128 minV = cur->min;
            __m128 maxV = cur->max;
            __m128i shifted = _mm_srli_si128(_mm_castps_si128(minV), 12);
            int depth = _mm_cvtsi128_si32(shifted) & 0xC0FFFFFF;

            box.min = minV;
            __m128 sumV = _mm_add_ps(minV, maxV);
            stackArr.size = curSize - 1;
            box.max = maxV;

            __m128 midV = _mm_mul_ps(sumV, hkQuadRealHalf);
            u50.vec = midV;
            __m128 diff = _mm_sub_ps(midV, maxV);
            __m128 sq = _mm_mul_ps(diff, diff);

            __m128 shuf1 = _mm_shuffle_ps(sq, sq, 0x55);
            __m128 add1 = _mm_add_ss(shuf1, sq);
            __m128 shuf2 = _mm_shuffle_ps(sq, sq, 0xAA);
            __m128 add2 = _mm_add_ss(shuf2, add1);

            struct {
                unsigned char b[4];
                float distSq;
            } distProbe;
            _mm_store_ss(&distProbe.distSq, add2);

            float dist = hkgpMesh_squaredDistanceToPoint(mesh, &u50.vec, &massCfg, &flag);
            bool skip = invertTest ? !flag : flag;

            if (dist > distProbe.distSq) {
                if (!skip) {
                    unsigned char* res = hkgpConvexHull_buildMassProperties(hullCtx, distProbe.b, (long long)&u50.vec, 0, _mm_cvtss_f32(zero));
                    if (*res != 0) {
                        int outCap = boxesOut->capacityAndFlags & 0x3FFFFFFF;
                        __m128 outVec = u50.vec;
                        float r = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dist))) * scaleOut;
                        u70.vec = outVec;
                        u70.vec.m128_f32[3] = r;
                        if (boxesOut->size == outCap) {
                            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, boxesOut, 0x10);
                        }
                        *((__m128*)boxesOut->data + boxesOut->size) = u70.vec;
                        boxesOut->size++;
                    }
                }
            } else {
                if (depth < depthLimit) {
                    __m128 maxZ = _mm_load_ss(&box.max.m128_f32[2]);
                    int i = 0;
                    __m128 maxY = _mm_load_ss(&box.max.m128_f32[1]);
                    int nextDepth = (depth + 1) | 0x3F000000;
                    __m128 maxX = _mm_load_ss(&box.max.m128_f32[0]);
                    __m128 minZ = _mm_load_ss(&box.min.m128_f32[2]);
                    __m128 minY = _mm_load_ss(&box.min.m128_f32[1]);
                    __m128 minX = _mm_load_ss(&box.min.m128_f32[0]);

                    do {
                        int s = stackArr.size;
                        if (s == (stackArr.capacityAndFlags & 0x3FFFFFFF)) {
                            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &stackArr, 0x20);
                            s = stackArr.size;
                        }
                        Aabb* child = (Aabb*)stackArr.data + s;
                        stackArr.size = s + 1;

                        __m128 corner;
                        switch (i) {
                        case 0:
                            corner = _mm_unpacklo_ps(_mm_unpacklo_ps(minX, minZ), _mm_unpacklo_ps(minY, zero));
                            break;
                        case 1:
                            corner = _mm_unpacklo_ps(_mm_unpacklo_ps(maxX, minZ), _mm_unpacklo_ps(minY, zero));
                            break;
                        case 2:
                            corner = _mm_unpacklo_ps(_mm_unpacklo_ps(maxX, minZ), _mm_unpacklo_ps(maxY, zero));
                            break;
                        case 3:
                            corner = _mm_unpacklo_ps(_mm_unpacklo_ps(minX, minZ), _mm_unpacklo_ps(maxY, zero));
                            break;
                        case 4:
                            corner = _mm_unpacklo_ps(_mm_unpacklo_ps(minX, maxZ), _mm_unpacklo_ps(minY, zero));
                            break;
                        case 5:
                            corner = _mm_unpacklo_ps(_mm_unpacklo_ps(maxX, maxZ), _mm_unpacklo_ps(minY, zero));
                            break;
                        case 6:
                            corner = _mm_unpacklo_ps(_mm_unpacklo_ps(maxX, maxZ), _mm_unpacklo_ps(maxY, zero));
                            break;
                        case 7:
                            corner = _mm_unpacklo_ps(_mm_unpacklo_ps(minX, maxZ), _mm_unpacklo_ps(maxY, zero));
                            break;
                        default:
                            corner = _mm_mul_ps(sumV, hkQuadRealHalf);
                            break;
                        }
                        ++i;
                        child->min = _mm_min_ps(u50.vec, corner);
                        child->max = _mm_max_ps(u50.vec, corner);
                        child->min.m128_i32[3] = nextDepth;
                    } while (i < 8);
                }
            }
            curSize = stackArr.size;
        } while (curSize != 0);

        int cap38 = stackArr.capacityAndFlags;
        stackArr.size = 0;
        if (cap38 >= 0) {
            (*(void (**)(void***, void*, unsigned int))((Struct_1411493a0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
                &hkContainerHeapAllocator_s_alloc, stackArr.data, (cap38 & 0x3FFFFFFF) << 5);
        }
        stackArr.data = nullptr;
        stackArr.capacityAndFlags = 0x80000000;
    } else {
        if (cap50 >= 0) {
            (*(void (**)(void***, void*, unsigned int))((Struct_1411493a0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
                &hkContainerHeapAllocator_s_alloc, u50.arr.data, (cap50 & 0x3FFFFFFF) << 4);
        }
    }

    return hkgpConvexHull_dtor_f0f00(hullCtx);
}
