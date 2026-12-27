// BSImagespaceShaderNoiseNormalmap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderNoiseNormalmap.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderNoiseNormalmap.h"
#include "imagespace_names.h"

extern "C" char vtbl_141b36de8[];
extern "C" char vtbl_141b36e68[];
extern "C" char vtbl_141b36e80[];
extern "C" char vtbl_141b36e90[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141502920  name: BSImagespaceShaderNoiseNormalmap::BSImagespaceShaderNoiseNormalmap  // src: LE_MAP (??0BSImagespaceShaderNoiseNormalmap@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderNoiseNormalmap* BSImagespaceShaderNoiseNormalmap::Construct() {
    SKD_FN(141502920);
    static const char* const kPixelConstants[] = {"fTexScroll0", "fTexScroll1", "fTexScroll2", "fNoiseScale", "fTexScale", "fAmplitude"};
    this->BSImagespaceShader::Ctor("ISNoiseNormalmap");
    imagespace::SetVtables(this, vtbl_141b36de8, vtbl_141b36e68, vtbl_141b36e80, vtbl_141b36e90);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSImagespaceShaderNoiseNormalmap", "ISNoise");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 6);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "NoiseMap");
    this->minTempRegisters = 13;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141509390  name: BSImagespaceShaderNoiseNormalmap::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderNoiseNormalmap::`scalar deleting destructor', vtinherit sim 0.74)
BSImagespaceShaderNoiseNormalmap* BSImagespaceShaderNoiseNormalmap::DeletingDtor(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(141509390);
    this->Destruct_1415647f0();
    // flag bit 0 requests freeing the object; 0x1A8 is sizeof(BSImagespaceShaderNoiseNormalmap)
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
