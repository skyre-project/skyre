// BSImagespaceShaderISSAOCompositeSAOFog: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISSAOCompositeSAOFog.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISSAOCompositeSAOFog.h"
#include "imagespace_names.h"

extern "C" char vtbl_141b3bc98[];
extern "C" char vtbl_141b3bd18[];
extern "C" char vtbl_141b3bd30[];
extern "C" char vtbl_141b3bd40[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141500320  name: sub_141500320 -- BSImagespaceShaderISSAOCompositeSAOFog::Ctor  // src: GUESS (confidence: high) (base ctor call, vtables, shader name strings)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISSAOCompositeSAOFog* BSImagespaceShaderISSAOCompositeSAOFog::Ctor() {
    SKD_FN(141500320);
    static const char* const kPixelConstants[] = {
        "FogParam",
        "FogNearColor",
        "FogFarColor",
        "CameraNearFar",
        "LightDirection",
        "EyePosition",
        "SparklesParameters1",
        "SparklesParameters2",
        "SparklesParameters3",
        "SparklesParameters4",
        "SSRParams",
    };
    static const char* const kSamplers[] = {"source", "SAO", "depth", "NormalsSSRMask", "snowSpecAlpha", "shadowMask", "SSRSource"};
    this->BSImagespaceShader::Ctor("ISSAOCompositeSAOFog");
    imagespace::SetVtables(this, vtbl_141b3bc98, vtbl_141b3bd18, vtbl_141b3bd30, vtbl_141b3bd40);
    imagespace::SetNumTextures(this, 8);
    imagespace::SetNames(this, "BSImagespaceShaderISSAOCompositeSAOFog", "ISSAOComposite");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 11);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), kSamplers);
    this->skipsGeometrySetup = true;
    this->isComputeShader = false;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508f10  name: BSImagespaceShaderISSAOCompositeSAOFog::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of NiRefObject; 480 of 480 other sourced functions in this slot have the name)
// Scalar deleting thunk: base teardown sub_1415647f0(this); if (flags&1) free(this, 0x1a8); return this.
BSImagespaceShaderISSAOCompositeSAOFog* BSImagespaceShaderISSAOCompositeSAOFog::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141508f10);
    this->Destruct_1415647f0();
    if (flags & 1)
        operator_delete_sized(this, 0x1a8);
    return this;
}

// sub_14150ab20  name: BSImagespaceShaderISSAOCompositeSAOFog::GetShaderMacros  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xd of BSImagespaceShader; the name our header has for it from CommonLib)
// sub_14150ab20: initializes shader macro pair table ("APPLY_SAO", "APPLY_FOG")
const char** BSImagespaceShaderISSAOCompositeSAOFog::GetShaderMacros_14150ab20(const char** out /* src: GUESS (medium) */) {
    SKD_FN(14150ab20);
    void* unusedArg /* src: GUESS (low) */ = (void*)this;
    (void)unusedArg;
    const char* empty = "";
    out[0] = "APPLY_SAO";
    out[1] = empty;
    out[2] = "APPLY_FOG";
    out[3] = empty;
    out[4] = nullptr;
    out[5] = nullptr;
    return out;
}
