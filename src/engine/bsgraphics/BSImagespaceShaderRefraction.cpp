// BSImagespaceShaderRefraction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderRefraction.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderRefraction.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b37308[];
extern "C" char vtbl_141b37388[];
extern "C" char vtbl_141b373a0[];
extern "C" char vtbl_141b373b0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141505350  name: BSImagespaceShaderRefraction::BSImagespaceShaderRefraction  // src: LE_MAP (??0BSImagespaceShaderRefraction@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderRefraction* BSImagespaceShaderRefraction::Construct() {
    SKD_FN(141505350);
    this->BSImagespaceShader::Ctor("ISRefraction");
    imagespace::SetVtables(this, vtbl_141b37308, vtbl_141b37388, vtbl_141b373a0, vtbl_141b373b0);
    imagespace::SetNumTextures(this, 3);
    imagespace::SetNames(this, "BSImagespaceShaderRefraction", "ISRefraction");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 1);
    imagespace::Add(imagespace::PixelConstantNames(this), "Tint");
    imagespace::Add(imagespace::SamplerNames(this), "Src0");
    imagespace::Add(imagespace::SamplerNames(this), "Src1");
    this->minTempRegisters = 6;
    this->version = 3;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141509790  name: BSImagespaceShaderRefraction::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderRefraction::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141509790: call sub_1415647f0(this); if (flags & 1) free-thunk(this, 0x1a8); return this.
BSImagespaceShaderRefraction* BSImagespaceShaderRefraction::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141509790);
    this->Destruct_1415647f0();
    // bit 0 of flags requests freeing the object after destruction
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
