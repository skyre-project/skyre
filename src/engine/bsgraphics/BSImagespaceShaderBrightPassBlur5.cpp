// BSImagespaceShaderBrightPassBlur5: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderBrightPassBlur5.h
#include "types/_nested.h"
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderBrightPassBlur5.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b33f80[];
extern "C" char vtbl_141b34000[];
extern "C" char vtbl_141b34018[];
extern "C" char vtbl_141b34028[];
namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1414f7520  name: BSImagespaceShaderBrightPassBlur5::BSImagespaceShaderBrightPassBlur5  // src: LE_MAP (??0BSImagespaceShaderBrightPassBlur5@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderBrightPassBlur5* BSImagespaceShaderBrightPassBlur5::Construct() {
    SKD_FN(1414f7520);
    static const char* const kPixelConstants[] = {
        "BlurBrightPass",
        "BlurScale",
        "BlurOffsets",
        "BlurOffsets[1]",
        "BlurOffsets[2]",
        "BlurOffsets[3]",
        "BlurOffsets[4]",
    };
    this->BSImagespaceShader::Ctor("ISBrightPassBlur5");
    imagespace::SetVtables(this, vtbl_141b33f80, vtbl_141b34000, vtbl_141b34018, vtbl_141b34028);
    imagespace::SetNumTextures(this, 3);
    imagespace::SetNames(this, "BSImagespaceShaderBrightPassBlur5", "ISBlur");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 7);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    imagespace::Add(imagespace::SamplerNames(this), "AvgLum");
    this->version = 5;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508000  name: BSImagespaceShaderBrightPassBlur5::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderBrightPassBlur5::`scalar deleting destructor', vtinherit sim 0.74)
// Deleting-dtor wrapper: base dtor on this, then conditional sized free (0x1a8) when a2&1.
BSImagespaceShaderBrightPassBlur5* BSImagespaceShaderBrightPassBlur5::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141508000);
    this->Destruct_1415647f0();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}

// sub_141509ef0  name: BSImagespaceShaderBrightPassBlur5::GetShaderMacros  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xd of BSImagespaceShader; the name our header has for it from CommonLib)
// Populates shader macro definitions for TEXTAP=5, BRIGHTPASS, and COLORRANGE into out.
const char** BSImagespaceShaderBrightPassBlur5::GetShaderMacros_141509ef0(const char** out) {
    SKD_FN(141509ef0);
    void* self = (void*)this;
    (void)self;
    const char* empty = "";
    out[0] = "TEXTAP";
    out[1] = "5";
    out[2] = "BRIGHTPASS";
    out[3] = empty;
    out[4] = "COLORRANGE";
    out[5] = empty;
    out[6] = 0;
    out[7] = 0;
    return out;
}
