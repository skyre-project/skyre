// name: BSGrassShader::SetShaderTransforms  // src: GUESS (confidence: low) (builds camera-relative matrices from src into shader-constant globals, with a temporary global swap )
// sub_1415232b0: builds transposed matrix globals from a2, with temporary float-global swap around a final transpose.
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void NiTransform_ToCameraRelativeMatrix(void* out, float* src);  // 1415170c0
extern "C" void* D3DXMatrixMultiplyTranspose(void* out, void* a, void* b);  // 1415a9c9c
extern "C" void* D3DXMatrixTranspose_a9c78(void* out, void* a);  // 1415a9c78
extern "C" float DAT_1420cff5c;
extern "C" float DAT_1420cff60;
extern "C" float DAT_1420cff64;
extern "C" float DAT_1420cff68;
extern "C" float DAT_1420cff6c;
extern "C" float DAT_1420cff70;
extern "C" char DAT_1420d0030[];
extern "C" char DAT_1420cffb0[];
extern "C" char DAT_1433d4c50[];
extern "C" char DAT_1433d4c90[];
extern "C" char DAT_1433d4cd0[];
extern "C" char DAT_1433d4d10[];

// ctx is not read in this body
extern "C" __int64 sub_1415232b0(s64 ctx /* src: GUESS (low) */, float* src /* src: GUESS (high) */) {
    char matrixA[64];  // src: GUESS (medium) 4x4 float matrix built from src
    char matrixB[112];  // src: GUESS (medium) second transform built from src
    NiTransform_ToCameraRelativeMatrix(matrixA, src);
    D3DXMatrixMultiplyTranspose(g_BSGrassShader_SetupGeometry_data, matrixA, g_BSGraphics_UpdatePerFrameConstants_vector_4);
    D3DXMatrixMultiplyTranspose(g_BSGrassShader_SetupGeometry_data_2, matrixA, g_BSGraphics_UpdatePerFrameConstants_vector);
    D3DXMatrixTranspose_a9c78(g_BSGrassShader_SetupGeometry_data_3, matrixA);
    // save globals that are swapped out for the second transpose
    float savedX = g_BSGraphics_UpdateCameraState_float;  // src: GUESS (medium)
    float savedY = g_BSGraphics_UpdateCameraState_float_2;  // src: GUESS (medium)
    float savedZ = g_BSGraphics_UpdateCameraState_float_3;  // src: GUESS (medium)
    g_BSGraphics_UpdateCameraState_float = g_BSGraphics_State_UpdateCameraState_float;
    g_BSGraphics_UpdateCameraState_float_3 = g_BSGraphics_State_UpdateCameraState_float_3;
    g_BSGraphics_UpdateCameraState_float_2 = g_BSGraphics_State_UpdateCameraState_float_2;
    NiTransform_ToCameraRelativeMatrix(matrixB, src);
    s64 result = (__int64)D3DXMatrixTranspose_a9c78(g_BSGrassShader_SetupGeometry_data_4, matrixB);  // src: GUESS (medium)
    // restore the saved globals
    g_BSGraphics_UpdateCameraState_float = savedX;
    g_BSGraphics_UpdateCameraState_float_2 = savedY;
    g_BSGraphics_UpdateCameraState_float_3 = savedZ;
    return result;
}
