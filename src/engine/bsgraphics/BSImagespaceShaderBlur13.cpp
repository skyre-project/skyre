// BSImagespaceShaderBlur13: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderBlur13.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderBlur13.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b33320[];
extern "C" char vtbl_141b333a0[];
extern "C" char vtbl_141b333b8[];
extern "C" char vtbl_141b333c8[];
namespace {
// BSTArray<const char*> (data +0, cap +8, size +0x10) growth / add through the heap allocator functor
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1414f5130  name: BSImagespaceShaderBlur13::BSImagespaceShaderBlur13  // src: LE_MAP (??0BSImagespaceShaderBlur13@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderBlur13* BSImagespaceShaderBlur13::Construct() {
    SKD_FN(1414f5130);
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
        "BlurOffsets[9]",
        "BlurOffsets[10]",
        "BlurOffsets[11]",
        "BlurOffsets[12]",
    };
    this->BSImagespaceShader::Ctor("ISBlur13");
    imagespace::SetVtables(this, vtbl_141b33320, vtbl_141b333a0, vtbl_141b333b8, vtbl_141b333c8);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSImagespaceShaderBlur13", "ISBlur");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 14);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    this->version = 5;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141507d80  name: BSImagespaceShaderBlur13::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderBlur13::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141507d80: calls sub_1415647f0(this); if (flags & 1) sub_1415a743c(this, 0x1a8); returns this.
BSImagespaceShaderBlur13* BSImagespaceShaderBlur13::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141507d80);
    this->Destruct_1415647f0();
    if (flags & 1)
        operator_delete_sized(this, 0x1a8);
    return this;
}
