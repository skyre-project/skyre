// BSImagespaceShaderBlur9: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderBlur9.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderBlur9.h"
#include "imagespace_names.h"

extern "C" char vtbl_141b33080[];
extern "C" char vtbl_141b33100[];
extern "C" char vtbl_141b33118[];
extern "C" char vtbl_141b33128[];
namespace {
// BSTArray<const char*> (data +0, cap +8, size +0x10) growth / add through the heap allocator functor
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1414f6190  name: BSImagespaceShaderBlur9::BSImagespaceShaderBlur9  // src: LE_MAP (??0BSImagespaceShaderBlur9@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderBlur9* BSImagespaceShaderBlur9::Construct() {
    SKD_FN(1414f6190);
    static const char* const kPixelConstants[] = {
        "BlurScale",
        "BlurOffsets",
        "BlurOffsets[1]",
        "BlurOffsets[2]",
        "BlurOffsets[3]",
        "BlurOffsets[4]",
        "BlurOffsets[5]",
        "BlurOffsets[6]",
        "BlurOffsets[7]",
        "BlurOffsets[8]",
    };
    this->BSImagespaceShader::Ctor("ISBlur9");
    imagespace::SetVtables(this, vtbl_141b33080, vtbl_141b33100, vtbl_141b33118, vtbl_141b33128);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSImagespaceShaderBlur9", "ISBlur");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 10);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    this->version = 5;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141507ec0  name: BSImagespaceShaderBlur9::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderBlur9::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141507ec0: calls sub_1415647f0(this); if (flag & 1) sub_1415a743c(this, 0x1a8); returns this.
BSImagespaceShaderBlur9* BSImagespaceShaderBlur9::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141507ec0);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
