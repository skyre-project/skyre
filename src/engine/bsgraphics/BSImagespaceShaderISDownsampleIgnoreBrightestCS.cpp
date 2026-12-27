// BSImagespaceShaderISDownsampleIgnoreBrightestCS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISDownsampleIgnoreBrightestCS.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderISDownsampleIgnoreBrightestCS.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b3a218[];
extern "C" char vtbl_141b3a298[];
extern "C" char vtbl_141b3a2b0[];
extern "C" char vtbl_141b3a2c0[];
namespace {
// BSTArray<const char*> (data +0, cap +8, size +0x10) growth / add through the heap allocator functor
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1414fd7b0  name: BSImagespaceShaderISDownsampleIgnoreBrightestCS::BSImagespaceShaderISDownsampleIgnoreBrightestCS  // src: GUESS (confidence: high) (ctor sets vtables, names, constant arrays, then calls LoadShaders)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISDownsampleIgnoreBrightestCS* BSImagespaceShaderISDownsampleIgnoreBrightestCS::Construct() {
    SKD_FN(1414fd7b0);
    static const char* const kPixelConstants[] = {
        "TexelSize",
        "SamplesCount",
        "CompensateJittering",
        "OffsetsAndWeights[16]",
        "g_DynamicResolutionInfos",
        "DynamicResolutionInfosClamped",
    };
    static const char* const kSamplers[] = {"Source", "PreviousFrameSource", "MotionVectors"};
    this->BSImagespaceShader::Ctor("ISDownsampleIgnoreBrightestCS");
    imagespace::SetVtables(this, vtbl_141b3a218, vtbl_141b3a298, vtbl_141b3a2b0, vtbl_141b3a2c0);
    imagespace::SetNumTextures(this, 4);
    imagespace::SetNames(this, "BSImagespaceShaderISDownsampleIgnoreBrightestCS", "ISDownsampleCS");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 6);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), kSamplers);
    imagespace::Add(imagespace::WritableTextureNames(this), "g_OutputBuffer");
    this->skipsGeometrySetup = true;
    this->isComputeShader = true;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508a10  name: BSImagespaceShaderISDownsampleIgnoreBrightestCS::~BSImagespaceShaderISDownsampleIgnoreBrightestCS  // src: GUESS (confidence: medium) (calls base dtor sub_1415647f0, optional sized free)
// sub_141508a10: calls sub_1415647f0(this); if (flag & 1) sub_1415a743c(this, 0x1a8); returns this.
BSImagespaceShaderISDownsampleIgnoreBrightestCS* BSImagespaceShaderISDownsampleIgnoreBrightestCS::DeletingDtor(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(141508a10);
    this->Destruct_1415647f0();
    // flag bit 0 requests freeing the object (size 0x1A8)
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}
