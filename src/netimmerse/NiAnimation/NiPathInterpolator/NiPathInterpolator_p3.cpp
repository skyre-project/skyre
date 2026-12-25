// NiPathInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPathInterpolator.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiPathInterpolator.cpp.
#include "types/NiPosData.h"
#include "types/NiPathInterpolator.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" float DAT_1420cf278[];
extern "C" float DAT_1420cf290[];
extern "C" void (*DAT_14331e190[])(float, char*, char*, float*);

// sub_140f66bf0  name: NiPathInterpolator::PathLength  // src: FO4_PDB (order: between 140f65a90 and 140f67050; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 256, here 274)
// sub_140f66bf0: 5-point Gauss-Legendre arc-length integrator over spline segment
float NiPathInterpolator::PathLength(int startIndex /* src: GUESS (low) */, int endIndex /* src: GUESS (low) */, float span /* src: GUESS (low) */) {
    SKD_FN(140f66bf0);
    float acc = 0.0f;  // src: GUESS (medium) running sum of weighted sample lengths
    for (int i = 0; i < 5; ++i) {  // src: GUESS (high) 5 Gauss-Legendre points
        NiPosData* dataObj = this->pathData;  // src: GUESS (medium) key data of this interpolator
        char* basePtr = nullptr;  // src: GUESS (medium) start of key array
        float t = span * g_NiPathInterpolator_PathLength_data[i];  // src: GUESS (medium) sample parameter
        int keyFormat;  // src: GUESS (medium) index into the per-format evaluator table
        uint8_t keyStride;  // src: GUESS (medium) bytes per key
        if (dataObj) {
            keyFormat = dataObj->type;
            keyStride = dataObj->keySize;
            basePtr = (char*)dataObj->pkKeys;
        } else {
            keyFormat = 0;
            keyStride = 0;
        }
        uint32_t stride = keyStride;  // src: GUESS (low) widened stride
        float delta[3];  // src: GUESS (medium) difference vector between the two endpoints
        *(uint64_t*)&delta[0] = 0;
        delta[2] = 0.0f;
        g_NiPathInterpolator_GetPercentLoc_pSampleFn[keyFormat](t, basePtr + (uint32_t)(stride * startIndex), basePtr + (uint32_t)(stride * endIndex), delta);
        float lenSq = (delta[1] * delta[1] + delta[0] * delta[0]) + delta[2] * delta[2];  // src: GUESS (medium)
        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));  // src: GUESS (medium) sample length
        acc += len * g_NiPathInterpolator_PathLength_data_2[i];
    }
    return acc * span;
}
