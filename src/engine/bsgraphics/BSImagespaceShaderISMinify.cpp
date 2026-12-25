// BSImagespaceShaderISMinify: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISMinify.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderISMinify.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b3bdd8[];
extern "C" char vtbl_141b3be58[];
extern "C" char vtbl_141b3be70[];
extern "C" char vtbl_141b3be80[];
namespace {
// BSTArray<const char*> (data +0, cap +8, size +0x10) growth / add through the heap allocator functor
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1414fe910  name: BSImagespaceShaderISMinify::BSImagespaceShaderISMinify  // src: GUESS (confidence: high) (ctor body, ISMinify name strings, vtable stores)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISMinify* BSImagespaceShaderISMinify::Construct() {
    SKD_FN(1414fe910);
    static const char* const kPixelConstants[] = {
        "g_RenderTargetResolution",
        "g_ContrastParams",
        "g_UseDynamicSampling",
        "Padding1",
        "Padding2",
        "Padding3",
    };
    this->BSImagespaceShader::Ctor("ISMinify");
    imagespace::SetVtables(this, vtbl_141b3bdd8, vtbl_141b3be58, vtbl_141b3be70, vtbl_141b3be80);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSImagespaceShaderISMinify", "ISSAOMinify");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 6);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "source");
    this->skipsGeometrySetup = true;
    this->isComputeShader = false;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508b90  name: BSImagespaceShaderISMinify::~BSImagespaceShaderISMinify  // src: GUESS (confidence: medium) (calls base dtor, then conditionally frees 0x1a8-byte object on flags bit 0)
// sub_141508b90: scalar deleting dtor wrapper (base dtor, then optional free of 0x1a8-byte object)
BSImagespaceShaderISMinify* BSImagespaceShaderISMinify::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508b90);
    this->Destruct_1415647f0();
    // bit 0 of flags requests freeing the object after the base dtor
    if (flags & 1)
        operator_delete_sized(this, 0x1a8);
    return this;
}
