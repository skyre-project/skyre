// name: hkpCompressedMeshShapeBuilder::addConvexPiece  // src: GUESS (confidence: low) (the closest library function by callees, constants and strings (score 0.316))
// sub_1410e7460: Havok geometry/polytope processing and array packing
#include "types/Struct_1410e7460.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1410e7460_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e7460_a3 {
    unsigned char _pad_0[0xB8];
    unsigned char convexPieces[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e7460_a3) == 0xC0, "Struct_1410e7460_a3 layout");
}

namespace {
// Struct_1410e7460_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e7460_data_el {
    unsigned short vertexCount;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x2];
};
static_assert(sizeof(Struct_1410e7460_data_el) == 0x4, "Struct_1410e7460_data_el layout");
}

namespace {
// Struct_1410e7460_data_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e7460_data_el_2 {
    unsigned char convexPiece[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x48];
};
static_assert(sizeof(Struct_1410e7460_data_el_2) == 0x50, "Struct_1410e7460_data_el_2 layout");
}

namespace {
// Struct_1410e7460_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e7460_a1 {
    unsigned char _pad_0[0x58];
    int totalVertexCount;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e7460_a1) == 0x5C, "Struct_1410e7460_a1 layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

struct ArrSrc {
    uint64_t ptr;
    int count;
    int stride;
};

struct Obj50 {
    __m128 vec;
    ArrData a0;
    ArrData a1;
    ArrData a2;
    int extra;
};
}

extern "C" __m128 DAT_1417f3db0;
extern "C" float DAT_1418350ac;
extern "C" __m128 DAT_1419bb0f0;
extern "C" float DAT_141b5be28;
extern "C" void** DAT_1420bce08;

extern "C" void ComputeAABBFromPoints(void* pts, int count, __m128* outAabb);  // 140aa7bb0
extern "C" void hkgpConvexHull_BuildConfig_ctor(void* self);  // 1410f0e20
extern "C" void* hkgpConvexHull_ctor(void* self);  // 1410f0e90
extern "C" void** hkgpConvexHull_dtor_f0f00(void** self);  // 1410f0f00
extern "C" unsigned int hkgpConvexHull_build_f1130(void* hull, ArrSrc* points, void* config);  // 1410f1130
extern "C" void sub_1410f52b0(void* a1, int a2, void* a3, void* a4, char a5);
extern "C" void hkgpConvexHull_fetchPositions(char* a1, int a2, char* a3);  // 1410f5070
extern "C" void hkpCompressedMeshShapeBuilder_snapVertex(__m128* a1, float quantScale);  // 1410e95c0
extern "C" long long hkpCompressedMeshShapeBuilder_quantizeVertices(float quantization, __m128* offset, char* verticesIn, char* verticesOut);  // 1410e9700
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" char* hkpCompressedMeshShape_ConvexPiece_ctor(char* copyDst, char* copySrc);  // 1410eb4e0

namespace {
__forceinline void FreeArr(ArrData& a, int elemShift) {
    int cap = a.capAndFlags;
    a.size = 0;
    if (cap >= 0) {
        typedef void(__fastcall * FreeFn)(void***, void*, int);
        FreeFn fn = (FreeFn)(hkContainerHeapAllocator_s_alloc[4]);
        fn(&hkContainerHeapAllocator_s_alloc, a.data, (cap & 0x3FFFFFFF) << elemShift);
    }
    a.data = nullptr;
    a.capAndFlags = 0x80000000;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1410e7460(Struct_1410e7460_a1* quantCfg /* src: GUESS (medium) */, Struct_1410e7460* pointSet /* src: GUESS (medium) */, Struct_1410e7460_a3* pieceList /* src: GUESS (medium) */) {
    __m128 bounds[2];
    ComputeAABBFromPoints((void*)pointSet->unk00, pointSet->unk08, bounds);

    __m128 diff = _mm_sub_ps(bounds[1], bounds[0]);
    __m128 spanAbs = _mm_and_ps(_mm_and_ps(diff, kMask_AllA_copy2), kMask_FFF0_copy2);
    __m128 spanPair = _mm_max_ps(_mm_shuffle_ps(spanAbs, spanAbs, 0x4E), spanAbs);
    __m128 spanMax = _mm_max_ps(spanPair, _mm_shuffle_ps(spanPair, spanPair, 0xB1));
    int mask = _mm_movemask_ps(_mm_cmple_ps(spanMax, spanAbs));
    int idx = (0xAA50LL >> (unsigned char)(mask * 2)) & 3;

    float thresh = (*(float*)quantCfg * kFloat_65535) - kFloat_1_copy10;
    if (thresh <= ((float*)&diff)[idx]) {
        return false;
    }

    char config[16];
    hkgpConvexHull_BuildConfig_ctor(config);
    config[0] = 1;

    void* hullObj[6];
    hkgpConvexHull_ctor(hullObj);

    ArrSrc src;
    src.ptr = pointSet->unk00;
    src.count = pointSet->unk08;
    src.stride = 0x10;
    hkgpConvexHull_build_f1130(hullObj, &src, config);

    ArrData arr23;
    arr23.data = nullptr;
    arr23.size = 0;
    arr23.capAndFlags = 0x80000000;

    ArrData arr26;
    arr26.data = nullptr;
    arr26.size = 0;
    arr26.capAndFlags = 0x80000000;

    sub_1410f52b0(hullObj, 1, &arr23, &arr26, 1);

    bool res;
    if (arr23.size <= 0x40) {
        ArrData arr29;
        arr29.data = nullptr;
        arr29.size = 0;
        arr29.capAndFlags = 0x80000000;

        hkgpConvexHull_fetchPositions((char*)hullObj, 1, (char*)&arr29);

        if (arr29.size <= 0x20) {
            quantCfg->totalVertexCount += arr29.size;

            Obj50 obj;
            obj.vec = bounds[0];
            obj.a0.data = nullptr;
            obj.a0.size = 0;
            obj.a0.capAndFlags = 0x80000000;
            obj.a1.data = nullptr;
            obj.a1.size = 0;
            obj.a1.capAndFlags = 0x80000000;
            obj.a2.data = nullptr;
            obj.a2.size = 0;
            *(uint64_t*)&obj.a2.capAndFlags = 0xFFFFFFFF80000000ULL;

            hkpCompressedMeshShapeBuilder_snapVertex(&obj.vec, *(float*)quantCfg);
            hkpCompressedMeshShapeBuilder_quantizeVertices(*(float*)quantCfg, &obj.vec, (char*)&arr29, (char*)&obj.a0);

            int n24 = arr23.size;
            int cap2 = obj.a2.capAndFlags & 0x3FFFFFFF;
            if (cap2 < n24) {
                int req = n24;
                if (n24 < cap2 * 2) {
                    req = cap2 * 2;
                }
                hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &obj.a2, req, 2);
            }
            obj.a2.size = n24;

            int n27 = arr26.size;
            int cap1 = obj.a1.capAndFlags & 0x3FFFFFFF;
            if (cap1 < n27) {
                int req = n27;
                if (n27 < cap1 * 2) {
                    req = cap1 * 2;
                }
                hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &obj.a1, req, 1);
            }
            obj.a1.size = n27;

            for (int i = 0; i < arr26.size; ++i) {
                *((uint8_t*)obj.a1.data + i) = *((uint8_t*)&((unsigned int*)arr26.data)[i]);
            }

            uint16_t sum = 0;
            for (int i = 0; i < arr23.size; ++i) {
                *((uint16_t*)obj.a2.data + i) = sum;
                sum += ((Struct_1410e7460_data_el*)arr23.data)[i].vertexCount;
            }

            ArrData* dstArr = (ArrData*)&pieceList->convexPieces;
            if (dstArr->size == (dstArr->capAndFlags & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, dstArr, 0x50);
            }
            char* elem = (char*)((Struct_1410e7460_data_el_2*)dstArr->data)[(intptr_t)dstArr->size].convexPiece;
            if (elem) {
                hkpCompressedMeshShape_ConvexPiece_ctor(elem, (char*)&obj);
            }
            dstArr->size++;
            res = true;

            FreeArr(obj.a2, 1);
            FreeArr(obj.a1, 0);
            FreeArr(obj.a0, 1);
        } else {
            res = false;
        }
        FreeArr(arr29, 4);
    } else {
        res = false;
    }

    FreeArr(arr26, 2);
    FreeArr(arr23, 2);
    hkgpConvexHull_dtor_f0f00(hullObj);
    return res;
}
