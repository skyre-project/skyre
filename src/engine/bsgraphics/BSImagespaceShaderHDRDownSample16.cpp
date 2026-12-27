// BSImagespaceShaderHDRDownSample16: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderHDRDownSample16.h
#include "types/_nested.h"
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderHDRDownSample16.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b35d68[];
extern "C" char vtbl_141b35de8[];
extern "C" char vtbl_141b35e00[];
extern "C" char vtbl_141b35e10[];
namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1414f9830  name: BSImagespaceShaderHDRDownSample16::BSImagespaceShaderHDRDownSample16  // src: LE_MAP (??0BSImagespaceShaderHDRDownSample16@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderHDRDownSample16* BSImagespaceShaderHDRDownSample16::Construct() {
    SKD_FN(1414f9830);
    static const char* const kPixelConstants[] = {
        "Flags",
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
        "BlurOffsets[15]",
    };
    this->BSImagespaceShader::Ctor("ISHDRDownSample16");
    imagespace::SetVtables(this, vtbl_141b35d68, vtbl_141b35de8, vtbl_141b35e00, vtbl_141b35e10);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSImagespaceShaderHDRDownSample16", "ISHDR");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 18);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    this->version = 2;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508410  name: BSImagespaceShaderHDRDownSample16::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderHDRDownSample16::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141508410: call sub_1415647f0(this); if (flag & 1) sub_1415a743c(this, 0x1a8); return this
BSImagespaceShaderHDRDownSample16* BSImagespaceShaderHDRDownSample16::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508410);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}
