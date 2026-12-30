// BSImagespaceShaderWaterBlendHeightmaps: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderWaterBlendHeightmaps.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderWaterBlendHeightmaps.h"
#include "imagespace_names.h"

extern "C" char vtbl_141b37ce8[];
extern "C" char vtbl_141b37d68[];
extern "C" char vtbl_141b37d80[];
extern "C" char vtbl_141b37d90[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1415059c0  name: BSImagespaceShaderWaterBlendHeightmaps::BSImagespaceShaderWaterBlendHeightmaps  // src: LE_MAP (??0BSImagespaceShaderWaterBlendHeightmaps@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderWaterBlendHeightmaps* BSImagespaceShaderWaterBlendHeightmaps::Construct() {
    SKD_FN(1415059c0);
    static const char* const kPixelConstants[] = {"Time", "BlendAmount", "TextureOffset", "fDamp", "RainVars", "WadingVars"};
    this->BSImagespaceShader::Ctor("ISWaterBlendHeightmaps");
    imagespace::SetVtables(this, vtbl_141b37ce8, vtbl_141b37d68, vtbl_141b37d80, vtbl_141b37d90);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSISWaterBlendHeightmaps", "ISWaterDisplacement");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 6);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "HeightMap01");
    imagespace::Add(imagespace::SamplerNames(this), "HeightMap02");
    this->usesDynamicResolution = false;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141509850  name: BSImagespaceShaderWaterBlendHeightmaps::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderWaterBlendHeightmaps::`scalar deleting destructor', vtinherit sim 0.74)
// Deleting-dtor shape: base cleanup, then conditional sized free (size 0x1a8) when flags bit 0 is set.
BSImagespaceShaderWaterBlendHeightmaps* BSImagespaceShaderWaterBlendHeightmaps::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141509850);
    this->Destruct_1415647f0();
    if (flags & 1)
        operator_delete_sized(this, 0x1a8);
    return this;
}
