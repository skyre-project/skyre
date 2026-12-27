// BSImagespaceShaderISTemporalAA_Water: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISTemporalAA_Water.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderISTemporalAA_Water.h"
#include "imagespace_names.h"

extern "C" char vtbl_141b3cf30[];
extern "C" char vtbl_141b3cfb0[];
extern "C" char vtbl_141b3cfc8[];
extern "C" char vtbl_141b3cfd8[];
namespace {
// BSTArray<const char*> (data +0, cap +8, size +0x10) growth / add through the heap allocator functor
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141501ed0  name: BSImagespaceShaderISTemporalAA_Water::BSImagespaceShaderISTemporalAA_Water  // src: GUESS (confidence: high) (subclass ctor: base Ctor, vtables, name strings, then LoadShaders)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISTemporalAA_Water* BSImagespaceShaderISTemporalAA_Water::Construct() {
    SKD_FN(141501ed0);
    static const char* const kPixelConstants[] = {
        "InverseSize_MaxUV",
        "UVOffset_SampleWeight8_Zero",
        "SampleWeights0123",
        "SampleWeights4567",
        "LowFrequency_HighFrequency_Sharpen_Overlay",
        "NearFar_Menu_EffectThreshold",
    };
    static const char* const kSamplers[] = {
        "source",
        "accumulationBuffer",
        "motionBuffer",
        "depthBuffer",
        "effectMask",
        "waterMask",
        "waterHistoryBuffer",
    };
    this->BSImagespaceShader::Ctor("ISTemporalAA_Water");
    imagespace::SetVtables(this, vtbl_141b3cf30, vtbl_141b3cfb0, vtbl_141b3cfc8, vtbl_141b3cfd8);
    imagespace::SetNumTextures(this, 8);
    imagespace::SetNames(this, "BSImagespaceShaderISTemporalAA_Water", "ISTemporalAA");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 6);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), kSamplers);
    this->skipsGeometrySetup = true;
    this->isComputeShader = false;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141509190  name: BSImagespaceShaderISTemporalAA_Water::~BSImagespaceShaderISTemporalAA_Water  // src: GUESS (confidence: high) (calls base teardown, then frees the 0x1a8-byte object when flags bit 0 is set scalar deleting destru)
// sub_141509190: calls sub_1415647f0(this); if (flags & 1) sub_1415a743c(this, 0x1a8); returns this.
BSImagespaceShaderISTemporalAA_Water* BSImagespaceShaderISTemporalAA_Water::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141509190);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
