// BSImagespaceShaderBrightPassBlur11: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderBrightPassBlur11.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderBrightPassBlur11.h"
#include "imagespace_names.h"

extern "C" char vtbl_141b34340[];
extern "C" char vtbl_141b343c0[];
extern "C" char vtbl_141b343d8[];
extern "C" char vtbl_141b343e8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// Shader compile options of the HDR bright pass that reads 11 neighbouring texels. The list ends with an empty entry.
struct ShaderMacro {  // same layout as D3D_SHADER_MACRO
    const char* name;
    const char* value;
};

// sub_1414f64e0  name: BSImagespaceShaderBrightPassBlur11::BSImagespaceShaderBrightPassBlur11  // src: LE_MAP (??0BSImagespaceShaderBrightPassBlur11@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderBrightPassBlur11* BSImagespaceShaderBrightPassBlur11::Construct() {
    SKD_FN(1414f64e0);
    static const char* const kPixelConstants[] = {
        "BlurBrightPass",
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
    this->BSImagespaceShader::Ctor("ISBrightPassBlur11");
    imagespace::SetVtables(this, vtbl_141b34340, vtbl_141b343c0, vtbl_141b343d8, vtbl_141b343e8);
    imagespace::SetNumTextures(this, 3);
    imagespace::SetNames(this, "BSImagespaceShaderBrightPassBlur11", "ISBlur");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 13);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    imagespace::Add(imagespace::SamplerNames(this), "AvgLum");
    this->version = 5;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141507f00  name: BSImagespaceShaderBrightPassBlur11::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderBrightPassBlur11::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141507f00: deleting-dtor shape; base dtor, optional sized free (0x1a8) when flag&1, returns this.
BSImagespaceShaderBrightPassBlur11* BSImagespaceShaderBrightPassBlur11::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141507f00);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}

// sub_141509db0  name: BSImagespaceShaderBrightPassBlur11::GetShaderMacros  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xd of BSImagespaceShader; the name our header has for it from CommonLib)
// Shader compile options of the HDR bright pass that reads 11 neighbouring texels. The list ends with an empty entry.
void* BSImagespaceShaderBrightPassBlur11::GetShaderMacros_141509db0(void* macros__p) {
    SKD_FN(141509db0);
    ShaderMacro* macros = (ShaderMacro*)macros__p;
    macros[0].name = "TEXTAP";
    macros[0].value = "11";
    macros[1].name = "BRIGHTPASS";
    macros[1].value = "";
    macros[2].name = "COLORRANGE";
    macros[2].value = "";
    macros[3].name = nullptr;
    macros[3].value = nullptr;
    return macros;
}
