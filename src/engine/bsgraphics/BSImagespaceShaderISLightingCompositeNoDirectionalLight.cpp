// BSImagespaceShaderISLightingCompositeNoDirectionalLight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISLightingCompositeNoDirectionalLight.h
#include "types/_nested.h"
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISLightingCompositeNoDirectionalLight.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b3a8e8[];
extern "C" char vtbl_141b3a968[];
extern "C" char vtbl_141b3a980[];
extern "C" char vtbl_141b3a990[];
namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1414fe5f0  name: BSImagespaceShader::BSImagespaceShader  // src: GUESS (confidence: high) (constructor template, base ctor sub_141564680 and LoadShaders sub_141565200 bracket the body)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISLightingCompositeNoDirectionalLight* BSImagespaceShaderISLightingCompositeNoDirectionalLight::BSImagespaceShader_1414fe5f0() {
    SKD_FN(1414fe5f0);
    static const char* const kSamplers[] = {"Albedo", "Diffuse", "Specular", "SAO", "Fog", "DirDiffuse", "DirSpecular", "ShadowMask"};
    this->BSImagespaceShader::Ctor("ISLightingCompositeNoDirectionalLight");
    imagespace::SetVtables(this, vtbl_141b3a8e8, vtbl_141b3a968, vtbl_141b3a980, vtbl_141b3a990);
    imagespace::SetNumTextures(this, 9);
    imagespace::SetNames(this, "BSImagespaceShaderISLightingCompositeNoDirectionalLight", "ISLigthingComposite");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 2);
    imagespace::Add(imagespace::PixelConstantNames(this), "FogParam");
    imagespace::Add(imagespace::PixelConstantNames(this), "FogNearColor");
    imagespace::Add(imagespace::SamplerNames(this), kSamplers);
    this->skipsGeometrySetup = true;
    this->isComputeShader = false;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508b50  name: BSImagespaceShaderISLightingCompositeNoDirectionalLight::~BSImagespaceShaderISLightingCompositeNoDirectionalLight  // src: GUESS (confidence: high) (slot 0 of vtable; calls base destruct then conditional sized free with flags&1)
// sub_141508b50: scalar deleting dtor - base dtor, conditional sized free (0x1a8), returns this.
BSImagespaceShaderISLightingCompositeNoDirectionalLight* BSImagespaceShaderISLightingCompositeNoDirectionalLight::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141508b50);
    this->Destruct_1415647f0();
    // bit 0 of the deleting flags requests the sized free
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
