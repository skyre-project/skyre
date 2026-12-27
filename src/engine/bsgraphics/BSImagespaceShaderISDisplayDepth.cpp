// BSImagespaceShaderISDisplayDepth: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISDisplayDepth.h
#include "types/_nested.h"
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISDisplayDepth.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b3c8f0[];
extern "C" char vtbl_141b3c970[];
extern "C" char vtbl_141b3c988[];
extern "C" char vtbl_141b3c998[];
namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1414fcde0  name: BSImagespaceShader::BSImagespaceShader  // src: GUESS (confidence: high) (ctor sets ISDisplayDepth name and vtables)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISDisplayDepth* BSImagespaceShaderISDisplayDepth::BSImagespaceShader_1414fcde0() {
    SKD_FN(1414fcde0);
    this->BSImagespaceShader::Ctor("ISDisplayDepth");
    imagespace::SetVtables(this, vtbl_141b3c8f0, vtbl_141b3c970, vtbl_141b3c988, vtbl_141b3c998);
    imagespace::SetNumTextures(this, 3);
    imagespace::SetNames(this, "BSImagespaceShaderISDisplayDepth", "ISSimpleColor");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 1);
    imagespace::Add(imagespace::PixelConstantNames(this), "Color");
    imagespace::Add(imagespace::SamplerNames(this), "DepthSampler");
    imagespace::Add(imagespace::SamplerNames(this), "uintStencilSampler");
    this->skipsGeometrySetup = true;
    this->isComputeShader = false;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508910  name: BSImagespaceShaderISDisplayDepth::~BSImagespaceShaderISDisplayDepth  // src: GUESS (confidence: medium) (base cleanup call, then frees 0x1a8-byte object when bit 0 set)
BSImagespaceShaderISDisplayDepth* BSImagespaceShaderISDisplayDepth::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(141508910);
    this->Destruct_1415647f0();
    // bit 0 requests freeing the object itself (scalar deleting destructor)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
