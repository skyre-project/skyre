// BSImagespaceShaderCopyCustomViewport: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderCopyCustomViewport.h
#include "types/BSImagespaceShaderCopyCustomViewport.h"
#include <windows.h>
#include "types/BSImagespaceShader.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSImagespaceShader;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" unsigned long long BSImagespaceShader_RestoreGeometry(BSImagespaceShader*, int);  // 141564d90
extern "C" void* BSGraphics_State_SetCameraViewport(void*, void*);  // 14101cd00
extern "C" char DAT_141914600[];
extern "C" char DAT_1433363a0[];
extern "C" void BSImagespaceShader_SetupGeometry(BSImagespaceShader*, int, int);  // 141564a80

// sub_141508100  name: BSImagespaceShaderCopyCustomViewport::~BSImagespaceShaderCopyCustomViewport  // src: GUESS (confidence: medium) (calls base cleanup, then frees 0x1b8-byte self when bit 0 set; scalar deleting destructor pattern)
// sub_141508100: call base cleanup, then optionally free this with size 0x1b8; returns this.
BSImagespaceShaderCopyCustomViewport* BSImagespaceShaderCopyCustomViewport::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) (bit 0 gates the free) */) {
    SKD_FN(141508100);
    this->Destruct_1415647f0();
    // bit 0 of the flag byte requests freeing the object (size 0x1b8)
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 0x1b8u);
    return this;
}

// sub_14150b7c0  name: BSImagespaceShaderCopyCustomViewport::RestoreGeometry  // src: GUESS (confidence: high) (by vtable slot: slot 0x7 of BSShader; 4 of 4 other sourced functions in this slot have the name)
// Initializes the object's float state fields and forwards a 16-byte default vector to sub_14101cd00.
void* BSImagespaceShaderCopyCustomViewport::Construct_14150b7c0() {
    SKD_FN(14150b7c0);
    __m128 defaultVec;  // src: GUESS (medium) 16-byte default loaded from DAT_141914600
    BSImagespaceShader_RestoreGeometry(this, 0);
    this->unk1AC = 0x3f800000;
    this->viewportRect = 0;
    defaultVec = _mm_load_ps((float*)kVec4_0_1_1_0);
    this->unk1B0 = 0x3f800000;
    return BSGraphics_State_SetCameraViewport(g_BSGraphics_ShadowSampleSet, &defaultVec);
}

// sub_14150ba00  name: BSImagespaceShaderCopyCustomViewport::SetupGeometry  // src: GUESS (confidence: high) (by vtable slot: slot 0x6 of BSShader; 2 of 2 other sourced functions in this slot have the name)
// sub_14150ba00: calls sub_141564a80((BSImagespaceShader*)a1, 0, 0), then returns sub_14101cd00(&DAT_1433363a0, &copy of a1+0x1a8).
int* BSImagespaceShaderCopyCustomViewport::ApplyViewport() {
    SKD_FN(14150ba00);
    // 16-byte copy of viewportRect is taken before and after the call, as in the original.
    __m128i v = _mm_loadu_si128((const __m128i*)&this->viewportRect);
    BSImagespaceShader_SetupGeometry(this, 0, 0);
    v = _mm_loadu_si128((const __m128i*)&this->viewportRect);
    return ((int* (*)(void*, void*))BSGraphics_State_SetCameraViewport)(g_BSGraphics_ShadowSampleSet, &v);
}
