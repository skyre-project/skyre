// name: BSLightingShader::FillLightConstantBuffers  // src: GUESS (confidence: medium) (loops over light list, writes color, position/radius, and shadow index into the CB; called from Setu)
// sub_14154bb90: populates light constant buffers (color, position/radius, shadow index)
#include "types/BSShaderPassData.h"
#include "types/LightingConstantBuffer.h"
#include "types/BSPixelShaderState.h"
#include "bs_shader_constants.h"
#include <stdint.h>
#include "types/ShadowSceneNode.h"
#include "global_names.h"  // global names

namespace constants = renderstate::lightingconstants;

namespace {
// Struct_14154bb90_lightData_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14154bb90_lightData_2 {
    unsigned char _pad_0[0xA0];
    unsigned char worldPosition[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14154bb90_lightData_2) == 0xA8, "Struct_14154bb90_lightData_2 layout");
}

namespace {
// Struct_14154bb90_light: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14154bb90_light {
    unsigned char _pad_0[0x14];
    float dimmer;  // 14  src: GUESS (low)
    unsigned char _pad_18[0x30];
    void* lightData;  // 48  src: GUESS (low)
    unsigned char _pad_50[0x4D0];
    unsigned int pShadow;  // 520  src: GUESS (low)
    unsigned char _pad_524[0x4];
};
static_assert(sizeof(Struct_14154bb90_light) == 0x528, "Struct_14154bb90_light layout");
}

namespace {
// Struct_14154bb90_lightData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14154bb90_lightData {
    unsigned char _pad_0[0x11C];
    float diffuseRed;                       // 11C  src: GUESS (medium)
    float diffuseGreen;                       // 120  src: GUESS (medium)
    float diffuseBlue;                       // 124  src: GUESS (medium)
    float radius;                       // 128  src: GUESS (low)
    unsigned char _pad_12C[0x8];
    float fade;  // 134  src: GUESS (medium)
};
static_assert(sizeof(Struct_14154bb90_lightData) == 0x138, "Struct_14154bb90_lightData layout");
}

extern "C" char* DAT_1420cff50;
extern "C" float DAT_1420cff5c[2];
extern "C" float DAT_1420cff64;
extern "C" ShadowSceneNode* DAT_1420d68b0;  // class: ShadowSceneNode (te: heap scan)
extern "C" float DAT_14331c458[3];
extern "C" int DAT_1433d3db0;

extern "C" unsigned long long BSRenderPass_QLights(void*);  // 14154d070
extern "C" void* D3DXVec3TransformCoord_a9ca2(void*, const void*, const void*);  // 1415a9ca2

namespace {
struct Vec3 {
    float x, y, z;
};
}  // namespace

extern "C" void sub_14154bb90(LightingConstantBuffer* lightCB /* src: GUESS (low) */, BSShaderPassData* renderCtx /* src: GUESS (low) */,
                              const void* viewXform /* src: GUESS (low) */, int lightCount /* src: GUESS (medium) */,
                              int shadowLightCount /* src: GUESS (low) */, float radiusScale /* src: GUESS (low) */,
                              int useOffset /* src: GUESS (low) */) {
    BSPixelShaderState* layoutTable = (BSPixelShaderState*)g_BSGraphics_SetPixelShader_pBSPixelShaderState;  // src: GUESS (low) global holding per-slot byte offsets
    int lightIndex = 0;  // src: GUESS (medium) loop counter over the light list
    char* cbData = (char*)lightCB->data;  // src: GUESS (low) constant buffer base
    float* pColor = &((float*)cbData)[layoutTable->constantOffsets[constants::kPointLightColor]];  // src: GUESS (medium)
    float* pPos = &((float*)cbData)[layoutTable->constantOffsets[constants::kPointLightPosition]];  // src: GUESS (medium)
    float* pShadow = &((float*)cbData)[layoutTable->constantOffsets[constants::kShadowLightMaskSelect]];  // src: GUESS (medium)

    *(uint64_t*)pShadow = 0;
    *((uint64_t*)pShadow + 1) = 0;

    if (lightCount > 0) {
        for (; lightIndex < lightCount; ++lightIndex, pPos += 4, pColor += 4, ++pShadow) {
            void** list = (void**)BSRenderPass_QLights(renderCtx);  // src: GUESS (low)
            Struct_14154bb90_light* light = (Struct_14154bb90_light*)list[lightIndex + 1];  // src: GUESS (low)
            Struct_14154bb90_lightData* lightData = (Struct_14154bb90_lightData*)light->lightData;  // src: GUESS (low)

            float scale = lightData->fade * light->dimmer;  // src: GUESS (low)
            pColor[0] = scale * lightData->diffuseRed;
            pColor[1] = scale * lightData->diffuseGreen;
            pColor[2] = scale * lightData->diffuseBlue;

            float radius;  // src: GUESS (medium)
            if (useOffset == 1) {
                Vec3 pos = *(const Vec3*)((Struct_14154bb90_lightData_2*)lightData)->worldPosition;  // src: GUESS (medium)
                const float* offset;  // src: GUESS (medium)
                if (g_BSShaderManager_SetRenderMode_int == 0x16 || g_BSShaderManager_SetRenderMode_int == 0x11) {
                    offset = (const float*)&g_pMainShadowSceneNode->lightingOffset;
                } else {
                    offset = NiPoint3_ZERO;
                }
                pos.x += offset[0];
                pos.y += offset[1];
                pos.z += offset[2];
                D3DXVec3TransformCoord_a9ca2(pPos, &pos, viewXform);
                radius = lightData->radius / radiusScale;
            } else {
                *(Vec3*)pPos = *(const Vec3*)((Struct_14154bb90_lightData_2*)lightData)->worldPosition;
                float x = pPos[0] - g_BSGraphics_UpdateCameraState_float[0];  // src: GUESS (low)
                float y = pPos[1];  // src: GUESS (low)
                float z = pPos[2];  // src: GUESS (low)
                pPos[0] = x;
                y -= g_BSGraphics_UpdateCameraState_float[1];
                pPos[1] = y;
                z -= g_BSGraphics_UpdateCameraState_float_3;
                pPos[2] = z;

                const float* offset;  // src: GUESS (medium)
                if (g_BSShaderManager_SetRenderMode_int == 0x16 || g_BSShaderManager_SetRenderMode_int == 0x11) {
                    offset = (const float*)&g_pMainShadowSceneNode->lightingOffset;
                } else {
                    offset = NiPoint3_ZERO;
                }
                pPos[0] = x + offset[0];
                pPos[1] = y + offset[1];
                pPos[2] = z + offset[2];
                radius = lightData->radius;
            }
            pPos[3] = radius;

            // shadow index is only written for the first shadowLightCount lights
            if (lightIndex < shadowLightCount) {
                *pShadow = (float)(int64_t)light->pShadow;
            }
        }
    }
}
