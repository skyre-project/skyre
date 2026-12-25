// NiPathController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPathController.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiPathController.cpp.
#include "types/NiPosData.h"
#include "types/NiPathController.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" float DAT_1420cf368[];
extern "C" float DAT_1420cf380[];
extern "C" void (*DAT_14331e190[])(float, const char*, const char*, void*);
namespace {
struct Vec3 {
    uint64_t xy;
    float z;
};
}

// sub_140f84370  name: NiPathController::PathLength  // src: FO4_PDB (NiPathController::PathLength, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.830), agrees with candidate rank 1)
// NiPathController segment arc-length quadrature
float NiPathController::PathLength(int iI0 /* name src: FO4_PDB */, int iI1 /* name src: FO4_PDB */, float fTime /* name src: FO4_PDB */) {
    SKD_FN(140f84370);
    float arcLen = 0.0f;  // src: GUESS (medium)
    for (int k = 0; k < 5; ++k) {  // src: GUESS (high)
        const NiPosData* posData = (NiPosData*)this->pathData;  // src: GUESS (medium)
        float sampleT = fTime * g_NiPathController_PathLength_data[k];  // src: GUESS (medium)
        int keyType;  // src: GUESS (medium)
        uint8_t keySize;  // src: GUESS (medium)
        const char* keys;  // src: GUESS (medium)
        if (posData) {
            keyType = posData->type;
            keySize = posData->keySize;
            keys = (const char*)posData->pkKeys;
        } else {
            keyType = 0;
            keys = nullptr;
            keySize = 0;
        }
        unsigned int keyStride = keySize;  // src: GUESS (medium)
        Vec3 deriv;  // src: GUESS (medium)
        deriv.xy = 0;
        deriv.z = 0.0f;
        g_NiPathInterpolator_GetPercentLoc_pSampleFn[keyType](sampleT, keys + (unsigned int)(iI0 * keyStride), keys + (unsigned int)(iI1 * keyStride), &deriv);
        float dx = *(float*)&deriv.xy;  // src: GUESS (high)
        float dy = *((float*)&deriv.xy + 1);  // src: GUESS (high)
        float dz = deriv.z;  // src: GUESS (high)
        float lenSq = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (high)
        float segLen = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));  // src: GUESS (medium)
        arcLen += segLen * g_NiPathController_PathLength_data_2[k];
    }
    return arcLen * fTime;
}
