// name: hkgpConvexHull::absoluteScale  // src: GUESS (confidence: medium) (moves the planes or vertices by a margin and builds the hull again; _shrinkConvexVerticesShape uses it)
// sub_1410f26e0: expands convex hull by plane or vertex margin and rebuilds geometry
#include "types/hkError.h"
#include "types/hkgpConvexHull.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410f26e0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f26e0_data {
    unsigned char _pad_0[0x1C4];
    unsigned char hasMassCenter;  // 1C4  src: GUESS (low)
};
static_assert(sizeof(Struct_1410f26e0_data) == 0x1C5, "Struct_1410f26e0_data layout");
}

namespace {
// Struct_1410f26e0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f26e0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char bufFree[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f26e0_DAT_1420bce08) == 0x28, "Struct_1410f26e0_DAT_1420bce08 layout");
}

namespace {
// Struct_1410f26e0_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410f26e0_v3 {
    unsigned char _pad_0[0x1C0];
    int dimensions;  // 1C0  src: GUESS (low)
    unsigned char _pad_1C4[0x2];
    unsigned char hasIndices;  // 1C6  src: GUESS (medium)
    unsigned char _pad_1C7[0x1];
};
static_assert(sizeof(Struct_1410f26e0_v3) == 0x1C8, "Struct_1410f26e0_v3 layout");
}

namespace {
struct ArrData {
    __m128* data;
    int size;
    int capAndFlags;
};

struct ArrSrc {
    void* data;
    int size;
    int stride;
};

using SrcArr = ArrSrc;
}  // namespace

extern "C" void*** DAT_1420bce08;
// FIX: the allocator free slot is [vtable+0x20] with the vtable = the first qword of
// DAT_1420bce08 (retail mov rax,[0x1420bce08]; call [rax+0x20]). This file read *(*DAT + 4), one dereference too deep.
extern "C" void* DAT_14325a898;
extern "C" __m128 DAT_141867480;
extern "C" float DAT_1417ed6c0;
extern "C" __m128 DAT_1419ba490;
extern "C" __m128 DAT_1419ba4a0;
extern "C" __m128 DAT_1419ba4b0;
extern "C" float DAT_141b5c730;
extern "C" float DAT_141a11ef0;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" char* hkOstream_write_char_const(char* self, const char* str);  // 140aaf000
extern "C" char* hkOstream_write_unsigned_int(char* self, int a);  // 140aaf120
extern "C" unsigned int hkgpConvexHull_build_f1130(void* hull, ArrSrc* points, void* config);  // 1410f1130
extern "C" unsigned int hkgpConvexHull_build_StridedVertices(void* self, SrcArr* a2, void* direction, void* a4);  // 1410f12b0
extern "C" void hkgpConvexHull_buildFromPlanes(void* hull, void* a2, int a3, void* config);  // 1410f1410
extern "C" void sub_1410f17e0(void* hull, void* planes, int count, void* projectionPlane, void* a5);
extern "C" long long hkgpConvexHull_buildIndices(hkgpConvexHull* self, float minCosAngle, bool forceRebuild);  // 1410f2f40
extern "C" void sub_1410f2fa0(char* a);
extern "C" unsigned long long hkgpConvexHull_GetData(char* a);  // 1410f3220
extern "C" unsigned int hkgpConvexHull_getDimensions(char* a);  // 1410f3230
extern "C" char* hkgpConvexHull_getProjectionPlane(char* a);  // 1410f34d0
extern "C" unsigned long long hkgpConvexHull_getNumPlanes(hkgpConvexHull* self);  // 1410f34f0
extern "C" char* hkgpConvexHull_getPlane(hkgpConvexHull* self, int idx);  // 1410f35d0
extern "C" unsigned int hkgpConvexHull_getNumVertices(char* a);  // 1410f36b0
extern "C" char* hkgpConvexHull_getFirstVertex(char* a);  // 1410f36c0
extern "C" unsigned long long hkgpConvexHull_getNext_f37b0(char* a, char* b);  // 1410f37b0
extern "C" char* hkgpConvexHull_getSourcePosition(char* a, char* b);  // 1410f3810
extern "C" char* sub_1410f4120(char* a);
extern "C" char* hkgpConvexHull_getCenterOfMass(hkgpConvexHull* self);  // 1410f4540
extern "C" void hkgpConvexHull_fetchPositions(hkgpConvexHull* a1, int a2, char* a3);  // 1410f5070

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1410f26e0(hkgpConvexHull* hull /* src: GUESS (medium) */, float tolerance /* src: GUESS (low) */, int* modeRec /* src: GUESS (low) */) {
    Struct_1410f26e0_v3* hullImpl = (Struct_1410f26e0_v3*)hull->data;
    __m128 clampDist = _mm_set_ss(tolerance);

    if (!hullImpl->hasIndices) {
        void* ostream[3];
        char buf[512];
        hkErrStream_ctor(ostream, buf, 0x200);
        char* s1 = hkOstream_write_char_const((char*)ostream, "No index available (");
        char* s2 = hkOstream_write_unsigned_int(s1, hullImpl->dimensions);
        hkOstream_write_char_const(s2, ") hkgpConvexHull::buildIndices need to be called before this operation.");
        void* errObj = hkSingleton_hkError_s_instance;
        if (((hkError*)errObj)->message(3, 0x79F9D886u, buf, "P:\\P4\\Other\\DevRel\\Clients\\Bethesda\\TESV\\2010_2_Release_NewRSYS\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h", 0x167)) {
            __debugbreak();
        }
        hkOstream_dtor_aeed0(ostream);
    }

    __m128* centerRef;
    if (((Struct_1410f26e0_data*)hull->data)->hasMassCenter)
        centerRef = (__m128*)hkgpConvexHull_getCenterOfMass(hull);
    else
        centerRef = (__m128*)sub_1410f4120((char*)hull);
    __m128 centerVec = *centerRef;

    int mode = *modeRec;
    if (mode != 0) {
        if ((unsigned int)(mode - 1) <= 1) {
            ArrData arr93;
            arr93.data = nullptr;
            arr93.size = 0;
            arr93.capAndFlags = 0x80000000;
            hkgpConvexHull_fetchPositions(hull, 0, (char*)&arr93);

            ArrData arr87;
            arr87.data = nullptr;
            arr87.size = 0;
            arr87.capAndFlags = 0x80000000;
            int nPlanes = hkgpConvexHull_getNumPlanes(hull);
            if ((arr87.capAndFlags & 0x3FFFFFFF) < nPlanes) {
                hkArrayUtil_reserve((void***)(&hkContainerHeapAllocator_s_alloc), &arr87, nPlanes, 0x10);
            }

            if (_mm_comilt_ss(clampDist, _mm_setzero_ps())) {
                for (int i = 0; i < (int)hkgpConvexHull_getNumPlanes(hull); ++i) {
                    __m128* p = (__m128*)hkgpConvexHull_getPlane(hull, i);
                    __m128 m = _mm_mul_ps(centerVec, *p);
                    __m128 y = _mm_shuffle_ps(m, m, 0x55);
                    __m128 z = _mm_shuffle_ps(m, m, 0xAA);
                    y = _mm_add_ss(y, m);
                    z = _mm_add_ss(z, _mm_load_ss((float*)p + 3));
                    z = _mm_add_ps(z, y);
                    volatile float dot;
                    _mm_store_ss((float*)&dot, z);
                    __m128 d = _mm_load_ss((float*)&dot);
                    if (_mm_comigt_ss(d, clampDist)) {
                        clampDist = d;
                    }
                }
            }

            for (int j = 0; j < (int)hkgpConvexHull_getNumPlanes(hull); ++j) {
                __m128* p = (__m128*)hkgpConvexHull_getPlane(hull, j);
                __m128 plane = *p;
                __m128 m = _mm_mul_ps(plane, centerVec);
                __m128 z = _mm_shuffle_ps(m, m, 0xAA);
                z = _mm_add_ss(z, _mm_load_ss((float*)p + 3));
                __m128 y = _mm_shuffle_ps(m, m, 0x55);
                y = _mm_add_ss(y, m);
                z = _mm_add_ps(z, y);
                volatile float dot;
                _mm_store_ss((float*)&dot, z);
                __m128 d = _mm_load_ss((float*)&dot);
                d = _mm_add_ss(d, _mm_load_ss((float*)modeRec + 1));
                if (!_mm_comigt_ss(d, clampDist)) {
                    d = clampDist;
                }
                float w = ((float*)&plane)[3] - _mm_cvtss_f32(d);
                ((float*)&plane)[3] = w;
                if (arr87.size == (arr87.capAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore((void***)(&hkContainerHeapAllocator_s_alloc), &arr87, 0x10);
                }
                arr87.data[arr87.size] = plane;
                arr87.size++;
            }

            if (hkgpConvexHull_getDimensions((char*)hull) == 2) {
                void* dataPtrA = (void*)hkgpConvexHull_GetData((char*)hull);
                char* projectionPlane = hkgpConvexHull_getProjectionPlane((char*)hull);
                sub_1410f17e0(hull, arr87.data, arr87.size, projectionPlane, dataPtrA);
            } else {
                void* dataPtrB = (void*)hkgpConvexHull_GetData((char*)hull);
                hkgpConvexHull_buildFromPlanes(hull, arr87.data, arr87.size, dataPtrB);
            }

            if (*modeRec == 2) {
                __m128 v6_sq = _mm_mul_ss(clampDist, clampDist);
                v6_sq = _mm_shuffle_ps(v6_sq, v6_sq, 0);

                ArrData arr89;
                arr89.data = nullptr;
                arr89.size = 0;
                arr89.capAndFlags = 0x80000000;
                hkgpConvexHull_fetchPositions(hull, 0, (char*)&arr89);

                int pointCount = arr89.size;
                __m128* pointList = arr89.data;
                if (pointCount > 0) {
                    __m128 maxDist = kVec4_3p40282e38;
                    __m128 absMask = _mm_load_ss(&kMask_AllA);
                    int srcCount = arr93.size;
                    __m128* srcPoints = arr93.data;
                    for (int pointIdx = 0; pointIdx < pointCount; ++pointIdx) {
                        intptr_t bestIdx = -1;
                        __m128 bestDistSq = maxDist;
                        if (srcCount > 0) {
                            __m128 pt = pointList[pointIdx];
                            for (intptr_t k = 0; k < srcCount; ++k) {
                                __m128 diff = _mm_sub_ps(srcPoints[k], pt);
                                diff = _mm_mul_ps(diff, diff);
                                __m128 y = _mm_shuffle_ps(diff, diff, 0x55);
                                y = _mm_add_ss(y, diff);
                                __m128 z = _mm_shuffle_ps(diff, diff, 0xAA);
                                z = _mm_add_ss(z, y);
                                __m128 distSq = _mm_shuffle_ps(z, z, 0);
                                __m128 cmp = _mm_sub_ps(distSq, bestDistSq);
                                cmp = _mm_shuffle_ps(cmp, cmp, 0);
                                if (_mm_movemask_ps(cmp) & 1) {
                                    bestDistSq = distSq;
                                    bestIdx = k;
                                }
                            }
                            if (bestIdx >= 0) {
                                __m128 cmp1 = _mm_sub_ps(v6_sq, bestDistSq);
                                cmp1 = _mm_shuffle_ps(cmp1, cmp1, 0);
                                if (_mm_movemask_ps(cmp1) & 1) {
                                    __m128 closest = srcPoints[bestIdx];
                                    __m128 delta = _mm_sub_ps(pt, closest);
                                    __m128 d2 = _mm_mul_ps(delta, delta);
                                    __m128 y = _mm_shuffle_ps(d2, d2, 0x55);
                                    y = _mm_add_ss(y, d2);
                                    __m128 z = _mm_shuffle_ps(d2, d2, 0xAA);
                                    z = _mm_add_ss(z, y);
                                    __m128 lenSq = _mm_shuffle_ps(z, z, 0);
                                    __m128 cmp2 = _mm_sub_ps(kVec4_Zero, lenSq);
                                    cmp2 = _mm_shuffle_ps(cmp2, cmp2, 0);
                                    if (_mm_movemask_ps(cmp2) & 1) {
                                        __m128 rsq = _mm_rsqrt_ps(lenSq);
                                        __m128 nr = _mm_mul_ps(_mm_mul_ps(lenSq, rsq), rsq);
                                        __m128 halfRsq = _mm_mul_ps(rsq, hkQuadRealHalf);
                                        __m128 invLen = _mm_mul_ps(_mm_sub_ps(kVec4_3, nr), halfRsq);
                                        __m128 absV6 = _mm_and_ps(clampDist, absMask);
                                        absV6 = _mm_shuffle_ps(absV6, absV6, 0);
                                        invLen = _mm_shuffle_ps(invLen, invLen, 0);
                                        __m128 dir = _mm_mul_ps(delta, invLen);
                                        pointList[pointIdx] = _mm_add_ps(_mm_mul_ps(absV6, dir), closest);
                                        srcCount = arr93.size;
                                        srcPoints = arr93.data;
                                        pointCount = arr89.size;
                                        pointList = arr89.data;
                                    }
                                }
                            }
                        }
                    }
                }

                unsigned int st = hkgpConvexHull_getDimensions((char*)hull);
                SrcArr src;
                src.data = pointList;
                src.size = pointCount;
                src.stride = 0x10;
                if (st == 2) {
                    void* dataSrcA = (void*)hkgpConvexHull_GetData((char*)hull);
                    char* direction = hkgpConvexHull_getProjectionPlane((char*)hull);
                    hkgpConvexHull_build_StridedVertices(hull, &src, direction, dataSrcA);
                } else {
                    void* dataSrcB = (void*)hkgpConvexHull_GetData((char*)hull);
                    hkgpConvexHull_build_f1130(hull, &src, dataSrcB);
                }

                arr89.size = 0;
                if (arr89.capAndFlags >= 0) {
                    (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_1410f26e0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
                        (void***)(&hkContainerHeapAllocator_s_alloc), arr89.data, (arr89.capAndFlags & 0x3FFFFFFF) << 4);
                }
            }

            arr87.size = 0;
            if (arr87.capAndFlags >= 0) {
                (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_1410f26e0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
                    (void***)(&hkContainerHeapAllocator_s_alloc), arr87.data, (arr87.capAndFlags & 0x3FFFFFFF) << 4);
            }
            arr87.data = nullptr;
            arr87.capAndFlags = 0x80000000;

            arr93.size = 0;
            if (arr93.capAndFlags >= 0) {
                (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_1410f26e0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
                    (void***)(&hkContainerHeapAllocator_s_alloc), arr93.data, (arr93.capAndFlags & 0x3FFFFFFF) << 4);
            }
        }
    } else {
        ArrData arr87;
        arr87.data = nullptr;
        arr87.size = 0;
        arr87.capAndFlags = 0x80000000;
        int nVerts = hkgpConvexHull_getNumVertices((char*)hull);
        if (nVerts > 0) {
            hkArrayUtil_reserve((void***)(&hkContainerHeapAllocator_s_alloc), &arr87, nVerts, 0x10);
        }

        if (_mm_comilt_ss(clampDist, _mm_setzero_ps())) {
            char* k = hkgpConvexHull_getFirstVertex((char*)hull);
            if (k) {
                __m128 negMask = _mm_load_ss(&kMask_AllS_copy3);
                do {
                    __m128* vp = (__m128*)hkgpConvexHull_getSourcePosition((char*)hull, k);
                    __m128 diff = _mm_sub_ps(*vp, centerVec);
                    diff = _mm_mul_ps(diff, diff);
                    __m128 y = _mm_shuffle_ps(diff, diff, 0x55);
                    y = _mm_add_ss(y, diff);
                    __m128 z = _mm_shuffle_ps(diff, diff, 0xAA);
                    z = _mm_add_ss(z, y);
                    z = _mm_shuffle_ps(z, z, 0);
                    __m128 len = _mm_sqrt_ss(z);
                    volatile float lenTmp;
                    _mm_store_ss((float*)&lenTmp, len);
                    __m128 lenReload = _mm_load_ss((float*)&lenTmp);
                    __m128 negV6 = _mm_xor_ps(clampDist, negMask);
                    if (_mm_comilt_ss(lenReload, negV6)) {
                        clampDist = _mm_xor_ps(lenReload, negMask);
                    }
                    k = (char*)hkgpConvexHull_getNext_f37b0((char*)hull, k);
                } while (k);
            }
        }

        char* vertCursor = hkgpConvexHull_getFirstVertex((char*)hull);
        if (vertCursor) {
            do {
                __m128* vertPos = (__m128*)hkgpConvexHull_getSourcePosition((char*)hull, vertCursor);
                __m128 thresh = _mm_load_ss((float*)modeRec + 1);
                __m128 diff = _mm_sub_ps(*vertPos, centerVec);
                __m128 d2 = _mm_mul_ps(diff, diff);
                __m128 y = _mm_shuffle_ps(d2, d2, 0x55);
                y = _mm_add_ss(y, d2);
                __m128 z = _mm_shuffle_ps(d2, d2, 0xAA);
                z = _mm_add_ss(z, y);
                z = _mm_shuffle_ps(z, z, 0);
                __m128 len = _mm_sqrt_ss(z);
                volatile float lenTmp;
                _mm_store_ss((float*)&lenTmp, len);
                __m128 lenReload = _mm_load_ss((float*)&lenTmp);

                if (_mm_comigt_ss(lenReload, thresh)) {
                    __m128 sum = _mm_add_ss(lenReload, clampDist);
                    if (_mm_comilt_ss(sum, thresh)) {
                        sum = thresh;
                    }
                    __m128 scale = _mm_div_ss(sum, lenReload);
                    scale = _mm_shuffle_ps(scale, scale, 0);
                    __m128 newPt = _mm_add_ps(_mm_mul_ps(scale, diff), centerVec);
                    if (arr87.size == (arr87.capAndFlags & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore((void***)(&hkContainerHeapAllocator_s_alloc), &arr87, 0x10);
                    }
                    arr87.data[arr87.size] = newPt;
                } else {
                    if (arr87.size == (arr87.capAndFlags & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore((void***)(&hkContainerHeapAllocator_s_alloc), &arr87, 0x10);
                    }
                    arr87.data[arr87.size] = *vertPos;
                }
                arr87.size++;
                vertCursor = (char*)hkgpConvexHull_getNext_f37b0((char*)hull, vertCursor);
            } while (vertCursor);
        }

        unsigned int st = hkgpConvexHull_getDimensions((char*)hull);
        SrcArr src;
        src.data = arr87.data;
        src.size = arr87.size;
        src.stride = 0x10;
        if (st == 2) {
            void* dataSrcC = (void*)hkgpConvexHull_GetData((char*)hull);
            char* projPlane = hkgpConvexHull_getProjectionPlane((char*)hull);
            hkgpConvexHull_build_StridedVertices(hull, &src, projPlane, dataSrcC);
        } else {
            void* config = (void*)hkgpConvexHull_GetData((char*)hull);
            hkgpConvexHull_build_f1130(hull, &src, config);
        }

        arr87.size = 0;
        if (arr87.capAndFlags >= 0) {
            (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_1410f26e0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
                (void***)(&hkContainerHeapAllocator_s_alloc), arr87.data, (arr87.capAndFlags & 0x3FFFFFFF) << 4);
        }
    }

    sub_1410f2fa0((char*)hull);
    return hkgpConvexHull_buildIndices(hull, kFloat_0p99999, false);
}
