// BSImagespaceShaderReflectionBlurVCS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderReflectionBlurVCS.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderReflectionBlurVCS.h"
#include <windows.h>
#include "imagespace_names.h"
extern "C" char vtbl_141b38ff0[];
extern "C" char vtbl_141b39070[];
extern "C" char vtbl_141b39088[];
extern "C" char vtbl_141b39098[];
namespace {
// BSTArray<const char*> (data +0, cap +8, size +0x10) growth / add through the heap allocator functor
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141504c90  name: BSImagespaceShaderReflectionBlurVCS::BSImagespaceShaderReflectionBlurVCS  // src: GUESS (confidence: high) (calls BSImagespaceShader::Ctor, sets subclass vtables and name strings, then LoadShaders)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderReflectionBlurVCS* BSImagespaceShaderReflectionBlurVCS::Construct() {
    SKD_FN(141504c90);
    this->BSImagespaceShader::Ctor("ReflectionBlurVCS");
    imagespace::SetVtables(this, vtbl_141b38ff0, vtbl_141b39070, vtbl_141b39088, vtbl_141b39098);
    imagespace::SetNumTextures(this, 3);
    imagespace::SetNames(this, "BSImagespaceShaderReflectionBlurVCS", "ISBlurCS");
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

// sub_1415096d0  name: BSImagespaceShaderReflectionBlurVCS::~BSImagespaceShaderReflectionBlurVCS  // src: GUESS (confidence: medium) (calls base dtor, then conditionally frees 0x1a8-byte object when flags bit 0 set)
// sub_1415096d0: calls sub_1415647f0(this); if (flags & 1) sub_1415a743c(this, 0x1a8); returns this.
BSImagespaceShaderReflectionBlurVCS* BSImagespaceShaderReflectionBlurVCS::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1415096d0);
    this->Destruct_1415647f0();
    // bit 0 requests the extra teardown call
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}

// sub_14150b120  name: BSImagespaceShaderReflectionBlurVCS::GetShaderMacros  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xd of BSImagespaceShader; the name our header has for it from CommonLib)
// sub_14150b120 -- fill a define table: GRIDSIZE_Y 540, TEXTAP 9, BLUR_SCALE 2, SIGMA 2, OUTPUT_CHANNEL_COUNT 4.
const char** BSImagespaceShaderReflectionBlurVCS::GetShaderMacros(const char** defines /* src: GUESS (high) */) {
    SKD_FN(14150b120);
    defines[0] = "GRIDSIZE_Y";
    defines[1] = "540";
    defines[2] = "TEXTAP";
    defines[3] = "9";
    defines[4] = "BLUR_SCALE";
    defines[5] = "2";
    defines[6] = "SIGMA";
    defines[7] = "2";
    defines[8] = "OUTPUT_CHANNEL_COUNT";
    defines[9] = "4";
    defines[10] = 0;  // terminator: name/value pairs end here
    defines[11] = 0;
    return defines;  // src: GUESS (low)
}
