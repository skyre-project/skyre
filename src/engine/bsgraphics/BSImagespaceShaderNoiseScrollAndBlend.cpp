// BSImagespaceShaderNoiseScrollAndBlend: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderNoiseScrollAndBlend.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderNoiseScrollAndBlend.h"
#include "imagespace_names.h"

extern "C" char vtbl_141b36c18[];
extern "C" char vtbl_141b36c98[];
extern "C" char vtbl_141b36cb0[];
extern "C" char vtbl_141b36cc0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141502ba0  name: BSImagespaceShaderNoiseScrollAndBlend::BSImagespaceShaderNoiseScrollAndBlend  // src: LE_MAP (??0BSImagespaceShaderNoiseScrollAndBlend@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderNoiseScrollAndBlend* BSImagespaceShaderNoiseScrollAndBlend::Construct() {
    SKD_FN(141502ba0);
    static const char* const kPixelConstants[] = {"fTexScroll0", "fTexScroll1", "fTexScroll2", "fNoiseScale", "fTexScale", "fAmplitude"};
    this->BSImagespaceShader::Ctor("ISNoiseScrollAndBlend");
    imagespace::SetVtables(this, vtbl_141b36c18, vtbl_141b36c98, vtbl_141b36cb0, vtbl_141b36cc0);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSImagespaceShaderNoiseScrollAndBlend", "ISNoise");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 6);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "NoiseMap");
    this->minTempRegisters = 17;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_1415093d0  name: BSImagespaceShaderNoiseScrollAndBlend::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderNoiseScrollAndBlend::`scalar deleting destructor', vtinherit sim 0.74)
// sub_1415093d0: Destroys the object; the caller's flag says whether its memory is freed too.
BSImagespaceShaderNoiseScrollAndBlend* BSImagespaceShaderNoiseScrollAndBlend::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1415093d0);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
