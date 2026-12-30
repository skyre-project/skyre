// name: BSLightingShader::SetScaledVec3Constant  // src: GUESS (confidence: low) (multiplies a vec3 from shaderData+0xF0 by a float at +0xF8, writes to a constant buffer slot)
// Scales a 3-float vector and writes it into the constant buffer slot from qword_1420CFF50.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14154c220_constBufferOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14154c220_constBufferOwner {
    unsigned char _pad_0[0x8];
    void* constantData;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14154c220_constBufferOwner) == 0x10, "Struct_14154c220_constBufferOwner layout");
}

namespace {
// Struct_14154c220_shaderData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14154c220_shaderData {
    unsigned char _pad_0[0xF0];
    void* color;                        // F0  src: GUESS (low)
    float scale;                        // F8  src: GUESS (medium)
    unsigned char _pad_FC[0x4];
};
static_assert(sizeof(Struct_14154c220_shaderData) == 0x100, "Struct_14154c220_shaderData layout");
}

extern "C" void* DAT_1420cff50;

namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};
}  // namespace

extern "C" void sub_14154c220(Struct_14154c220_constBufferOwner* constBufferOwner /* src: GUESS (low) */, Struct_14154c220_shaderData* shaderData /* src: GUESS (low) */) {
    const Vec3* src = (const Vec3*)shaderData->color;  // src: GUESS (medium)
    float scale = *(const float*)&shaderData->scale;  // src: GUESS (medium)
    float* cbufferSlot = (float*)constBufferOwner->constantData;  // src: GUESS (low)
    Vec3 tmp = *src;  // src: GUESS (medium)
    uint8_t slotIndex = *((const uint8_t*)g_BSGraphics_SetPixelShader_pBSPixelShaderState + 0x48);  // src: GUESS (medium)
    tmp.x *= scale;
    tmp.y *= scale;
    tmp.z *= scale;
    *(Vec3*)(cbufferSlot + slotIndex) = tmp;
}
