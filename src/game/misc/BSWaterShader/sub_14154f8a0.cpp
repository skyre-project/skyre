// name: BSWaterShader::SetCameraRelativeMatrices  // src: GUESS (confidence: low) (builds two camera-relative matrices via ToCameraRelativeMatrix, patches globals for the second, writ)
// sub_14154f8a0: transpose two matrices into per-slot destinations, patching and restoring globals 0x5c..0x70.
#include "global_names.h"  // global names

namespace {
// Struct_14154f8a0_DAT_1420cff48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14154f8a0_DAT_1420cff48 {
    unsigned char _pad_0[0x51];
    unsigned char worldOffset[0x1];           // 51  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char previousWorldOffset[0x6];           // 52  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14154f8a0_DAT_1420cff48) == 0x58, "Struct_14154f8a0_DAT_1420cff48 layout");
}

// Opaque_14154f8a0_slot1Result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14154f8a0_slot1Result;

// Opaque_14154f8a0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14154f8a0_ctx;

namespace {
// Struct_14154f8a0_slotOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14154f8a0_slotOwner {
    unsigned char _pad_0[0x8];
    void* constantData;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14154f8a0_slotOwner) == 0x10, "Struct_14154f8a0_slotOwner layout");
}
extern "C" char* DAT_1420cff48;
extern "C" float DAT_1420cff5c;
extern "C" float DAT_1420cff60;
extern "C" float DAT_1420cff64;
extern "C" float DAT_1420cff68;
extern "C" float DAT_1420cff6c;
extern "C" float DAT_1420cff70;
extern "C" void NiTransform_ToCameraRelativeMatrix(void*, const void*);  // 1415170c0
extern "C" void* D3DXMatrixTranspose_a9c78(void*, const void*);  // 1415a9c78

extern "C" void* sub_14154f8a0(Opaque_14154f8a0_ctx* ctx /* src: GUESS (low) */, Struct_14154f8a0_slotOwner* slotOwner /* src: GUESS (low) */, float* matrix /* src: GUESS (medium) */) {
    char tmpMatrix0[64];  // src: GUESS (medium)
    char tmpMatrix1[112];  // src: GUESS (medium)
    char* slot0Dst = (char*)&((unsigned int*)slotOwner->constantData)[*((unsigned char*)((Struct_14154f8a0_DAT_1420cff48*)BSGraphics_pDefaultContext)->worldOffset)];  // src: GUESS (medium)
    NiTransform_ToCameraRelativeMatrix(tmpMatrix0, matrix);
    D3DXMatrixTranspose_a9c78(slot0Dst, tmpMatrix0);
    // Patch globals for the second transpose; originals restored below.
    float savedG5c = g_BSGraphics_UpdateCameraState_float;  // src: GUESS (medium)
    float savedG60 = g_BSGraphics_UpdateCameraState_float_2;  // src: GUESS (medium)
    float savedG64 = g_BSGraphics_UpdateCameraState_float_3;  // src: GUESS (medium)
    g_BSGraphics_UpdateCameraState_float = g_BSGraphics_State_UpdateCameraState_float;
    g_BSGraphics_UpdateCameraState_float_2 = g_BSGraphics_State_UpdateCameraState_float_2;
    g_BSGraphics_UpdateCameraState_float_3 = g_BSGraphics_State_UpdateCameraState_float_3;
    char* slot1Dst = (char*)&((unsigned int*)slotOwner->constantData)[*((unsigned char*)((Struct_14154f8a0_DAT_1420cff48*)BSGraphics_pDefaultContext)->previousWorldOffset)];  // src: GUESS (medium)
    NiTransform_ToCameraRelativeMatrix(tmpMatrix1, matrix);
    Opaque_14154f8a0_slot1Result* slot1Result = (Opaque_14154f8a0_slot1Result*)D3DXMatrixTranspose_a9c78(slot1Dst, tmpMatrix1);  // src: GUESS (medium)
    g_BSGraphics_UpdateCameraState_float = savedG5c;
    g_BSGraphics_UpdateCameraState_float_2 = savedG60;
    g_BSGraphics_UpdateCameraState_float_3 = savedG64;
    return slot1Result;  // src: GUESS (low)
}
