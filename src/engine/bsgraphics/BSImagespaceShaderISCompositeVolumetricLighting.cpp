// BSImagespaceShaderISCompositeVolumetricLighting: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISCompositeVolumetricLighting.h
#include "types/_nested.h"
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderISCompositeVolumetricLighting.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b39668[];
extern "C" char vtbl_141b396e8[];
extern "C" char vtbl_141b39700[];
extern "C" char vtbl_141b39710[];
namespace {
// BSTArray<const char*> (data +0, cap +8, size +0x10) growth / add through the heap allocator functor
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1414fc5d0  name: BSImagespaceShaderISCompositeVolumetricLighting::BSImagespaceShaderISCompositeVolumetricLighting  // src: GUESS (confidence: high) (stores class vtables first, then sets shader name strings and params, then calls LoadShaders)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderISCompositeVolumetricLighting* BSImagespaceShaderISCompositeVolumetricLighting::Construct() {
    SKD_FN(1414fc5d0);
    this->BSImagespaceShader::Ctor("ISCompositeVolumetricLighting");
    imagespace::SetVtables(this, vtbl_141b39668, vtbl_141b396e8, vtbl_141b39700, vtbl_141b39710);
    imagespace::SetNumTextures(this, 3);
    imagespace::SetNames(this, "BSImagespaceShaderISCompositeVolumetricLighting", "ISCompositeLensFlareVolumetricLighting");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 1);
    imagespace::Add(imagespace::PixelConstantNames(this), "VolumetricLightingColor");
    imagespace::Add(imagespace::SamplerNames(this), "VLSource");
    imagespace::Add(imagespace::SamplerNames(this), "LFSource");
    this->skipsGeometrySetup = true;
    this->isComputeShader = false;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_1415087d0  name: BSImagespaceShaderISCompositeVolumetricLighting::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of NiRefObject; 480 of 480 other sourced functions in this slot have the name)
// sub_1415087d0: call sub_1415647f0(this); if (flags & 1) call sub_1415a743c(this, 0x1a8); return this.
BSImagespaceShaderISCompositeVolumetricLighting* BSImagespaceShaderISCompositeVolumetricLighting::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1415087d0);
    this->Destruct_1415647f0();
    // bit 0 requests freeing the object's memory (deleting-destructor behaviour)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
