// name: BSUtilityShader::UploadBoneMatrices  // src: GUESS (confidence: medium) (copies per-bone matrices into the constant buffer with translation, transposes via D3DXMatrixTranspo)
// sub_141568300 -- BSUtilityShader: upload the per-geometry bone/instance matrices for shader a1, index a2, into the
// constant-buffer image a3 (+8 = float base). Matrices are translated by (camera offset + DAT_1420cff5c vec3) in row 3,
// transposed (D3DXMatrixTranspose) and memcpy_s'd (0x30 bytes) into the buffer; then the fade/scroll scalars are
// stored at the slot given by DAT_1420cff50 (+0x40).
#include "types/BSShadowLight.h"
#include "types/Struct_141568300.h"
#include "types/BSPixelShaderState.h"
#include "bs_shader_constants.h"
#include "types/Struct_1415673f0.h"
#include "types/ShadowSceneNode.h"
#include "global_names.h"  // global names

namespace constants = renderstate::utilityconstants;

namespace {
// Struct_141568300_unk160_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141568300_unk160_el {
    unsigned char transform[0xF0];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141568300_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141568300_data_el {
    unsigned char transform[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0xE8];
};
static_assert(sizeof(Struct_141568300_data_el) == 0xF0, "Struct_141568300_data_el layout");
}

extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned long long n);

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" void* D3DXMatrixTranspose_a9c78(void* pOut, const void* pM);  // 1415a9c78: D3DXMatrixTranspose

extern "C" float DAT_14331c458[3];
extern "C" unsigned char DAT_1420d6811;
extern "C" int DAT_1433d3db0;
extern "C" ShadowSceneNode* DAT_1420d68b0;  // class: ShadowSceneNode (te: heap scan)
extern "C" float DAT_1420cff5c[3];
extern "C" char* DAT_1420cff50;
extern "C" unsigned int DAT_1433d3e90;
extern "C" float DAT_1420d9518;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b4aca8;
extern "C" float DAT_141b4aca4;
extern "C" float DAT_1420d8ffc;
extern "C" float DAT_1434869b0;

namespace {
// row 3 += (x*row0 + y*row1) + z*row2, per lane (retail order)
inline void translateRow3(float* m, float x, float y, float z) {
    for (int k = 0; k < 4; ++k)
        m[12 + k] = m[12 + k] + ((x * m[k] + y * m[4 + k]) + z * m[8 + k]);
}

// memcpy_s(dst, 0x30, src, 0x30) as inlined by the CRT header
inline void copy30(void* dst, const void* src) {
    if (dst) {
        memcpy(dst, src, 0x30);
    } else {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141568300(Struct_1415673f0* self /* src: GUESS (medium) */,
                              unsigned int index /* src: GUESS (medium) */,
                              Struct_141568300* cbuf /* src: GUESS (medium) */) {
    unsigned int matIdx = 0;  // src: GUESS (low)
    char** entries;  // src: GUESS (medium)
    if (self->unk1F)
        entries = (char**)self->unk38;
    else
        entries = nullptr;  // src: GUESS (low)

    float offX = NiPoint3_ZERO[0];  // src: GUESS (medium)
    float offY = NiPoint3_ZERO[1];  // src: GUESS (medium)
    float offZ = NiPoint3_ZERO[2];  // src: GUESS (medium)
    BSShadowLight* entry = (BSShadowLight*)entries[index];  // src: GUESS (medium)
    if (!g_BSGraphics_State_UpdateCameraData_flag) {
        const float* offsetSrc;  // src: GUESS (medium)
        if (g_BSShaderManager_SetRenderMode_int == 0x16 || g_BSShaderManager_SetRenderMode_int == 0x11)
            offsetSrc = (const float*)&g_pMainShadowSceneNode->lightingOffset;
        else
            offsetSrc = NiPoint3_ZERO;
        offX = -offsetSrc[0];
        offY = -offsetSrc[1];
        offZ = -offsetSrc[2];
    }
    float tx = offX + g_BSGraphics_UpdateCameraState_float[0];  // src: GUESS (medium)
    float ty = offY + g_BSGraphics_UpdateCameraState_float[1];  // src: GUESS (medium)
    float tz = offZ + g_BSGraphics_UpdateCameraState_float[2];  // src: GUESS (medium)

    bool useInstanced = !entry->GetIsFrustumLight() &&  // src: GUESS (low)
                        !entry->GetIsParabolicLight();  // src: GUESS (medium)

    BSPixelShaderState* shaderCfg = (BSPixelShaderState*)g_BSGraphics_SetPixelShader_pBSPixelShaderState;  // src: GUESS (low)
    float* buf = (float*)cbuf->mappedMemory;  // src: GUESS (medium)
    float* dstBase = buf + shaderCfg->constantOffsets[constants::kShadowMapProj];  // src: GUESS (medium)

    float mtx[16];  // src: GUESS (low)
    float tmp[16];  // src: GUESS (low)
    if (useInstanced) {
        unsigned int boneCount = entry->shadowMapCount;  // src: GUESS (medium)
        for (unsigned int b = 0; b < boneCount; ++b) {  // src: GUESS (medium)
            if (((unsigned char)(1u << b)) & self->unk1D) {
                float* dst = dstBase + 12 * b;
                memcpy(mtx, ((Struct_141568300_data_el*)entry->shadowMapDataList.data)[(size_t)b].transform, 0x40);
                translateRow3(mtx, tx, ty, tz);
                D3DXMatrixTranspose_a9c78(tmp, mtx);
                copy30(dst, tmp);
            }
        }
    } else {
        memcpy(mtx, entry->shadowMapDataList.data, 0x40);
        translateRow3(mtx, tx, ty, tz);
        D3DXMatrixTranspose_a9c78(dstBase, mtx);
    }

    if (entry->hasFocusShadows) {
        float* dst = buf + shaderCfg->constantOffsets[constants::kFocusShadowMapProj];  // src: GUESS (medium)
        unsigned int cnt = g_ProcessPendingHandleQueue_BSTArrayBase;  // src: GUESS (medium)
        for (matIdx = 0; matIdx < cnt; ++matIdx) {
            memcpy(mtx, (char*)&((Struct_141568300_unk160_el*)(&entry->focusShadowMaps[0]))[(size_t)matIdx], 0x40);
            translateRow3(mtx, tx, ty, tz);
            D3DXMatrixTranspose_a9c78(tmp, mtx);
            copy30(dst, tmp);
            dst += 12;
            cnt = g_ProcessPendingHandleQueue_BSTArrayBase;
        }
    }

    unsigned int slot = shaderCfg->constantOffsets[constants::kAlphaTestRef];  // src: GUESS (medium)
    float* out = (float*)cbuf->mappedMemory;  // src: GUESS (medium)
    float scale = useInstanced ? fShadowDirectionalBiasScale_Display : kFloat_1_copy10;  // src: GUESS (low)
    float depthBias = (entry->shadowBiasScale * kFloat_0p00025) * scale;  // src: GUESS (low)
    out[slot + 1] = depthBias;
    float slopeBias = (entry->shadowBiasScale * kFloat_8p333334em5) * g_BSShaderManager_Initialize_float_3;  // src: GUESS (low)
    out[slot + 2] = slopeBias;
    out[slot + 1] = depthBias * g_BSShaderManager_Initialize_float_6;
    out[slot + 2] = slopeBias * g_BSShaderManager_Initialize_float_6;
}
