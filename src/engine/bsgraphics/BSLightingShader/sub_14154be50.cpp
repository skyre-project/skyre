// name: BSLightingShader::ComputeAccumulatorOffsetPosition  // src: GUESS (confidence: low) (reads accumulator vector, subtracts constants into owner's slot, or transforms via D3DXVec3Transform)
// sub_14154be50: if a3==1 tail-calls D3DXVec3TransformCoord; else writes (v[0x5B..0x5D] - consts) into the output slot and returns result.
#include "global_names.h"  // global names

namespace {
// Struct_14154be50_DAT_1420cff48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14154be50_DAT_1420cff48 {
    unsigned char _pad_0[0x52];
    unsigned char constantOffset;  // 52  src: GUESS (medium)
};
static_assert(sizeof(Struct_14154be50_DAT_1420cff48) == 0x53, "Struct_14154be50_DAT_1420cff48 layout");
}

namespace {
// Struct_14154be50_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14154be50_owner {
    unsigned char _pad_0[0x8];
    float* mappedConstants;  // 08; src: GUESS (confidence: low) (read off the code: owner->unk08 -> float*); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14154be50_owner) == 0x10, "Struct_14154be50_owner layout");
}
extern "C" unsigned long long BSShaderManager_GetCurrentAccumulator();  // 1414ecb90
extern "C" void* D3DXVec3TransformCoord_a9ca2(void*, const void*, const void*);  // 1415a9ca2
extern "C" void* DAT_1420cff48;
extern "C" float DAT_1420cff5c;
extern "C" float DAT_1420cff60;
extern "C" float DAT_1420cff64;

extern "C" float* sub_14154be50(Struct_14154be50_owner* owner /* src: GUESS (low) */, char* extra /* src: GUESS (low) */, int mode /* src: GUESS (medium) */) {
    // outSlot: float slot inside owner's pointed-to array, index taken from a global
    float* outSlot = owner->mappedConstants + ((Struct_14154be50_DAT_1420cff48*)BSGraphics_pDefaultContext)->constantOffset;  // src: GUESS (medium)
    float* accumData = (float*)BSShaderManager_GetCurrentAccumulator();  // src: GUESS (medium) (returned by BSShaderAccumulator::GetCurrentAccumulator)
    // mode 1 hands the accumulator offset straight to the transform helper
    if (mode == 1)
        return (float*)D3DXVec3TransformCoord_a9ca2(outSlot, accumData + 0x5B, extra);  // src: GUESS (low)
    float diffY = accumData[0x5C] - g_BSGraphics_UpdateCameraState_float_2;  // src: GUESS (medium)
    float diffZ = accumData[0x5D] - g_BSGraphics_UpdateCameraState_float_3;  // src: GUESS (medium)
    *outSlot = accumData[0x5B] - g_BSGraphics_UpdateCameraState_float;
    outSlot[1] = diffY;
    outSlot[2] = diffZ;
    return accumData;  // src: GUESS (low)
}
