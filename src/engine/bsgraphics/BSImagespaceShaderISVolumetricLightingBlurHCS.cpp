// BSImagespaceShaderISVolumetricLightingBlurHCS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISVolumetricLightingBlurHCS.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISVolumetricLightingBlurHCS.h"
#include "imagespace_names.h"

extern "C" char vtbl_141b38b28[];
extern "C" char vtbl_141b38ba8[];
extern "C" char vtbl_141b38bc0[];
extern "C" char vtbl_141b38bd0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141502290  name: BSImagespaceShaderISVolumetricLightingBlurHCS::BSImagespaceShaderISVolumetricLightingBlurHCS  // src: GUESS (confidence: high) (stores derived vtables after calling BSImagespaceShader::Ctor; sets class name strings)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISVolumetricLightingBlurHCS* BSImagespaceShaderISVolumetricLightingBlurHCS::Construct() {
    SKD_FN(141502290);
    this->BSImagespaceShader::Ctor("ISVolumetricLightingBlurHCS");
    imagespace::SetVtables(this, vtbl_141b38b28, vtbl_141b38ba8, vtbl_141b38bc0, vtbl_141b38bd0);
    imagespace::SetNumTextures(this, 3);
    imagespace::SetNames(this, "BSImagespaceShaderISVolumetricLightingBlurHCS", "ISBlurCS");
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

// sub_141509250  name: BSImagespaceShaderISVolumetricLightingBlurHCS::~BSImagespaceShaderISVolumetricLightingBlurHCS  // src: GUESS (confidence: medium) (finalizes object, frees 0x1a8 bytes when flag bit 0 is set, like a deleting dtor)
// sub_141509250: conditional-free wrapper: finalize object, optionally release with size 0x1a8, return this.
BSImagespaceShaderISVolumetricLightingBlurHCS* BSImagespaceShaderISVolumetricLightingBlurHCS::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(141509250);
    this->Destruct_1415647f0();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}
