// BSImagespaceShaderISTemporalAA: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISTemporalAA.h
#include "types/BSImagespaceShaderISTemporalAA.h"
#include "imagespace_names.h"

// sub_141501750: BSImagespaceShader constructor (generated from the retail asm, family template):
// base ctor with the shader name, vtables, param-array init, name strings, then the shader's parameter/
// texture name slots appended to the arrays at +0x150 / +0x168, finally sub_141565200.
struct PtrArr16;
struct IAllocatorFunctor;
extern "C" char vtbl_141b3cb98[];
extern "C" char vtbl_141b3cc18[];
extern "C" char vtbl_141b3cc30[];
extern "C" char vtbl_141b3cc40[];
extern "C" char DAT_141af7cf8[];
extern "C" char DAT_141b3cd90[];
extern "C" char DAT_141b3cda0[];
extern "C" char DAT_141b3cdc0[];
extern "C" char DAT_1417e16e8[];

// sub_141501750  name: BSImagespaceShader::BSImagespaceShader  // src: GUESS (confidence: high) (base ctor call, vtables, shader name slots)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISTemporalAA* BSImagespaceShaderISTemporalAA::BSImagespaceShader_141501750() {
    SKD_FN(141501750);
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
    this->BSImagespaceShader::Ctor("ISTemporalAA");
    imagespace::SetVtables(this, vtbl_141b3cb98, vtbl_141b3cc18, vtbl_141b3cc30, vtbl_141b3cc40);
    imagespace::SetNumTextures(this, 8);
    imagespace::SetNames(this, "BSImagespaceShaderISTemporalAA", "ISTemporalAA");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 6);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), kSamplers);
    this->skipsGeometrySetup = true;
    this->isComputeShader = false;
    this->BSImagespaceShader::LoadShaders();
    return this;
}
