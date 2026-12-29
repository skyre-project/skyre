// BSImagespaceShaderBlur3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderBlur3.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderBlur3.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b32c78[];
extern "C" char vtbl_141b32cf8[];
extern "C" char vtbl_141b32d10[];
extern "C" char vtbl_141b32d20[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1414f5a00  name: BSImagespaceShaderBlur3::BSImagespaceShaderBlur3  // src: LE_MAP (??0BSImagespaceShaderBlur3@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderBlur3* BSImagespaceShaderBlur3::Construct() {
    SKD_FN(1414f5a00);
    static const char* const kPixelConstants[] = {"BlurScale", "BlurOffsets", "BlurOffsets[1]", "BlurOffsets[2]"};
    this->BSImagespaceShader::Ctor("ISBlur3");
    imagespace::SetVtables(this, vtbl_141b32c78, vtbl_141b32cf8, vtbl_141b32d10, vtbl_141b32d20);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSImagespaceShaderBlur3", "ISBlur");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 4);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    this->version = 5;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141507e00  name: BSImagespaceShaderBlur3::~BSImagespaceShaderBlur3  // src: COMMONLIB (vtable slot 0x0: ~BSImagespaceShaderBlur3() override)
// sub_141507e00: dtor-style helper: base teardown, then if (flag & 1) sized free (0x1a8); returns this.
BSImagespaceShaderBlur3* BSImagespaceShaderBlur3::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(141507e00);
    this->Destruct_1415647f0();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
