// BSImagespaceShaderRadialBlur: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderRadialBlur.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderRadialBlur.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b36f38[];
extern "C" char vtbl_141b36fb8[];
extern "C" char vtbl_141b36fd0[];
extern "C" char vtbl_141b36fe0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141504590  name: BSImagespaceShaderRadialBlur::BSImagespaceShaderRadialBlur  // src: LE_MAP (??0BSImagespaceShaderRadialBlur@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderRadialBlur* BSImagespaceShaderRadialBlur::Construct() {
    SKD_FN(141504590);
    this->BSImagespaceShader::Ctor("ISRadialBlur");
    imagespace::SetVtables(this, vtbl_141b36f38, vtbl_141b36fb8, vtbl_141b36fd0, vtbl_141b36fe0);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSImagespaceShaderRadialBlur", "ISRadialBlur");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 2);
    imagespace::Add(imagespace::PixelConstantNames(this), "Params");
    imagespace::Add(imagespace::PixelConstantNames(this), "Center");
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_1415095d0  name: BSImagespaceShaderRadialBlur::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderRadialBlur::`scalar deleting destructor', vtinherit sim 0.74)
// sub_1415095d0: calls sub_1415647f0(this); if (flags & 1) releases this via sub_1415a743c(this, 0x1a8); returns this.
BSImagespaceShaderRadialBlur* BSImagespaceShaderRadialBlur::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1415095d0);
    this->Destruct_1415647f0();
    // bit 0 requests freeing the object (size 0x1a8)
    if (flags & 1)
        operator_delete_sized(this, 0x1a8);
    return this;
}
