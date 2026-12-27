// BSImagespaceShaderISDepthOfFieldBlurHCS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISDepthOfFieldBlurHCS.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISDepthOfFieldBlurHCS.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b393d0[];
extern "C" char vtbl_141b39450[];
extern "C" char vtbl_141b39468[];
extern "C" char vtbl_141b39478[];
struct IAllocatorFunctor;
struct PtrArr16;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417f0bd8[];
extern "C" char DAT_141b38c70[];
extern "C" char DAT_141b38c80[];
extern "C" char DAT_141b38c98[];
extern "C" char DAT_141b32dd8[];
extern "C" char DAT_141b38cb8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1414fc9a0  name: BSImagespaceShaderISDepthOfFieldBlurHCS::BSImagespaceShaderISDepthOfFieldBlurHCS  // src: GUESS (confidence: high) (ctor sets vtables, names, and slot names)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISDepthOfFieldBlurHCS* BSImagespaceShaderISDepthOfFieldBlurHCS::Construct() {
    SKD_FN(1414fc9a0);
    this->BSImagespaceShader::Ctor("ISDepthOfFieldBlurHCS");
    imagespace::SetVtables(this, vtbl_141b393d0, vtbl_141b39450, vtbl_141b39468, vtbl_141b39478);
    imagespace::SetNumTextures(this, 3);
    imagespace::SetNames(this, "BSImagespaceShaderISDepthOfFieldBlurHCS", "ISBlurCS");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 2);
    imagespace::Add(imagespace::PixelConstantNames(this), "g_OutputScreenInfos");
    imagespace::Add(imagespace::PixelConstantNames(this), "g_DynamicResolutionRange");
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    imagespace::Add(imagespace::SamplerNames(this), "Depth");
    imagespace::Add(imagespace::WritableTextureNames(this), "g_OutputBuffer");
    this->skipsGeometrySetup = true;
    this->isComputeShader = true;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508890  name: BSImagespaceShaderISDepthOfFieldBlurHCS::scalar_deleting_dtor  // src: GUESS (confidence: medium) (sizeof 0x1A8 matches the freed size)
// Calls sub_1415647f0(this); if (flags & 1) sub_1415a743c(this, 0x1a8); returns this.
BSImagespaceShaderISDepthOfFieldBlurHCS* BSImagespaceShaderISDepthOfFieldBlurHCS::scalar_deleting_dtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141508890);
    this->Destruct_1415647f0();
    if (flags & 1)
        operator_delete_sized(this, 0x1a8);
    return this;
}

// sub_14150a560  name: BSImagespaceShaderISDepthOfFieldBlurHCS::GetShaderMacros  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xd of BSImagespaceShader; the name our header has for it from CommonLib)
// sub_14150a560 -- fill a define table (name/value pairs, null-terminated) : GRIDSIZE_X 480 blur.
const char** BSImagespaceShaderISDepthOfFieldBlurHCS::GetShaderMacros(const char** defines /* src: GUESS (high) */) {
    SKD_FN(14150a560);
    defines[0] = "GRIDSIZE_X";
    defines[1] = "480";
    defines[2] = "TEXTAP";
    defines[3] = "5";
    defines[4] = "BLUR_SCALE";
    defines[5] = "1";
    defines[6] = "SIGMA";
    defines[7] = "1";
    defines[8] = "DEPTH_THRESHOLD";
    defines[9] = "0.04f";
    defines[10] = "OUTPUT_CHANNEL_COUNT";
    defines[11] = "3";
    defines[12] = 0;
    defines[13] = 0;
    return defines;  // src: GUESS (low)
}
