// name: BSWaterShader::ComputeWaterViewProjectionMatrix  // src: GUESS (confidence: low) (camera-relative transform, flag-selected constant multiply, then writes the result into a shader con)
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14154f7f0_DAT_1420cff50: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14154f7f0_DAT_1420cff50 {
    unsigned char _pad_0[0x40];
    unsigned char textureProjOffset[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14154f7f0_DAT_1420cff50) == 0x48, "Struct_14154f7f0_DAT_1420cff50 layout");
}

// Opaque_14154f7f0_constMatrix: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14154f7f0_constMatrix;

// Opaque_14154f7f0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14154f7f0_unused;

namespace {
// Struct_14154f7f0_stateBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14154f7f0_stateBlock {
    unsigned char _pad_0[0x8];
    void* mappedMemory;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14154f7f0_stateBlock) == 0x10, "Struct_14154f7f0_stateBlock layout");
}

// Computes a D3DX matrix product using a flag-selected constant matrix and returns the D3DXMatrixMultiply result.
extern "C" void NiTransform_ToCameraRelativeMatrix(void* out, const void* m);  // 1415170c0
extern "C" void* D3DXMatrixMultiplyTranspose(void* out, void* a, void* b);  // 1415a9c9c
extern "C" void* D3DXMatrixMultiply(void* out, void* a, void* b);  // 1415a9c7e
extern "C" char* DAT_1420cff50;
extern "C" unsigned char DAT_1420d8e60;
extern "C" char DAT_1420d0030[];
extern "C" char DAT_1420d00b0[];
extern "C" char DAT_141b47870[];
extern "C" char DAT_141b47880[];
extern "C" char DAT_141b47890[];
extern "C" char DAT_1417eab80[];

extern "C" void* sub_14154f7f0(Opaque_14154f7f0_unused* unused /* src: GUESS (high) */, Struct_14154f7f0_stateBlock* stateBlock /* src: GUESS (low) */, float* worldView /* src: GUESS (low) */) {
    float* dest = (float*)stateBlock->mappedMemory + *((unsigned char*)((Struct_14154f7f0_DAT_1420cff50*)g_BSGraphics_SetPixelShader_pBSPixelShaderState)->textureProjOffset);  // src: GUESS (medium)
    float tmpMatrix[16];  // src: GUESS (medium)
    NiTransform_ToCameraRelativeMatrix(tmpMatrix, worldView);
    // flag selects which constant matrix is multiplied in
    Opaque_14154f7f0_constMatrix* constMatrix = (Opaque_14154f7f0_constMatrix*)(g_ToggleWaterJittering_Execute_flag ? g_BSGraphics_UpdatePerFrameConstants_vector_4 : g_BSWaterShader_SetupGeometry_vector);  // src: GUESS (medium)
    char scratch[72];  // src: GUESS (medium)
    D3DXMatrixMultiplyTranspose(scratch, tmpMatrix, constMatrix);
    __m128 rows[4];  // src: GUESS (medium)
    rows[0] = *(__m128*)kVec4_0p5_0_0_0p5_copy2;
    rows[1] = *(__m128*)kVec4_0_0p5_0_0p5;
    rows[2] = *(__m128*)kVec4_0_0_0p5_0p5;
    rows[3] = *(__m128*)kVec4_0_0_0_1;
    return D3DXMatrixMultiply(dest, rows, scratch);
}
