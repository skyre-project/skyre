// name: hkGeomConvexHullBuilder::getCommonTangent  // src: LE_MAP (matched by reading the code, confidence: high: walks both hulls to the edge that touches both)
// sub_14111c0e0: iteratively refines an extreme vertex pair along a direction vector
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"

extern "C" void hkGeomConvexHullBuilder_getPlaneEquationZaxis(__m128* a1, __m128* a2, __m128* direction);  // 14111c2c0
extern "C" float DAT_1419f6ab8;

namespace {
struct MeshObj {
    char* verts;
    uint16_t* edges;
    int count;
};

struct OutPair {
    uint16_t* e0;
    uint16_t* e1;
    uint64_t f10;
    uint32_t f18;
    uint32_t f1c;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14111c0e0(MeshObj* meshA /* src: GUESS (medium) */, MeshObj* meshB /* src: GUESS (medium) */, OutPair* pairOut /* src: GUESS (medium) */, __m128* direction /* src: GUESS (medium) */) {
    char* verts = meshA->verts;
    int iter = 0;
    uint16_t* e0 = meshA->edges;
    pairOut->e0 = e0;
    uint16_t* e1 = meshB->edges;
    pairOut->e1 = e1;
    pairOut->f10 = 0;
    pairOut->f1c = 0;
    pairOut->f18 = 0xFFFFFFFF;

    __m128* nearVertB = &((__m128*)verts)[e1[0]];
    __m128* nearVertA = &((__m128*)verts)[e0[0]];
    hkGeomConvexHullBuilder_getPlaneEquationZaxis(nearVertA, nearVertB, direction);

    int maxIter = 2 * (meshB->count + meshA->count);
    if (maxIter > 0) {
        float eps = kFloat_1em7;
        do {
            bool changed = false;
            for (int64_t i = meshA->count - 1; i >= 0; --i) {
                uint16_t* candEdge = (uint16_t*)(&((unsigned long long*)meshA->edges)[i]);
                __m128* candVert = &((__m128*)verts)[candEdge[0]];
                __m128 d = _mm_mul_ps(_mm_sub_ps(*candVert, *nearVertA), *direction);
                __m128 s1 = _mm_add_ss(_mm_shuffle_ps(d, d, 0x55), d);
                __m128 s2 = _mm_add_ss(_mm_shuffle_ps(d, d, 0xAA), s1);
                volatile float dot;
                _mm_store_ss((float*)&dot, s2);
                if (dot > eps) {
                    pairOut->e0 = candEdge;
                    nearVertA = candVert;
                    hkGeomConvexHullBuilder_getPlaneEquationZaxis(candVert, nearVertB, direction);
                    changed = true;
                }
            }
            for (int64_t j = meshB->count - 1; j >= 0; --j) {
                uint16_t* candEdge = (uint16_t*)(&((unsigned long long*)meshB->edges)[j]);
                __m128* candVert = &((__m128*)verts)[candEdge[0]];
                __m128 d = _mm_mul_ps(_mm_sub_ps(*candVert, *nearVertB), *direction);
                __m128 s1 = _mm_add_ss(_mm_shuffle_ps(d, d, 0x55), d);
                __m128 s2 = _mm_add_ss(_mm_shuffle_ps(d, d, 0xAA), s1);
                volatile float dot;
                _mm_store_ss((float*)&dot, s2);
                if (dot > eps) {
                    pairOut->e1 = candEdge;
                    nearVertB = candVert;
                    hkGeomConvexHullBuilder_getPlaneEquationZaxis(nearVertA, candVert, direction);
                    changed = true;
                }
            }
            if (!changed)
                break;
            hkGeomConvexHullBuilder_getPlaneEquationZaxis(nearVertA, nearVertB, direction);
            ++iter;
        } while (iter < maxIter);
    }
}
