// name: GetTransformedAxisEndpoints  // src: GUESS (confidence: medium) (builds ±1 points along each axis, transforms them by a cached NiTransform, or copies a cache; caller)
// sub_1414ec730: copies or transforms 6 axis endpoints into out[3][2]
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct NiPoint3 {
    float x;
    float y;
    float z;
};

struct NiMatrix3 {
    float entry[3][3];
};

struct NiTransform {
    NiMatrix3 rotate;
    NiPoint3 translate;
    float scale;
};
}

extern "C" NiPoint3 DAT_1433d3f10[3][2];
extern "C" NiPoint3 DAT_14331c458;
extern "C" NiTransform DAT_1420d6978;

extern "C" void sub_1414ec730(NiPoint3 (*out)[2], bool useCached) {
    if (useCached) {
        for (int i = 0; i < 3; ++i) {
            out[i][0] = g_BSShaderManager_SetDirectionalAmbientColors_double[i][0];
            out[i][1] = g_BSShaderManager_SetDirectionalAmbientColors_double[i][1];
        }
    } else {
        for (int i = 0; i < 3; ++i) {
            for (unsigned int j = 0; j < 2; ++j) {
                NiPoint3 pt = NiPoint3_ZERO;
                (&pt.x)[i] = j ? 1.0f : -1.0f;

                float x = pt.x;
                float y = pt.y;
                float z = pt.z;
                float scale = g_BSShaderManager_SetDirectionalAmbientColors_float.scale;

                float rx = (g_BSShaderManager_SetDirectionalAmbientColors_float.rotate.entry[0][1] * y + g_BSShaderManager_SetDirectionalAmbientColors_float.rotate.entry[0][0] * x + g_BSShaderManager_SetDirectionalAmbientColors_float.rotate.entry[0][2] * z) * scale + g_BSShaderManager_SetDirectionalAmbientColors_float.translate.x;
                float ry = (g_BSShaderManager_SetDirectionalAmbientColors_float.rotate.entry[1][1] * y + g_BSShaderManager_SetDirectionalAmbientColors_float.rotate.entry[1][0] * x + g_BSShaderManager_SetDirectionalAmbientColors_float.rotate.entry[1][2] * z) * scale + g_BSShaderManager_SetDirectionalAmbientColors_float.translate.y;
                float rz = (g_BSShaderManager_SetDirectionalAmbientColors_float.rotate.entry[2][1] * y + g_BSShaderManager_SetDirectionalAmbientColors_float.rotate.entry[2][0] * x + g_BSShaderManager_SetDirectionalAmbientColors_float.rotate.entry[2][2] * z) * scale + g_BSShaderManager_SetDirectionalAmbientColors_float.translate.z;

                out[i][j].x = rx;
                out[i][j].y = ry;
                out[i][j].z = rz;
            }
        }
    }
}
