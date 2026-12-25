// BSUtilityShaderPixelConstants: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSUtilityShaderPixelConstants.h
#include "types/BSUtilityShaderPixelConstants.h"
#include "types/BSImagespaceShaderVolumetricLighting.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b38100[];
extern "C" char vtbl_141b38180[];
extern "C" char vtbl_141b38198[];
extern "C" char vtbl_141b381a8[];

// sub_141505500  name: BSUtilityShaderPixelConstants::GetString  // src: LE_MAP (?GetString@BSUtilityShaderPixelConstants@@YAPBDI@Z, matched by unique string "ShadowMapProj")
BSImagespaceShaderVolumetricLighting* BSUtilityShaderPixelConstants::GetString() {
    SKD_FN(141505500);
    BSImagespaceShaderVolumetricLighting* self = (BSImagespaceShaderVolumetricLighting*)this;
    static const char* const kPixelConstants[] = {
        "g_ViewProj",
        "g_ViewProj[1]",
        "g_ViewProj[2]",
        "g_ViewProj[3]",
        "g_InvViewProj",
        "g_InvViewProj[1]",
        "g_InvViewProj[2]",
        "g_InvViewProj[3]",
        "g_ShadowSampleParam",
        "ShadowMapProj",
        "ShadowMapProj[1]",
        "ShadowMapProj[2]",
        "ShadowMapProj[3]",
        "ShadowMapProj[4]",
        "ShadowMapProj[5]",
        "LightColor_Intensity",
    };
    self->BSImagespaceShader::Ctor("ISVolumetricLighting");
    imagespace::SetVtables(self, vtbl_141b38100, vtbl_141b38180, vtbl_141b38198, vtbl_141b381a8);
    imagespace::SetNumTextures(self, 3);
    imagespace::SetNames(self, "BSImageSpaceShaderVolumetricLighting", "ISVolumetricLighting");
    imagespace::ReserveMore(imagespace::PixelConstantNames(self), 16);
    imagespace::Add(imagespace::PixelConstantNames(self), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(self), "Depth");
    imagespace::Add(imagespace::SamplerNames(self), "ShadowMap");
    self->BSImagespaceShader::LoadShaders();
    return self;
}
