// BSImagespaceShaderNonHDRBlur3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderNonHDRBlur3.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderNonHDRBlur3.h"
#include "imagespace_names.h"

extern "C" char vtbl_141b335c8[];
extern "C" char vtbl_141b33648[];
extern "C" char vtbl_141b33660[];
extern "C" char vtbl_141b33670[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141503aa0  name: BSImagespaceShaderNonHDRBlur3::BSImagespaceShaderNonHDRBlur3  // src: LE_MAP (??0BSImagespaceShaderNonHDRBlur3@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderNonHDRBlur3* BSImagespaceShaderNonHDRBlur3::Construct() {
    SKD_FN(141503aa0);
    static const char* const kPixelConstants[] = {"BlurScale", "BlurOffsets", "BlurOffsets[1]", "BlurOffsets[2]"};
    this->BSImagespaceShader::Ctor("ISNonHDRBlur3");
    imagespace::SetVtables(this, vtbl_141b335c8, vtbl_141b33648, vtbl_141b33660, vtbl_141b33670);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSImageSpaceShaderNonHDRBlur3", "ISBlur");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 4);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    this->version = 5;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_1415094d0  name: BSImagespaceShaderNonHDRBlur3::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderNonHDRBlur3::`scalar deleting destructor', vtinherit sim 0.74)
// Scalar deleting destructor: dtor(this); if (flags & 1) free(this, 0x1a8); return this.
BSImagespaceShaderNonHDRBlur3* BSImagespaceShaderNonHDRBlur3::DeletingDtor(unsigned int flags) {
    SKD_FN(1415094d0);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
