// BSImagespaceShaderBrightPassBlur3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderBrightPassBlur3.h
#include "types/_nested.h"
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderBrightPassBlur3.h"
#include <windows.h>
#include "imagespace_names.h"
extern "C" char vtbl_141b33e18[];
extern "C" char vtbl_141b33e98[];
extern "C" char vtbl_141b33eb0[];
extern "C" char vtbl_141b33ec0[];
namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}
namespace {
// appends a name pointer to the array; skipped if the grow call reports failure
// reserves room for 'add' more entries beyond the current count
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// Lists the macros that this post-processing shader is compiled with. The list ends with an empty entry.
struct ShaderMacro {  // D3D_SHADER_MACRO
    const char* name;
    const char* value;
};

// sub_1414f72a0  name: BSImagespaceShaderBrightPassBlur3::BSImagespaceShaderBrightPassBlur3  // src: LE_MAP (??0BSImagespaceShaderBrightPassBlur3@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderBrightPassBlur3* BSImagespaceShaderBrightPassBlur3::Construct() {
    SKD_FN(1414f72a0);
    static const char* const kPixelConstants[] = {"BlurBrightPass", "BlurScale", "BlurOffsets", "BlurOffsets[1]", "BlurOffsets[2]"};
    this->BSImagespaceShader::Ctor("ISBrightPassBlur3");
    imagespace::SetVtables(this, vtbl_141b33e18, vtbl_141b33e98, vtbl_141b33eb0, vtbl_141b33ec0);
    imagespace::SetNumTextures(this, 3);
    imagespace::SetNames(this, "BSImagespaceShaderBrightPassBlur3", "ISBlur");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 5);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    imagespace::Add(imagespace::SamplerNames(this), "AvgLum");
    this->version = 5;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141507fc0  name: BSImagespaceShaderBrightPassBlur3::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderBrightPassBlur3::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141507fc0: calls sub_1415647f0(this); if (flag & 1) sub_1415a743c(this, 0x1a8); returns this.
BSImagespaceShaderBrightPassBlur3* BSImagespaceShaderBrightPassBlur3::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141507fc0);
    this->Destruct_1415647f0();
    // flag bit 0 requests freeing the object; 0x1a8 is the struct's size
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}

// sub_141509ea0  name: BSImagespaceShaderBrightPassBlur3::GetShaderMacros  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xd of BSImagespaceShader; the name our header has for it from CommonLib)
// Lists the macros that this post-processing shader is compiled with. The list ends with an empty entry.
void* BSImagespaceShaderBrightPassBlur3::GetShaderMacros_141509ea0(void* macros__p) {
    SKD_FN(141509ea0);
    ShaderMacro* macros = (ShaderMacro*)macros__p;
    macros[0] = {"TEXTAP", "3"};
    macros[1] = {"BRIGHTPASS", ""};
    macros[2] = {"COLORRANGE", ""};
    macros[3] = {nullptr, nullptr};
    return macros;
}
