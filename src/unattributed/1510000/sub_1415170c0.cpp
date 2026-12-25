// name: NiTransform::ToCameraRelativeMatrix  // src: GUESS (confidence: medium) (header description comment)
// Converts a NiTransform into a 4x4 matrix with camera-relative translation.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float DAT_1420cff5c[];
extern "C" float DAT_1420cff64;

extern "C" void sub_1415170c0(float* matrix /* src: GUESS (medium) */, const float* transform /* src: GUESS (medium) */) {
    float scale = transform[12];  // src: GUESS (medium) (uniform scale in the transform)

    matrix[0] = scale * transform[0];
    matrix[1] = scale * transform[3];
    matrix[2] = scale * transform[6];
    matrix[3] = 0.0f;

    matrix[4] = scale * transform[1];
    matrix[5] = scale * transform[4];
    matrix[6] = scale * transform[7];
    matrix[7] = 0.0f;

    matrix[8] = scale * transform[2];
    matrix[9] = scale * transform[5];
    matrix[10] = scale * transform[8];
    matrix[11] = 0.0f;

    // Translation is offset by the camera position globals.
    matrix[12] = transform[9] - g_BSGraphics_UpdateCameraState_float[0];
    matrix[13] = transform[10] - g_BSGraphics_UpdateCameraState_float[1];
    matrix[14] = transform[11] - g_BSGraphics_UpdateCameraState_float_3;
    matrix[15] = 1.0f;
}
