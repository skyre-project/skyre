// hkgpConvexHull: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkgpConvexHull.h
#include "types/hkgpConvexHull.h"
#include <intrin.h>
#include "global_names.h"  // global names
// Opaque_1410f3d30_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410f3d30_a1;
extern "C" long long hkgpConvexHull_getSupportingVertex(void* a1, void* a2, void* a3);  // 1410f3e00
extern "C" __m128 DAT_141864da0;
extern "C" void hkgpConvexHullImpl_getOrientedBoundingBox(void*, void*, void*);  // 1410ff6a0
extern "C" void hkgpConvexHullImpl_splitByPlane();  // 1410f9090

// sub_1410f3d30  name: hkgpConvexHull::getMinimumDistanceFromPlane  // src: LE_MAP (?getMinimumDistanceFromPlane@hkgpConvexHull@@QBEMABVhkVector4@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 4.4)
// sub_1410f3d30: Havok shape plane support distance query
float hkgpConvexHull::getMinimumDistanceFromPlane(void* a2__p) {
    SKD_FN(1410f3d30);
    Opaque_1410f3d30_a1* a1 = (Opaque_1410f3d30_a1*)this;
    __m128* a2 = (__m128*)a2__p;
    __m128 dir = _mm_xor_ps(*a2, kMask_AllS);
    __m128 vtx;
    hkgpConvexHull_getSupportingVertex(a1, &dir, &vtx);

    __m128 p = *a2;
    __m128 w = _mm_shuffle_ps(p, p, 0xFF);
    __m128 prod = _mm_mul_ps(p, vtx);
    w = _mm_shuffle_ps(w, w, 0x00);

    __m128 y = _mm_shuffle_ps(prod, prod, 0x55);
    __m128 xy = _mm_add_ss(y, prod);
    __m128 z = _mm_shuffle_ps(prod, prod, 0xAA);
    __m128 xyz = _mm_add_ss(z, xy);
    xyz = _mm_shuffle_ps(xyz, xyz, 0x00);

    __m128 res = _mm_add_ps(xyz, w);
    volatile float out;
    _mm_store_ss((float*)&out, res);
    return out;
}

// sub_1410f3490  name: hkgpConvexHull::getOrientedBoundingBox  // src: FO4_PDB (hkgpConvexHull::getOrientedBoundingBox; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void hkgpConvexHull::getOrientedBoundingBox(void* b, void* c) {
    SKD_FN(1410f3490);
    char* a = (char*)this;
    hkgpConvexHullImpl_getOrientedBoundingBox(*(void**)(a + 0x10), b, c);
}

// sub_1410f4e70  name: hkgpConvexHull::splitByPlane  // src: FO4_PDB (hkgpConvexHull::splitByPlane; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void hkgpConvexHull::splitByPlane() {
    SKD_FN(1410f4e70);
    char* a = (char*)this;
    ((void (*)(void*))hkgpConvexHullImpl_splitByPlane)(*(void**)(a + 0x10));
}
