// BSImagespaceShaderBlur15: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderBlur15.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderBlur15.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b33470[];
extern "C" char vtbl_141b334f0[];
extern "C" char vtbl_141b33508[];
extern "C" char vtbl_141b33518[];
namespace {
// BSTArray<const char*> (data +0, cap +8, size +0x10) growth / add through the heap allocator functor
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1414f5560  name: BSImagespaceShaderBlur15::BSImagespaceShaderBlur15  // src: LE_MAP (??0BSImagespaceShaderBlur15@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderBlur15* BSImagespaceShaderBlur15::Construct() {
    SKD_FN(1414f5560);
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
        "BlurOffsets[13]",
        "BlurOffsets[14]",
    };
    this->BSImagespaceShader::Ctor("ISBlur15");
    imagespace::SetVtables(this, vtbl_141b33470, vtbl_141b334f0, vtbl_141b33508, vtbl_141b33518);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSImagespaceShaderBlur15", "ISBlur");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 16);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    this->version = 5;
    this->minTempRegisters = 9;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141507dc0  name: BSImagespaceShaderBlur15::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderBlur15::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141507dc0: call sub_1415647f0(this); if (flags & 1) sub_1415a743c(this, 0x1a8); return this.
BSImagespaceShaderBlur15* BSImagespaceShaderBlur15::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141507dc0);
    this->Destruct_1415647f0();
    // bit 0 of flags requests the deleting path, which passes size 0x1a8
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}
