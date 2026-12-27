// BSImagespaceShaderHDRDownSample4LumClamp: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderHDRDownSample4LumClamp.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderHDRDownSample4LumClamp.h"
#include "imagespace_names.h"

extern "C" char vtbl_141b35ea8[];
extern "C" char vtbl_141b35f28[];
extern "C" char vtbl_141b35f40[];
extern "C" char vtbl_141b35f50[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1414fb2b0  name: BSImagespaceShaderHDRDownSample4LumClamp::BSImagespaceShaderHDRDownSample4LumClamp  // src: LE_MAP (??0BSImagespaceShaderHDRDownSample4LumClamp@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderHDRDownSample4LumClamp* BSImagespaceShaderHDRDownSample4LumClamp::Construct() {
    SKD_FN(1414fb2b0);
    static const char* const kPixelConstants[] = {
        "Flags",
        "Param",
        "BlurScale",
        "BlurOffsets",
        "BlurOffsets[1]",
        "BlurOffsets[2]",
        "BlurOffsets[3]",
    };
    this->BSImagespaceShader::Ctor("ISHDRDownSample4LumClamp");
    imagespace::SetVtables(this, vtbl_141b35ea8, vtbl_141b35f28, vtbl_141b35f40, vtbl_141b35f50);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSImagespaceShaderHDRDownSample4LumClamp", "ISHDR");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 7);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    this->version = 2;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508590  name: BSImagespaceShaderHDRDownSample4LumClamp::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderHDRDownSample4LumClamp::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141508590: calls sub_1415647f0(this); if (flags & 1) tears down with size 0x1a8; returns this.
BSImagespaceShaderHDRDownSample4LumClamp* BSImagespaceShaderHDRDownSample4LumClamp::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508590);
    this->Destruct_1415647f0();
    // bit 0 of flags requests the free-with-size path
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
