// BSImagespaceShaderISSAOCameraZAndMipsCS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISSAOCameraZAndMipsCS.h
#include "types/_nested.h"
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISSAOCameraZAndMipsCS.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b3b7a8[];
extern "C" char vtbl_141b3b828[];
extern "C" char vtbl_141b3b840[];
extern "C" char vtbl_141b3b850[];
namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1414ff760  name: BSImagespaceShaderISSAOCameraZAndMipsCS::BSImagespaceShaderISSAOCameraZAndMipsCS  // src: GUESS (confidence: high) (calls BSImagespaceShader::Ctor, sets vtables, stores "ISSAOCameraZAndMipsCS" name strings and shader)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISSAOCameraZAndMipsCS* BSImagespaceShaderISSAOCameraZAndMipsCS::Construct() {
    SKD_FN(1414ff760);
    static const char* const kWritableTextures[] = {"g_DepthMip0", "g_DepthMip1", "g_DepthMip2"};
    this->BSImagespaceShader::Ctor("ISSAOCameraZAndMipsCS");
    imagespace::SetVtables(this, vtbl_141b3b7a8, vtbl_141b3b828, vtbl_141b3b840, vtbl_141b3b850);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSImagespaceShaderISSAOCameraZAndMipsCS", "ISSAOCameraZAndMipsCS");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 1);
    imagespace::Add(imagespace::PixelConstantNames(this), "g_ClipInfos");
    imagespace::Add(imagespace::SamplerNames(this), "Depth");
    imagespace::Add(imagespace::WritableTextureNames(this), kWritableTextures);
    this->skipsGeometrySetup = true;
    this->isComputeShader = true;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508e50  name: BSImagespaceShaderISSAOCameraZAndMipsCS::~BSImagespaceShaderISSAOCameraZAndMipsCS  // src: GUESS (confidence: high) (calls base destructor sub_1415647f0, then frees self with size 0x1A8 when flags bit 0 set)
// sub_141508e50: calls sub_1415647f0(this); if (flags & 1) sub_1415a743c(this, 0x1a8); returns this.
BSImagespaceShaderISSAOCameraZAndMipsCS* BSImagespaceShaderISSAOCameraZAndMipsCS::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508e50);
    this->Destruct_1415647f0();
    // bit 0 requests freeing the object's storage (size 0x1A8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}
