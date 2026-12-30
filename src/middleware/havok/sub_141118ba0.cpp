// name: hkGeomConvexHullTester::maxDistanceOutside  // src: GUESS (confidence: medium) (the largest signed distance of the points to the planes made from a hull)
// sub_141118ba0: maximum signed distance between generated planes and a point array
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"

namespace {
struct Arr128 {
    __m128* data;
    int size;
    int capAndFlags;
};

struct ParamBlock {
    char flag;
    char pad[3];
    __m128 v0;
    __m128 v1;
    __m128 v2;
};
}  // namespace

extern "C" void** DAT_1420bce08;
extern "C" float DAT_14186746c;
extern "C" __m128 xmmword_141A98420;
extern "C" __m128 xmmword_141A98440;
extern "C" __m128 xmmword_141A98450;
extern "C" void* hkGeomConvexHullBuilder_buildPlaneEquations(void* tolerances, long long hull, long long usedVertices, long long planarPlaneEquationOut, void* isPlanarOut);  // 141118b10

extern "C" float sub_141118ba0(long long usedVertices /* src: GUESS (medium) */, long long planarPlaneEquationOut /* src: GUESS (medium) */, const Arr128* probeVerts /* src: GUESS (medium) */) {
    float best = kFloat_Neg3p40282e38;
    Arr128 planes;
    ParamBlock params;
    float tmp;

    params.flag = 1;
    planes.data = nullptr;
    planes.size = 0;
    planes.capAndFlags = 0x80000000u;
    _mm_storeu_ps((float*)&params.v0, xmmword_141A98440);
    _mm_storeu_ps((float*)&params.v2, xmmword_141A98450);
    _mm_storeu_ps((float*)&params.v1, xmmword_141A98420);

    hkGeomConvexHullBuilder_buildPlaneEquations(&tmp, (long long)(&params), usedVertices, planarPlaneEquationOut, &planes);

    intptr_t nOuter = probeVerts->size;
    __m128* pData = planes.data;
    if (nOuter > 0) {
        const __m128* pOuter = probeVerts->data;
        intptr_t nInner = planes.size;
        do {
            __m128 v = *pOuter;
            if (nInner > 0) {
                const __m128* p = pData;
                intptr_t cnt = nInner;
                do {
                    __m128 q = *p;
                    __m128 w = _mm_shuffle_ps(q, q, 0xFF);
                    __m128 prod = _mm_mul_ps(q, v);
                    w = _mm_shuffle_ps(w, w, 0x00);
                    __m128 y = _mm_shuffle_ps(prod, prod, 0x55);
                    y = _mm_add_ss(y, prod);
                    prod = _mm_shuffle_ps(prod, prod, 0xAA);
                    prod = _mm_add_ss(prod, y);
                    prod = _mm_shuffle_ps(prod, prod, 0x00);
                    prod = _mm_add_ps(prod, w);
                    _mm_store_ss(&tmp, prod);
                    float d = tmp;
                    if (d > best)
                        best = d;
                    ++p;
                    --cnt;
                } while (cnt);
            }
            ++pOuter;
            --nOuter;
        } while (nOuter);
    }

    int cap = planes.capAndFlags;
    planes.size = 0;
    if (cap >= 0) {
        (*(void(__fastcall**)(void***, __m128*, unsigned int))((char*)*hkContainerHeapAllocator_s_alloc + 0x20))(
            &hkContainerHeapAllocator_s_alloc, pData, (cap & 0x3FFFFFFF) << 4);
    }
    return best;
}
