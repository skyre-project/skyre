// BSImagespaceShaderISParallaxMaskBlurVCS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISParallaxMaskBlurVCS.h
#include "types/_nested.h"
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISParallaxMaskBlurVCS.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b39290[];
extern "C" char vtbl_141b39310[];
extern "C" char vtbl_141b39328[];
extern "C" char vtbl_141b39338[];
namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1414ff030  name: BSImagespaceShader::BSImagespaceShader  // src: GUESS (confidence: high) (known Ctor name in base-init call, vtables, name tables)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISParallaxMaskBlurVCS* BSImagespaceShaderISParallaxMaskBlurVCS::BSImagespaceShader_1414ff030() {
    SKD_FN(1414ff030);
    this->BSImagespaceShader::Ctor("ISParallaxMaskBlurVCS");
    imagespace::SetVtables(this, vtbl_141b39290, vtbl_141b39310, vtbl_141b39328, vtbl_141b39338);
    imagespace::SetNumTextures(this, 3);
    imagespace::SetNames(this, "BSImagespaceShaderISParallaxMaskBlurVCS", "ISBlurCS");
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

// sub_141508c50  name: BSImagespaceShaderISParallaxMaskBlurVCS::~BSImagespaceShaderISParallaxMaskBlurVCS  // src: GUESS (confidence: high) (calls base cleanup, conditionally sized-frees 0x1a8 bytes on flags&1, returns this)
// sub_141508c50: deleting-dtor wrapper; calls base cleanup, then sized delete (0x1a8) if flags&1; returns this.
BSImagespaceShaderISParallaxMaskBlurVCS* BSImagespaceShaderISParallaxMaskBlurVCS::DeletingDtor(unsigned int flags /* src: GUESS (high) (tested as flags&1 in comment) */) {
    SKD_FN(141508c50);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}
