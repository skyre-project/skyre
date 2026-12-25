// BSImagespaceShaderDepthOfFieldSplitScreen: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderDepthOfFieldSplitScreen.h
#include "types/BSImagespaceShaderDepthOfFieldSplitScreen.h"
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderDepthOfFieldMaskedFogged.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b35178[];
extern "C" char vtbl_141b351f8[];
extern "C" char vtbl_141b35210[];
extern "C" char vtbl_141b35220[];

// sub_1414f84f0  name: BSImagespaceShaderDepthOfFieldSplitScreen::BSImagespaceShaderDepthOfFieldSplitScreen  // src: FO4_PDB (BSImagespaceShaderDepthOfFieldSplitScreen::BSImagespaceShaderDepthOfFieldSplitScreen, grow rv6 G3)
BSImagespaceShaderDepthOfFieldMaskedFogged* BSImagespaceShaderDepthOfFieldSplitScreen::Construct() {
    SKD_FN(1414f84f0);
    BSImagespaceShaderDepthOfFieldMaskedFogged* self = (BSImagespaceShaderDepthOfFieldMaskedFogged*)this;
    static const char* const kPixelConstants[] = {"invScreenRes", "params", "params2", "params3", "params4", "params5", "params6", "params7"};
    static const char* const kSamplers[] = {"Image", "Blurred", "Depth", "AvgDepth", "Mask"};
    self->BSImagespaceShader::Ctor("ISDepthOfFieldMaskedFogged");
    imagespace::SetVtables(self, vtbl_141b35178, vtbl_141b351f8, vtbl_141b35210, vtbl_141b35220);
    imagespace::SetNumTextures(self, 6);
    imagespace::SetNames(self, "BSImagespaceShaderDepthOfFieldMaskedFogged", "ISDepthOfField");
    imagespace::ReserveMore(imagespace::PixelConstantNames(self), 8);
    imagespace::Add(imagespace::PixelConstantNames(self), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(self), kSamplers);
    self->version = 1;
    self->BSImagespaceShader::LoadShaders();
    return self;
}
