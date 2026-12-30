// BSImagespaceShaderWaterFlow: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderWaterFlow.h
#include "types/_nested.h"
#include "d3d11_slots.h"
#include "types/Struct_141010290.h"
#include "types/Struct_141586860.h"
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderWaterFlow.h"
#include <windows.h>
#include <stddef.h>
#include "imagespace_names.h"
#include "global_names.h"  // global names

// Opaque_1415866b0_floatTable: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415866b0_floatTable;
extern "C" char vtbl_141b383a0[];
extern "C" char vtbl_141b38420[];
extern "C" char vtbl_141b38438[];
extern "C" char vtbl_141b38448[];
namespace {
// BSTArray<const char*> (data +0, cap +8, size +0x10) growth / add through the heap allocator functor
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void sub_141555120(void* a, unsigned int b);
extern "C" void BSGraphics_State_SetPSTextureSlot(void* a, unsigned int b);  // 141555140
extern "C" char* DAT_143331f30;
extern "C" char* DAT_1420cff50;
extern "C" float DAT_143699190;
extern "C" float DAT_143699194;
extern "C" float DAT_1436991a8;
extern "C" float DAT_1436991ac;
extern "C" float DAT_1436991a0;
extern "C" float DAT_1436991a4;
extern "C" float DAT_143699180;
extern "C" float DAT_143699184;
extern "C" float DAT_1420d9650;
extern "C" float DAT_1420d9654;
extern "C" float DAT_143699188;
extern "C" float DAT_143699198;
extern "C" float DAT_14369919c;
namespace {
__forceinline void setf(char* table /* src: GUESS (medium) */, unsigned indexOffset /* src: GUESS (medium) */, unsigned slotOffset /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    *(float*)(*(char**)(table + 0x38) + 4 * (size_t)*(unsigned char*)(table + indexOffset) + slotOffset) = value;
}
}
extern "C" int BSGraphics_UnbindPixelShaderTexture(void* p, int x);  // 141555260
extern "C" double DAT_14331c658;

// sub_1415099d0  name: BSImagespaceShaderWaterFlow::~BSImagespaceShaderWaterFlow  // src: GUESS (confidence: medium) (scalar deleting destructor: calls base dtor, then frees 0x1a8-byte object when flags bit 0 is set)
// sub_1415099d0: calls sub_1415647f0(o); if (flags & 1) sub_1415a743c(o, 0x1a8); returns o.
BSImagespaceShaderWaterFlow* BSImagespaceShaderWaterFlow::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1415099d0);
    this->Destruct_1415647f0();
    // bit 0 selects the extra call with size 0x1a8
    if (flags & 1)
        operator_delete_sized(this, 0x1a8);
    return this;
}

// sub_1415866b0  name: BSImagespaceShaderWaterFlow::SetupGeometry  // src: GUESS (confidence: high) (by vtable slot: slot 0x6 of BSShader; 2 of 2 other sourced functions in this slot have the name)
// sub_1415866b0: resets callee pair, fetches float table via vfunc 0x70, fills 9 slots from constants, releases via vfunc 0x78, tail-calls vfunc 0x80.
long long BSImagespaceShaderWaterFlow::InitShaderConstants() {
    SKD_FN(1415866b0);
    Struct_141586860* textureSet = (Struct_141586860*)this->effectTextures.data;  // src: GUESS (low)
    char* textureHandle = (char*)textureSet->unk08;  // src: GUESS (low)
    if (textureHandle) {
        BSGraphics_State_SetPSTextureSlot(textureHandle, 0);
        sub_141555120(textureHandle, 0);
    }
    Struct_141010290* waterTable = (Struct_141010290*)g_BSGraphics_SetPixelShader_pBSPixelShaderState;  // src: GUESS (medium)
    char* tableKey = (char*)waterTable->constantBuffer;  // src: GUESS (low)
    if (tableKey) {
        Opaque_1415866b0_floatTable* floatTable;  // src: GUESS (medium)
        // vfunc 0x70 returns the float table for this key
        ((void (*)(void*, void*, int, int, int, void**))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Map)(
            BSGraphics_pContext, tableKey, 0, 4, 0, (void**)&floatTable);
        waterTable->unk38 = floatTable;
    }
    // fill the nine constant slots of the float table from globals
    setf((char*)waterTable, 0x40, 0, g_BSImagespaceShaderWaterFlow_float_6);
    setf((char*)waterTable, 0x40, 4, g_BSImagespaceShaderWaterFlow_SetupGeometry_float);
    setf((char*)waterTable, 0x41, 0, g_BSImagespaceShaderWaterFlow_float_9);
    setf((char*)waterTable, 0x41, 4, g_BSImagespaceShaderWaterFlow_SetupGeometry_float_4);
    setf((char*)waterTable, 0x42, 0, g_BSImagespaceShaderWaterFlow_float_8);
    setf((char*)waterTable, 0x42, 4, g_BSImagespaceShaderWaterFlow_SetupGeometry_float_3);
    setf((char*)waterTable, 0x43, 0, g_BSImagespaceShaderWaterFlow_float_3);
    setf((char*)waterTable, 0x44, 0, g_BSImagespaceShaderWaterFlow_float_4);
    setf((char*)waterTable, 0x45, 0, g_BSImagespaceShaderWaterFlow_float);
    setf((char*)waterTable, 0x46, 0, g_BSImagespaceShaderWaterFlow_float_2);
    setf((char*)waterTable, 0x47, 0, g_BSImagespaceShaderWaterFlow_float_5);
    setf((char*)waterTable, 0x48, 0, g_BSImagespaceShaderWaterFlow_float_7);
    setf((char*)waterTable, 0x48, 4, g_BSImagespaceShaderWaterFlow_SetupGeometry_float_2);
    char* releasedKey = (char*)waterTable->constantBuffer;  // src: GUESS (low)
    if (releasedKey)
        // vfunc 0x78 releases the table fetched above
        ((void (*)(void*, void*, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, releasedKey, 0);
    // vfunc 0x80 is the tail call
    return ((long long (*)(void*, int, int, void*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(
        BSGraphics_pContext, 2, 1, &waterTable->constantBuffer);
}

// sub_141586860  name: BSImagespaceShaderWaterFlow::RestoreGeometry  // src: GUESS (confidence: high) (by vtable slot: slot 0x7 of BSShader; 4 of 4 other sourced functions in this slot have the name)
// sub_141586860: conditional call on a1->[0xd8]->[8], then reset of global float/double state; returns low dword.
int BSImagespaceShaderWaterFlow::Shutdown() {
    SKD_FN(141586860);
    Struct_141586860* textureData = (Struct_141586860*)this->effectTextures.data;  // src: GUESS (medium) array data pointer of effectTextures
    ImageSpaceTexture* firstTexture = (ImageSpaceTexture*)textureData->unk08;  // src: GUESS (low) entry at +8 of the array data
    int ret = (int)(long long)textureData;  // src: GUESS (medium) returned low dword of the array pointer
    if (firstTexture)
        ret = BSGraphics_UnbindPixelShaderTexture(firstTexture, 0);
    (*(double*)&g_BSImagespaceShaderWaterFlow_float_7) = NiPoint2_ZERO;
    (*(double*)&g_BSImagespaceShaderWaterFlow_float_8) = NiPoint2_ZERO;
    (*(double*)&g_BSImagespaceShaderWaterFlow_float_9) = NiPoint2_ZERO;
    (*(double*)&g_BSImagespaceShaderWaterFlow_float_6) = NiPoint2_ZERO;
    (*(unsigned int*)&g_BSImagespaceShaderWaterFlow_float_3) = 0;
    (*(unsigned int*)&g_BSImagespaceShaderWaterFlow_float_4) = 0;
    (*(unsigned int*)&g_BSImagespaceShaderWaterFlow_float) = 0x3f800000;
    (*(unsigned int*)&g_BSImagespaceShaderWaterFlow_float_2) = 0x3f800000;
    (*(unsigned int*)&g_BSImagespaceShaderWaterFlow_float_5) = 0;
    return ret;
}
