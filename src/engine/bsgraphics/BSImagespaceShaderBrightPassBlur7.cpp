// BSImagespaceShaderBrightPassBlur7: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderBrightPassBlur7.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderBrightPassBlur7.h"
#include "imagespace_names.h"

extern "C" char vtbl_141b340c0[];
extern "C" char vtbl_141b34140[];
extern "C" char vtbl_141b34158[];
extern "C" char vtbl_141b34168[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// Shader compile options of the HDR bright pass that reads 7 neighbouring texels. The list ends with an empty entry.
struct ShaderMacro {  // same layout as D3D_SHADER_MACRO
    const char* name;
    const char* value;
};

// sub_1414f7810  name: BSImagespaceShaderBrightPassBlur7::BSImagespaceShaderBrightPassBlur7  // src: LE_MAP (??0BSImagespaceShaderBrightPassBlur7@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderBrightPassBlur7* BSImagespaceShaderBrightPassBlur7::Construct() {
    SKD_FN(1414f7810);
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
    };
    this->BSImagespaceShader::Ctor("ISBrightPassBlur7");
    imagespace::SetVtables(this, vtbl_141b340c0, vtbl_141b34140, vtbl_141b34158, vtbl_141b34168);
    imagespace::SetNumTextures(this, 3);
    imagespace::SetNames(this, "BSImagespaceShaderBrightPassBlur7", "ISBlur");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 9);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    imagespace::Add(imagespace::SamplerNames(this), "AvgLum");
    this->version = 5;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508040  name: BSImagespaceShaderBrightPassBlur7::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderBrightPassBlur7::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141508040: calls sub_1415647f0(this); if (a2&1) sub_1415a743c(this, 0x1a8); returns this
BSImagespaceShaderBrightPassBlur7* BSImagespaceShaderBrightPassBlur7::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508040);
    this->Destruct_1415647f0();
    // bit 0 of flags selects the extra call with size 0x1a8
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}

// sub_141509f40  name: BSImagespaceShaderBrightPassBlur7::GetShaderMacros  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xd of BSImagespaceShader; the name our header has for it from CommonLib)
// Shader compile options of the HDR bright pass that reads 7 neighbouring texels. The list ends with an empty entry.
void* BSImagespaceShaderBrightPassBlur7::GetShaderMacros_141509f40(void* macros__p) {
    SKD_FN(141509f40);
    ShaderMacro* macros = (ShaderMacro*)macros__p;
    macros[0] = {"TEXTAP", "7"};
    macros[1] = {"BRIGHTPASS", ""};
    macros[2] = {"COLORRANGE", ""};
    macros[3] = {nullptr, nullptr};
    return macros;
}
