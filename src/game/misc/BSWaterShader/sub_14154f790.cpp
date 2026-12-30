// name: BSWaterShader::SetWaterTransformMatrix  // src: GUESS (confidence: low) (builds a camera-relative matrix, multiplies it with a flag-selected matrix into an indexed slot)
// Builds a stack matrix from a3, then D3DXMatrixMultiplyTranspose into (a2->+8 + 4*global[0x50]) with a flag-selected matrix.
#include "global_names.h"  // global names

namespace {
// Struct_14154f790_DAT_1420cff48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14154f790_DAT_1420cff48 {
    unsigned char _pad_0[0x50];
    unsigned char worldViewProjOffset;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_14154f790_DAT_1420cff48) == 0x51, "Struct_14154f790_DAT_1420cff48 layout");
}

// Opaque_14154f790_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14154f790_ctx;

// Opaque_14154f790_flagMatrix: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14154f790_flagMatrix;

namespace {
// Struct_14154f790_matrixOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14154f790_matrixOwner {
    unsigned char _pad_0[0x8];
    void* mappedMemory;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14154f790_matrixOwner) == 0x10, "Struct_14154f790_matrixOwner layout");
}
extern "C" void NiTransform_ToCameraRelativeMatrix(void* out, const void* in);  // 1415170c0
extern "C" void* D3DXMatrixMultiplyTranspose(void* out, void* a, void* b);  // 1415a9c9c
extern "C" void* DAT_1420cff48;
extern "C" char DAT_1420d8e60;
extern "C" char DAT_1420d0030[];
extern "C" char DAT_1420d00b0[];

extern "C" void* sub_14154f790(Opaque_14154f790_ctx* ctx /* src: GUESS (low) (unused in body) */, Struct_14154f790_matrixOwner* matrixOwner /* src: GUESS (medium) (+8 holds matrix table) */, float* srcTransform /* src: GUESS (medium) (input to sub_1415170c0) */) {
    char tmpMatrix[72];  // src: GUESS (medium) (72-byte stack matrix)
    char* dst = (char*)matrixOwner->mappedMemory + 4 * ((Struct_14154f790_DAT_1420cff48*)BSGraphics_pDefaultContext)->worldViewProjOffset;  // src: GUESS (medium) (destination matrix slot)
    NiTransform_ToCameraRelativeMatrix(tmpMatrix, srcTransform);
    Opaque_14154f790_flagMatrix* flagMatrix = (Opaque_14154f790_flagMatrix*)(g_ToggleWaterJittering_Execute_flag ? (void*)g_BSGraphics_UpdatePerFrameConstants_vector_4 : (void*)g_BSWaterShader_SetupGeometry_vector);  // src: GUESS (medium) (flag selects matrix)
    return D3DXMatrixMultiplyTranspose(dst, tmpMatrix, flagMatrix);
}
