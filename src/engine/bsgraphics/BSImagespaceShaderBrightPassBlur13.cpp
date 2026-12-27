// BSImagespaceShaderBrightPassBlur13: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderBrightPassBlur13.h
#include "types/_nested.h"
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderBrightPassBlur13.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b34480[];
extern "C" char vtbl_141b34500[];
extern "C" char vtbl_141b34518[];
extern "C" char vtbl_141b34528[];
namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// Shader compile options of the HDR bright pass that reads 13 neighbouring texels. The list ends with an empty entry.
struct ShaderMacro {  // same layout as D3D_SHADER_MACRO
    const char* name;
    const char* value;
};

// sub_1414f6910  name: BSImagespaceShaderBrightPassBlur13::BSImagespaceShaderBrightPassBlur13  // src: LE_MAP (??0BSImagespaceShaderBrightPassBlur13@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderBrightPassBlur13* BSImagespaceShaderBrightPassBlur13::Construct() {
    SKD_FN(1414f6910);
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
        "BlurOffsets[11]",
        "BlurOffsets[12]",
    };
    this->BSImagespaceShader::Ctor("ISBrightPassBlur13");
    imagespace::SetVtables(this, vtbl_141b34480, vtbl_141b34500, vtbl_141b34518, vtbl_141b34528);
    imagespace::SetNumTextures(this, 3);
    imagespace::SetNames(this, "BSImagespaceShaderBrightPassBlur13", "ISBlur");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 15);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    imagespace::Add(imagespace::SamplerNames(this), "AvgLum");
    this->version = 5;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141507f40  name: BSImagespaceShaderBrightPassBlur13::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderBrightPassBlur13::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141507f40: calls sub_1415647f0(this); if (flag & 1) sub_1415a743c(this, 0x1a8); returns this.
BSImagespaceShaderBrightPassBlur13* BSImagespaceShaderBrightPassBlur13::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141507f40);
    this->Destruct_1415647f0();
    if (flags & 1)
        operator_delete_sized(this, 0x1a8);
    return this;
}

// sub_141509e00  name: BSImagespaceShaderBrightPassBlur13::GetShaderMacros  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xd of BSImagespaceShader; the name our header has for it from CommonLib)
// Shader compile options of the HDR bright pass that reads 13 neighbouring texels. The list ends with an empty entry.
void* BSImagespaceShaderBrightPassBlur13::GetShaderMacros_141509e00(void* macros__p) {
    SKD_FN(141509e00);
    ShaderMacro* macros = (ShaderMacro*)macros__p;
    macros[0].name = "TEXTAP";
    macros[0].value = "13";
    macros[1].name = "BRIGHTPASS";
    macros[1].value = "";
    macros[2].name = "COLORRANGE";
    macros[2].value = "";
    macros[3].name = nullptr;
    macros[3].value = nullptr;
    return macros;
}
