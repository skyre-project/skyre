// name: InitNegatedStaticNiPoint3  // src: GUESS (confidence: low) (static initializer copying three floats from one global NiPoint3 to another with each component nega)
// sub_1400239c0: static init -- NiPoint3 at 0x1431e0d68 = -(NiPoint3 at 0x1420ced68) (sign-bit flip per component).
#include "global_names.h"  // global names
extern "C" char DAT_1420ced68[];
extern "C" char DAT_1420ced6c[];
extern "C" char DAT_1420ced70[];
extern "C" char DAT_1431e0d68[];  // x at +0, y at +4 (DAT_1431e0d6c), z at +8

extern "C" void sub_1400239c0() {
    float* dst = (float*)g_Precipitation_float;  // src: GUESS (medium) destination NiPoint3 being initialised
    float srcX = *(float*)g_BSCubeMapCamera_SetFace_float_6;  // src: GUESS (medium) source component x
    float srcZ = *(float*)g_BSCubeMapCamera_SetFace_float_8;  // src: GUESS (medium) source component z
    dst[0] = -srcX;
    float srcY = *(float*)g_BSCubeMapCamera_SetFace_float_7;  // src: GUESS (medium) source component y
    dst[2] = -srcZ;
    dst[1] = -srcY;
}
