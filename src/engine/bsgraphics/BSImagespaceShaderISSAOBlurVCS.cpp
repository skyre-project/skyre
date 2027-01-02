// BSImagespaceShaderISSAOBlurVCS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISSAOBlurVCS.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISSAOBlurVCS.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b3b530[];
extern "C" char vtbl_141b3b5b0[];
extern "C" char vtbl_141b3b5c8[];
extern "C" char vtbl_141b3b5d8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1414ff400  name: BSImagespaceShaderISSAOBlurVCS::BSImagespaceShaderISSAOBlurVCS  // src: GUESS (confidence: high) (calls base ctor sub_141564680, sets vtables and shader names, builds name tables)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISSAOBlurVCS* BSImagespaceShaderISSAOBlurVCS::Construct() {
    SKD_FN(1414ff400);
    this->BSImagespaceShader::Ctor("ISSAOBlurVCS");
    imagespace::SetVtables(this, vtbl_141b3b530, vtbl_141b3b5b0, vtbl_141b3b5c8, vtbl_141b3b5d8);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSImagespaceShaderISSAOBlurVCS", "ISSAOBlurCS");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 1);
    imagespace::Add(imagespace::PixelConstantNames(this), "g_ScreenInfos");
    imagespace::Add(imagespace::SamplerNames(this), "source");
    imagespace::Add(imagespace::WritableTextureNames(this), "g_OutputBuffer");
    this->skipsGeometrySetup = true;
    this->isComputeShader = true;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508dd0  name: BSImagespaceShaderISSAOBlurVCS::~BSImagespaceShaderISSAOBlurVCS  // src: GUESS (confidence: high) (Calls base teardown, then conditionally frees the object with size 0x1a8 scalar deleting destructor )
// sub_141508dd0: Destroys the object; the caller's flag says whether its memory is freed too.
BSImagespaceShaderISSAOBlurVCS* BSImagespaceShaderISSAOBlurVCS::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508dd0);
    this->Destruct_1415647f0();
    // bit 0 of flags selects a second teardown call with size 0x1a8
    if (flags & 1)
        operator_delete_sized(this, 0x1a8);
    return this;
}
