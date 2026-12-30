// name: hkaNURBS::WithinTolerance  // src: FO4_PDB (order: between 140cb6b40 and 140cb6fe0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 316, here 294)
// Check all curve points against distance threshold
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cb6eb0_140cb1f30_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cb6eb0_140cb1f30_el {
    unsigned char unk00[0x10];  // 00
};
}

extern "C" float DAT_1417ed698;
extern "C" float hkaNURBS_ControlPoint_Dist(void* a1, float* a2);  // 140cb2350
extern "C" float* hkaNURBS_CurvePoint_b3070(float* result, unsigned int lastPoint, int degree, void* knots, char** controlPoints, float parameter);  // 140cb3070
extern "C" float hkaNURBS_ProjectPoint(int lastPoint, int degree, __int64* a3, __int64* controlPoints, float* rhsVec, int a6, int a7, float a8, float a9);  // 140cb7f20

extern "C" uint8_t* sub_140cb6eb0(
    uint8_t* okOut /* src: GUESS (low) */,
    unsigned int lastPoint /* src: GUESS (medium) */,
    int degree /* src: GUESS (medium) */,
    __int64* controlPoints /* src: GUESS (medium) */,
    __int64* knots /* src: GUESS (medium) */,
    int sampleMax /* src: GUESS (low) */,
    char** sampleBases /* src: GUESS (low) */,
    float tolerance /* src: GUESS (low) */) {
    int i = 0;
    if (sampleMax >= 0) {
        intptr_t offset = 0;
        float tol = kFloat_0p0001;
        while (true) {
            char* base = *sampleBases;
            float* elem = (float*)&((Struct_140cb6eb0_140cb1f30_el*)base)[(intptr_t)i];
            __m128 pt = _mm_loadu_ps((const float*)(base + offset));
            float param = hkaNURBS_ProjectPoint(lastPoint, degree, knots, controlPoints, elem, 100, 10, tol, tol);
            float evalBuf[4];
            hkaNURBS_CurvePoint_b3070(evalBuf, lastPoint, degree, knots, (char**)controlPoints, param);
            if (hkaNURBS_ControlPoint_Dist(&pt, evalBuf) > tolerance) {
                *okOut = 0;
                return okOut;
            }
            ++i;
            offset += 16;
            if (i > sampleMax)
                break;
        }
    }
    *okOut = 1;
    return okOut;
}
