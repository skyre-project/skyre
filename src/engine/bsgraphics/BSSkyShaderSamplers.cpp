// BSSkyShaderSamplers: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSkyShaderSamplers.h
#include "types/BSSkyShaderSamplers.h"
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISApplyVolumetricLighting.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b386d8[];
extern "C" char vtbl_141b38758[];
extern "C" char vtbl_141b38770[];
extern "C" char vtbl_141b38780[];

// sub_1414fbd30  name: BSSkyShaderSamplers::GetString  // src: LE_MAP (?GetString@BSSkyShaderSamplers@@YAPBDI@Z, matched by unique string "NoiseGradSampler")
BSImagespaceShaderISApplyVolumetricLighting* BSSkyShaderSamplers::GetString() {
    SKD_FN(1414fbd30);
    BSImagespaceShaderISApplyVolumetricLighting* self = (BSImagespaceShaderISApplyVolumetricLighting*)this;
    static const char* const kSamplers[] = {"Depth", "PreviousFrame", "NoiseGradSampler", "MotionVectors", "PreviousDepth"};
    self->BSImagespaceShader::Ctor("ISApplyVolumetricLighting");
    imagespace::SetVtables(self, vtbl_141b386d8, vtbl_141b38758, vtbl_141b38770, vtbl_141b38780);
    imagespace::SetNumTextures(self, 6);
    imagespace::SetNames(self, "BSImagespaceShaderISApplyVolumetricLighting", "ISApplyVolumetricLighting");
    imagespace::ReserveMore(imagespace::PixelConstantNames(self), 1);
    imagespace::Add(imagespace::PixelConstantNames(self), "g_IntensityX_TemporalY");
    imagespace::Add(imagespace::SamplerNames(self), kSamplers);
    self->skipsGeometrySetup = true;
    self->isComputeShader = false;
    self->BSImagespaceShader::LoadShaders();
    return self;
}
