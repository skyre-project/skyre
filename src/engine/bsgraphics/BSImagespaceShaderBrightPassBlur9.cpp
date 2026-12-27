// BSImagespaceShaderBrightPassBlur9: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderBrightPassBlur9.h
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderBrightPassBlur9.h"
#include "imagespace_names.h"
#include <stdint.h>

extern "C" char vtbl_141b34200[];
extern "C" char vtbl_141b34280[];
extern "C" char vtbl_141b34298[];
extern "C" char vtbl_141b342a8[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_1414f7b60  name: BSImagespaceShaderBrightPassBlur9::BSImagespaceShaderBrightPassBlur9  // src: LE_MAP (??0BSImagespaceShaderBrightPassBlur9@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderBrightPassBlur9* BSImagespaceShaderBrightPassBlur9::Construct() {
    SKD_FN(1414f7b60);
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
    };
    this->BSImagespaceShader::Ctor("ISBrightPassBlur9");
    imagespace::SetVtables(this, vtbl_141b34200, vtbl_141b34280, vtbl_141b34298, vtbl_141b342a8);
    imagespace::SetNumTextures(this, 3);
    imagespace::SetNames(this, "BSImagespaceShaderBrightPassBlur9", "ISBlur");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 11);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    imagespace::Add(imagespace::SamplerNames(this), "AvgLum");
    this->version = 5;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508080  name: BSImagespaceShaderBrightPassBlur9::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderBrightPassBlur9::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141508080: calls sub_1415647f0(this); if (a2 & 1) sub_1415a743c(this, 0x1a8); returns this.
BSImagespaceShaderBrightPassBlur9* BSImagespaceShaderBrightPassBlur9::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508080);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        reinterpret_cast<void (*)(char*, unsigned int)>(&operator_delete_sized)((char*)this, 0x1a8);
    return this;
}

// sub_141509f90  name: BSImagespaceShaderBrightPassBlur9::GetShaderMacros  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xd of BSImagespaceShader; the name our header has for it from CommonLib)
// Populates shader macro definitions (TEXTAP=9, BRIGHTPASS, COLORRANGE) into out.
const char** BSImagespaceShaderBrightPassBlur9::GetShaderMacros_141509f90(const char** out) {
    SKD_FN(141509f90);
    void* self = (void*)this;
    (void)self;
    out[0] = "TEXTAP";
    out[1] = "9";
    out[2] = "BRIGHTPASS";
    out[3] = "";
    out[4] = "COLORRANGE";
    out[5] = "";
    out[6] = nullptr;
    out[7] = nullptr;
    return out;
}
