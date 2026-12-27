// BSImagespaceShaderISSnowSSS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISSnowSSS.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderISSnowSSS.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b3ca38[];
extern "C" char vtbl_141b3cab8[];
extern "C" char vtbl_141b3cad0[];
extern "C" char vtbl_141b3cae0[];
namespace {
// BSTArray<const char*> (data +0, cap +8, size +0x10) growth / add through the heap allocator functor
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141501530  name: BSImagespaceShaderISSnowSSS::BSImagespaceShaderISSnowSSS  // src: GUESS (confidence: high) (calls base BSImagespaceShader::Ctor, sets vtables, stores shader name strings, returns self)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISSnowSSS* BSImagespaceShaderISSnowSSS::Construct() {
    SKD_FN(141501530);
    static const char* const kSamplers[] = {"depth", "snowDiffuse", "snowAlphaSpec"};
    this->BSImagespaceShader::Ctor("ISSnowSSS");
    imagespace::SetVtables(this, vtbl_141b3ca38, vtbl_141b3cab8, vtbl_141b3cad0, vtbl_141b3cae0);
    imagespace::SetNumTextures(this, 4);
    imagespace::SetNames(this, "BSImagespaceShaderISSnowSSS", "ISSnowSSS");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 2);
    imagespace::Add(imagespace::PixelConstantNames(this), "g_SSSDarkColor");
    imagespace::Add(imagespace::PixelConstantNames(this), "g_SSSParameters");
    imagespace::Add(imagespace::SamplerNames(this), kSamplers);
    this->skipsGeometrySetup = true;
    this->isComputeShader = false;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_1415090d0  name: BSImagespaceShaderISSnowSSS::~BSImagespaceShaderISSnowSSS  // src: GUESS (confidence: high) (calls the destructor on this, then frees 0x1a8-byte object when flags&1, returns this)
BSImagespaceShaderISSnowSSS* BSImagespaceShaderISSnowSSS::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1415090d0);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
