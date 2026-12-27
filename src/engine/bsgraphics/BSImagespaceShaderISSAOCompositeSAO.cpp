// BSImagespaceShaderISSAOCompositeSAO: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISSAOCompositeSAO.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderISSAOCompositeSAO.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b3b918[];
extern "C" char vtbl_141b3b998[];
extern "C" char vtbl_141b3b9b0[];
extern "C" char vtbl_141b3b9c0[];
namespace {
// BSTArray<const char*> (data +0, cap +8, size +0x10) growth / add through the heap allocator functor
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1414ffe50  name: BSImagespaceShaderISSAOCompositeSAO::BSImagespaceShaderISSAOCompositeSAO  // src: GUESS (confidence: high) (calls base BSImagespaceShader::Ctor, sets vtables, names shader, then LoadShaders)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISSAOCompositeSAO* BSImagespaceShaderISSAOCompositeSAO::Construct() {
    SKD_FN(1414ffe50);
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
    this->BSImagespaceShader::Ctor("ISSAOCompositeSAO");
    imagespace::SetVtables(this, vtbl_141b3b918, vtbl_141b3b998, vtbl_141b3b9b0, vtbl_141b3b9c0);
    imagespace::SetNumTextures(this, 8);
    imagespace::SetNames(this, "BSImagespaceShaderISSAOCompositeSAO", "ISSAOComposite");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 11);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), kSamplers);
    this->skipsGeometrySetup = true;
    this->isComputeShader = false;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508ed0  name: BSImagespaceShaderISSAOCompositeSAO::~BSImagespaceShaderISSAOCompositeSAO  // src: GUESS (confidence: high) (calls base-style cleanup on self, then frees 0x1a8-byte object when flags bit 0 is set scalar deleti)
// sub_141508ed0: calls sub_1415647f0(this); if (flags & 1) sub_1415a743c(this, 0x1a8) (scalar-deleting style); returns this.
BSImagespaceShaderISSAOCompositeSAO* BSImagespaceShaderISSAOCompositeSAO::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141508ed0);
    this->Destruct_1415647f0();
    // bit 0 requests freeing the object (scalar deleting destructor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
