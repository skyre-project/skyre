// BSImagespaceShaderNonHDRBlur5: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderNonHDRBlur5.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderNonHDRBlur5.h"
#include "imagespace_names.h"

extern "C" char vtbl_141b336f8[];
extern "C" char vtbl_141b33778[];
extern "C" char vtbl_141b33790[];
extern "C" char vtbl_141b337a0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141503cc0  name: BSImagespaceShaderNonHDRBlur5::BSImagespaceShaderNonHDRBlur5  // src: LE_MAP (??0BSImagespaceShaderNonHDRBlur5@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderNonHDRBlur5* BSImagespaceShaderNonHDRBlur5::Construct() {
    SKD_FN(141503cc0);
    static const char* const kPixelConstants[] = {
        "BlurScale",
        "BlurOffsets",
        "BlurOffsets[1]",
        "BlurOffsets[2]",
        "BlurOffsets[3]",
        "BlurOffsets[4]",
    };
    this->BSImagespaceShader::Ctor("ISNonHDRBlur5");
    imagespace::SetVtables(this, vtbl_141b336f8, vtbl_141b33778, vtbl_141b33790, vtbl_141b337a0);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSImageSpaceShaderNonHDRBlur5", "ISBlur");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 6);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    this->version = 5;
    this->minTempRegisters = 7;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141509510  name: BSImagespaceShaderNonHDRBlur5::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderNonHDRBlur5::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141509510: run dtor sub_1415647f0(this); if (flags & 1) free sized 0x1a8 via sub_1415a743c; return this.
BSImagespaceShaderNonHDRBlur5* BSImagespaceShaderNonHDRBlur5::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141509510);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}
