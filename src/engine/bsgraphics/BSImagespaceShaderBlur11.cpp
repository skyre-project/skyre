// BSImagespaceShaderBlur11: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderBlur11.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderBlur11.h"
#include "imagespace_names.h"

extern "C" char vtbl_141b331c8[];
extern "C" char vtbl_141b33248[];
extern "C" char vtbl_141b33260[];
extern "C" char vtbl_141b33270[];
namespace {
// BSTArray<const char*> (data +0, cap +8, size +0x10) growth / add through the heap allocator functor
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1414f4d70  name: BSImagespaceShaderBlur11::BSImagespaceShaderBlur11  // src: LE_MAP (??0BSImagespaceShaderBlur11@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderBlur11* BSImagespaceShaderBlur11::Construct() {
    SKD_FN(1414f4d70);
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
    };
    this->BSImagespaceShader::Ctor("ISBlur11");
    imagespace::SetVtables(this, vtbl_141b331c8, vtbl_141b33248, vtbl_141b33260, vtbl_141b33270);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSImagespaceShaderBlur11", "ISBlur");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 12);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    this->version = 5;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141507d40  name: BSImagespaceShaderBlur11::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderBlur11::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141507d40: deleting destructor thunk; runs base dtor, frees object (size 0x1a8) when bit0 of flags set, returns this.
BSImagespaceShaderBlur11* BSImagespaceShaderBlur11::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141507d40);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
