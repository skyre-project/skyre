// BSImagespaceShaderISVolumetricLightingBlurVCS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISVolumetricLightingBlurVCS.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISVolumetricLightingBlurVCS.h"
#include "imagespace_names.h"

extern "C" char vtbl_141b38d48[];
extern "C" char vtbl_141b38dc8[];
extern "C" char vtbl_141b38de0[];
extern "C" char vtbl_141b38df0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1415024b0  name: BSImagespaceShaderISVolumetricLightingBlurVCS::BSImagespaceShaderISVolumetricLightingBlurVCS  // src: GUESS (confidence: high) (stores the class vtables, calls base Ctor with "ISVolumetricLightingBlurVCS", sets shader names)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISVolumetricLightingBlurVCS* BSImagespaceShaderISVolumetricLightingBlurVCS::Construct() {
    SKD_FN(1415024b0);
    this->BSImagespaceShader::Ctor("ISVolumetricLightingBlurVCS");
    imagespace::SetVtables(this, vtbl_141b38d48, vtbl_141b38dc8, vtbl_141b38de0, vtbl_141b38df0);
    imagespace::SetNumTextures(this, 3);
    imagespace::SetNames(this, "BSImagespaceShaderISVolumetricLightingBlurVCS", "ISBlurCS");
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

// sub_141509290  name: BSImagespaceShaderISVolumetricLightingBlurVCS::~BSImagespaceShaderISVolumetricLightingBlurVCS  // src: GUESS (confidence: medium) (scalar deleting dtor, frees 0x1a8 bytes when bit 0 set)
// sub_141509290: calls sub_1415647f0(this); if (flag & 1) sub_1415a743c(this, 0x1a8); returns this
BSImagespaceShaderISVolumetricLightingBlurVCS* BSImagespaceShaderISVolumetricLightingBlurVCS::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141509290);
    // bit 0 of flags selects the free path (0x1a8 = sizeof)
    this->Destruct_1415647f0();
    if (flags & 1)
        operator_delete_sized(this, 0x1a8);
    return this;
}
