// BSImagespaceShaderISDownsampleCS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISDownsampleCS.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISDownsampleCS.h"
#include "imagespace_names.h"

extern "C" char vtbl_141b3a098[];
extern "C" char vtbl_141b3a118[];
extern "C" char vtbl_141b3a130[];
extern "C" char vtbl_141b3a140[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1414fd210  name: BSImagespaceShaderISDownsampleCS::BSImagespaceShaderISDownsampleCS  // src: GUESS (confidence: high) (calls base ctor BSImagespaceShader::Ctor, sets vtables, writes the class name string, then fills sha)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISDownsampleCS* BSImagespaceShaderISDownsampleCS::Construct() {
    SKD_FN(1414fd210);
    static const char* const kPixelConstants[] = {
        "TexelSize",
        "SamplesCount",
        "CompensateJittering",
        "OffsetsAndWeights[16]",
        "g_DynamicResolutionInfos",
        "DynamicResolutionInfosClamped",
    };
    static const char* const kSamplers[] = {"Source", "PreviousFrameSource", "MotionVectors"};
    this->BSImagespaceShader::Ctor("ISDownsampleCS");
    imagespace::SetVtables(this, vtbl_141b3a098, vtbl_141b3a118, vtbl_141b3a130, vtbl_141b3a140);
    imagespace::SetNumTextures(this, 4);
    imagespace::SetNames(this, "BSImagespaceShaderISDownsampleCS", "ISDownsampleCS");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 6);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), kSamplers);
    imagespace::Add(imagespace::WritableTextureNames(this), "g_OutputBuffer");
    this->skipsGeometrySetup = true;
    this->isComputeShader = true;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508990  name: BSImagespaceShaderISDownsampleCS::~BSImagespaceShaderISDownsampleCS  // src: GUESS (confidence: medium) (calls a destructor, then frees 0x1a8 bytes when flags bit 0 is set; scalar deleting destructor patte)
// sub_141508990: calls sub_1415647f0(this); if (flag & 1) sub_1415a743c(this, 0x1a8); returns this.
BSImagespaceShaderISDownsampleCS* BSImagespaceShaderISDownsampleCS::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508990);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
