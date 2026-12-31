// name: BSLightingShader::SetupLightingConstants  // src: GUESS (confidence: low) (writes float/int constant slots into ctx buffer via global index table; called from SetupGeometry)
// sub_14154c600: fills a 4-dword-stride float/int record in a1's buffer from a2/a3 params, a global table, and a4 flag.
#include "types/BSLightingShaderProperty.h"
#include "types/BSMultiIndexTriShape.h"
#include "types/Struct_14154c600.h"
#include "types/LightingConstantBuffer.h"
#include "types/BSPixelShaderState.h"
#include "bs_shader_constants.h"
#include "global_names.h"  // global names

namespace constants = renderstate::lightingconstants;

namespace {
// Struct_14154c600_outBuf: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14154c600_outBuf {
    float unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned int unk08;                 // 08
    float unk0C;                        // 0C
};
}

namespace {
// Struct_14154c600_outBuf_b: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_14154c600_outBuf_b {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
}

namespace {
// Struct_14154c600_outBuf_c: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_14154c600_outBuf_c {
    float diffuseNormalTilingScale;                        // 00  src: GUESS (medium)
    float normalDetailTilingScale;                        // 04  src: GUESS (medium)
    unsigned int unk08;                 // 08
    float unk0C;                        // 0C
};
}
extern "C" char* DAT_1420cff50;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420d8dc0;
extern "C" float DAT_1420d8dd8;

extern "C" long long sub_14154c600(LightingConstantBuffer* ctx /* src: GUESS (low) */, BSMultiIndexTriShape* srcRecA /* src: GUESS (low) */, BSLightingShaderProperty* srcRecB /* src: GUESS (low) */, char useFlag /* src: GUESS (low) */) {
    char* outBuf = (char*)ctx->data;  // buffer pointer stored at ctx+8 // src: GUESS (medium)
    BSPixelShaderState* globals = (BSPixelShaderState*)g_BSGraphics_SetPixelShader_pBSPixelShaderState;  // src: GUESS (medium)
    float* src = srcRecA ? (float*)&srcRecA->materialParams : (float*)&srcRecB->projectedUVParams;  // src: GUESS (medium)
    unsigned long long slotA = (unsigned char)(char)globals->constantOffsets[constants::kProjectedUVParams];  // src: GUESS (medium)
    float span = kFloat_1_copy10 - src[3];  // src: GUESS (low)
    ((Struct_14154c600_outBuf*)(&((unsigned int*)outBuf)[slotA]))->unk00 = span * src[0];
    ((Struct_14154c600_outBuf*)(&((unsigned int*)outBuf)[slotA]))->unk08 = *(unsigned int*)&src[2];
    ((Struct_14154c600_outBuf*)(&((unsigned int*)outBuf)[slotA]))->unk0C = (span * src[1]) + src[3];
    unsigned long long slotB = (unsigned char)(char)globals->constantOffsets[constants::kProjectedUVParams2];  // src: GUESS (medium)
    if (srcRecA) {
        ((Struct_14154c600_outBuf_b*)(&((unsigned int*)outBuf)[slotB]))->unk00 = *(unsigned int*)&srcRecA->normalDampener;
        ((Struct_14154c600_outBuf_b*)(&((unsigned int*)outBuf)[slotB]))->unk04 = *(unsigned int*)&srcRecA->materialScale;
    } else {
        ((Struct_14154c600_outBuf_b*)(&((unsigned int*)outBuf)[slotB]))->unk00 = *(uint32_t*)&srcRecB->projectedUVColor.red;
        ((Struct_14154c600_outBuf_b*)(&((unsigned int*)outBuf)[slotB]))->unk04 = *(uint32_t*)&srcRecB->projectedUVColor.green;
        ((Struct_14154c600_outBuf_b*)(&((unsigned int*)outBuf)[slotB]))->unk08 = *(uint32_t*)&srcRecB->projectedUVColor.blue;
        ((Struct_14154c600_outBuf_b*)(&((unsigned int*)outBuf)[slotB]))->unk0C = *(uint32_t*)&srcRecB->projectedUVColor.alpha;
    }
    unsigned long long slotResult = (unsigned char)(char)globals->constantOffsets[constants::kProjectedUVParams3];  // src: GUESS (medium)
    ((Struct_14154c600_outBuf_c*)(&((unsigned int*)outBuf)[slotResult]))->diffuseNormalTilingScale = fProjectedUVDiffuseNormalTilingScale_Display;
    ((Struct_14154c600_outBuf_c*)(&((unsigned int*)outBuf)[slotResult]))->normalDetailTilingScale = fProjectedUVNormalDetailTilingScale_Display;
    ((Struct_14154c600_outBuf_c*)(&((unsigned int*)outBuf)[slotResult]))->unk08 = 0;
    if (useFlag) {
        ((Struct_14154c600_outBuf_c*)(&((unsigned int*)outBuf)[slotResult]))->unk0C = kFloat_1_copy10;
    } else {
        *(unsigned int*)&((Struct_14154c600_outBuf_c*)(&((unsigned int*)outBuf)[slotResult]))->unk0C = 0;
    }
    return slotResult;
}
