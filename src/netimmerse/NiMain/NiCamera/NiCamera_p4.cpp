// NiCamera: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiCamera.h
#include "types/NiCamera.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct ShadowSceneNode;
static inline float sqrt_ss(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
extern "C" bool ShadowSceneNode_ComputeAverageLightPos(ShadowSceneNode* world, void* pos, void* dir, void* out);  // 141511070
extern "C" unsigned int sub_1415550b0(void* a);
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char DAT_1420d7608[];
extern "C" int DAT_1420d7610;
extern "C" float DAT_143435c10;
extern "C" int DAT_143435c18;
extern "C" float DAT_143435c20[4];

// sub_14152e220  name: BSBloodSplatterShader::ComputeScreenSpaceLightLoc  // src: LE_MAP (?ComputeScreenSpaceLightLoc@BSBloodSplatterShader@@SAXPAVNiCamera@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Picks the aim/crosshair target for object a1: traces from a1+0xa0 along its direction (a1+0x7c/0x88/0x94) via sub_141511070,
// stores cos(angle) to the result globals (DAT_143435c10 / c18 / c20..c2c), and projects the hit through sub_140ef0fb0 (camera). (src: GUESS (low))
unsigned NiCamera::ComputeScreenSpaceLightLoc() {
    SKD_FN(14152e220);
    NiCamera* floats = this;  // src: GUESS (low)
    g_BSBloodSplatterShader_float = 0.0f;
    float dir[3];  // src: GUESS (medium) aim direction from a1+0x7c/0x88/0x94
    dir[0] = floats->world.rotate.entry[0][0];
    dir[2] = floats->world.rotate.entry[2][0];
    dir[1] = floats->world.rotate.entry[1][0];
    float hit[3];  // hit point written by sub_141511070 (src: GUESS (low))
    hit[0] = 0.0f;
    hit[1] = 0.0f;
    hit[2] = 0.0f;
    unsigned result = (unsigned char)ShadowSceneNode_ComputeAverageLightPos(g_pMainShadowSceneNode, (float*)floats + 0x28, dir, hit);  // src: GUESS (low)
    if (result) {
        float dirX = floats->world.rotate.entry[0][0];  // src: GUESS (medium)
        float deltaX = hit[0] - floats->world.translate.x;  // src: GUESS (medium) hit - origin
        float deltaY = hit[1] - floats->world.translate.y;  // src: GUESS (medium) hit - origin
        float deltaZ = hit[2] - floats->world.translate.z;  // src: GUESS (medium) hit - origin
        float dirLen = sqrt_ss((floats->world.rotate.entry[1][0] * floats->world.rotate.entry[1][0] + dirX * dirX) + floats->world.rotate.entry[2][0] * floats->world.rotate.entry[2][0]);  // src: GUESS (medium)
        float dirUnitX, dirUnitY, dirUnitZ;
        if (dirLen <= 0.000001f) {
            dirUnitX = 0.0f;
            dirUnitY = 0.0f;
            dirUnitZ = 0.0f;
        } else {
            dirUnitX = (1.0f / dirLen) * dirX;
            dirUnitY = (1.0f / dirLen) * floats->world.rotate.entry[1][0];
            dirUnitZ = (1.0f / dirLen) * floats->world.rotate.entry[2][0];
        }
        float deltaLen = sqrt_ss((deltaY * deltaY + deltaX * deltaX) + deltaZ * deltaZ);  // src: GUESS (medium)
        float deltaUnitX, deltaUnitY, deltaUnitZ;
        if (deltaLen <= 0.000001f) {
            deltaUnitX = 0.0f;
            deltaUnitY = 0.0f;
            deltaUnitZ = 0.0f;
        } else {
            float invDeltaLen = 1.0f / deltaLen;  // src: GUESS (medium)
            deltaUnitX = invDeltaLen * deltaX;
            deltaUnitY = invDeltaLen * deltaY;
            deltaUnitZ = invDeltaLen * deltaZ;
        }
        g_BSBloodSplatterShader_float = (dirUnitX * deltaUnitX + dirUnitY * deltaUnitY) + dirUnitZ * deltaUnitZ;
        float projX, projY, projZ;
        result = (unsigned char)this->WorldPtToScreenPtNoClip(hit, &projX, &projY, &projZ, 0.00001f);  // src: GUESS (low)
        if (result) {
            float clampedX = projX;  // src: GUESS (medium)
            if (projX >= 0.0f) {
                if (projX > 1.0f)
                    clampedX = 1.0f;
            } else {
                clampedX = 0.0f;
            }
            float clampedY = projY;  // src: GUESS (medium)
            if (projY >= 0.0f) {
                if (projY > 1.0f)
                    clampedY = 1.0f;
            } else {
                clampedY = 0.0f;
            }
            g_BSBloodSplatterShader_float_2[2] = projZ;
            g_BSBloodSplatterShader_float_2[0] = (clampedX * 2.0f) - 1.0f;
            g_BSBloodSplatterShader_float_2[3] = 0.1f;
            g_BSBloodSplatterShader_float_2[1] = (clampedY * 2.0f) - 1.0f;
            goto tail;
        }
    }
    // default record = the 4 floats at retail 0x141b41280: {0, 0, 0, 0.1f}
    g_BSBloodSplatterShader_float_2[0] = 0.0f;
    g_BSBloodSplatterShader_float_2[1] = 0.0f;
    g_BSBloodSplatterShader_float_2[2] = 0.0f;
    g_BSBloodSplatterShader_float_2[3] = 0.1f;
tail:
    if (g_ImageSpaceEffectHDR_int < 0) {
        g_BSBloodSplatterShader_index = 0;
    } else {
        result = sub_1415550b0(g_ImageSpaceEffectHDR_data);
        g_BSBloodSplatterShader_index = result;
    }
    return result;
}
