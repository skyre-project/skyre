// name: BSLensFlare::ProcessLightSource  // src: GUESS (confidence: medium) (projects light to screen, writes flare+0x28C dot and +0x288 angle, returns visibility)
// sub_14152f7e0: projects light/sun position to screen space and computes flare dot product and angle
#include "types/Struct_14152ff50.h"
#include "types/Struct_141558fd0.h"
#include "types/Struct_14152f7e0.h"
#include "types/ShadowSceneNode.h"
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct ImageSpaceShaderParam;
struct NiCamera;

extern "C" unsigned long long NiCamera_WorldPtToScreenPtNoClip(NiCamera* param_1, void* param_2, void* param_3, void* param_4, void* param_5, float param_6);  // 140ef0fb0
extern "C" void ImageSpaceShaderParam_SetVertexConstant(ImageSpaceShaderParam* param_1, int param_2, float param_3, float param_4, float param_5, float param_6);  // 14152b0e0

extern "C" float* DAT_143435c48;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" float DAT_143435c70;
extern "C" float DAT_143435c74;
extern "C" float DAT_143435c78;
extern "C" float DAT_143435c8c;
extern "C" float DAT_1420d6da0;
extern "C" float DAT_1420cee50[2];
extern "C" float DAT_1420cee58;
extern "C" float DAT_143435ca0[2];
extern "C" float DAT_143435ca8;
extern "C" float DAT_1420d6ed0;
extern "C" unsigned int DAT_1433363c4;
extern "C" unsigned int DAT_1433363c8;

namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};

__forceinline float SqrtFloat(float x) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x)));
}
}  // namespace

extern "C" bool sub_14152f7e0(Struct_14152ff50* flare /* src: GUESS (medium) */, float* camera /* src: GUESS (low) */, Struct_14152f7e0* light /* src: GUESS (medium) */) {
    Struct_14152f7e0* inputLight = light;  // src: GUESS (medium) original light argument, null means sun path
    float* shadowParams = light ? *(float**)&light->unk138 : g_pArrayObj;  // src: GUESS (low)
    if (!shadowParams) {
        return false;
    }

    if (!light) {
        light = (Struct_14152f7e0*)*(char**)&g_pMainShadowSceneNode->sunLight;
    }

    float* lightXform = (float*)light->unk48;  // src: GUESS (low) local transform block
    Vec3 pos;  // src: GUESS (medium) light position in camera space
    if (!inputLight) {
        float z = g_Sun_Update_float_5 + camera[0x2A];
        float x = g_Sun_Update_float_3 + camera[0x28];
        float y = g_Sun_Update_float_4 + camera[0x29];
        pos.z = z;
        g_BSLensFlare_float = g_Sun_Update_float_7;
        pos.x = x;
        pos.y = y;
    } else {
        pos.x = lightXform[0x28];
        pos.y = lightXform[0x29];
        pos.z = lightXform[0x2A];
        g_BSLensFlare_float = 1.0f;
    }

    Struct_141558fd0* xformData = light->unk48;  // src: GUESS (low)
    float scale = shadowParams[1];  // src: GUESS (low)
    Vec3 tmp;  // src: GUESS (low) scratch copy of transform data
    *(uint64_t*)&tmp.x = *(uint64_t*)&xformData->unk11C;
    tmp.z = xformData->unk124;

    float tx = (tmp.x - NiColor_WHITE[0]) * scale + NiColor_WHITE[0];  // src: GUESS (low)
    float ty = (tmp.y - NiColor_WHITE[1]) * scale + NiColor_WHITE[1];  // src: GUESS (low)
    float tz = (tmp.z - g_Sky_ctor_float) * scale + g_Sky_ctor_float;  // src: GUESS (low)
    g_BSLensFlare_float_2[0] = tx;
    g_BSLensFlare_float_2[1] = ty;
    g_BSLensFlare_float_3 = tz;

    float outX;  // src: GUESS (medium) projected screen x
    float outY;  // src: GUESS (medium) projected screen y
    float outZ;  // src: GUESS (medium) projected depth
    if (!(unsigned char)NiCamera_WorldPtToScreenPtNoClip((NiCamera*)camera, &pos.x, &outX, &outY, &outZ, 0.00001f)) {
        return false;
    }

    float depth;  // src: GUESS (medium)
    if (!inputLight) {
        outZ = 1.0f;
        depth = 1.0f;
    } else {
        depth = outZ;
    }

    float fx = camera[0x1F];  // src: GUESS (low)
    float fy = camera[0x22];  // src: GUESS (low)
    float fz = camera[0x25];  // src: GUESS (low)
    float flen = SqrtFloat((fy * fy + fx * fx) + fz * fz);  // src: GUESS (low)
    float nx, ny, nz;  // src: GUESS (low) normalized camera-axis vector
    if (flen > 0.000001f) {
        float inv = 1.0f / flen;
        nx = inv * fx;
        ny = inv * fy;
        nz = inv * fz;
    } else {
        nx = 0.0f;
        ny = 0.0f;
        nz = 0.0f;
    }

    float dx, dy, dz;  // src: GUESS (low) direction from camera to light
    if (!inputLight) {
        dx = g_Sun_Update_float_3;
        dy = g_Sun_Update_float_4;
        dz = g_Sun_Update_float_5;
    } else {
        dy = pos.y - camera[0x29];
        dx = pos.x - camera[0x28];
        dz = pos.z - camera[0x2A];
        float dist = SqrtFloat((dy * dy + dx * dx) + dz * dz) - (lightXform[0x4A] * shadowParams[0]);  // src: GUESS (low)
        float clamped = dist > 0.0f ? dist : 0.0f;  // src: GUESS (low)
        clamped /= fLensFlareFalloffRange_ImageSpace;
        if (clamped > 1.0f) {
            clamped = 1.0f;
        }
        g_BSLensFlare_float = 1.0f - clamped;
    }

    float dlen = SqrtFloat((dx * dx + dy * dy) + dz * dz);  // src: GUESS (low)
    float dnx, dny, dnz;  // src: GUESS (low) normalized direction
    if (dlen > 0.000001f) {
        float inv = 1.0f / dlen;
        dnx = inv * dx;
        dny = inv * dy;
        dnz = inv * dz;
    } else {
        dnx = 0.0f;
        dny = 0.0f;
        dnz = 0.0f;
    }

    float dot = (dny * ny + dnx * nx) + dnz * nz;  // src: GUESS (medium) flare dot product
    flare->unk28C = dot;
    if (dot <= 0.0f || g_BSLensFlare_float <= 0.0f) {
        return false;
    }

    ImageSpaceShaderParam_SetVertexConstant((ImageSpaceShaderParam*)&flare->unk1A8[0], 1, outX, outY, depth, 0.0f);
    flare->unk288 = atan2f(
        ((outY - 0.5f) * (float)(int64_t)g_BSGraphics_Renderer_Init_07b70_int_34) / (float)(int64_t)g_BSGraphics_Renderer_Init_07b70_int_33,
        outX - 0.5f);
    return true;
}
