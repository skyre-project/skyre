// BSImagespaceShaderHDRDownSample4LightAdapt: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderHDRDownSample4LightAdapt.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderHDRDownSample4LightAdapt.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b36160[];
extern "C" char vtbl_141b361e0[];
extern "C" char vtbl_141b361f8[];
extern "C" char vtbl_141b36208[];
namespace {
// BSTArray<const char*> (data +0, cap +8, size +0x10) growth / add through the heap allocator functor
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1414faf90  name: BSImagespaceShaderHDRDownSample4LightAdapt::BSImagespaceShaderHDRDownSample4LightAdapt  // src: LE_MAP (??0BSImagespaceShaderHDRDownSample4LightAdapt@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderHDRDownSample4LightAdapt* BSImagespaceShaderHDRDownSample4LightAdapt::Construct() {
    SKD_FN(1414faf90);
    static const char* const kPixelConstants[] = {
        "Flags",
        "TimingData",
        "Param",
        "BlurScale",
        "BlurOffsets",
        "BlurOffsets[1]",
        "BlurOffsets[2]",
        "BlurOffsets[3]",
    };
    this->BSImagespaceShader::Ctor("ISHDRDownSample4LightAdapt");
    imagespace::SetVtables(this, vtbl_141b36160, vtbl_141b361e0, vtbl_141b361f8, vtbl_141b36208);
    imagespace::SetNumTextures(this, 3);
    imagespace::SetNames(this, "BSImagespaceShaderHDRDownSample4LightAdapt", "ISHDR");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 8);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    imagespace::Add(imagespace::SamplerNames(this), "Adapt");
    this->version = 2;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508550  name: BSImagespaceShaderHDRDownSample4LightAdapt::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderHDRDownSample4LightAdapt::`scalar deleting destructor', vtinherit sim 0.74)
// Calls sub_1415647f0(a1); if (a2 & 1) calls sub_1415a743c(a1, 0x1a8); returns a1.
BSImagespaceShaderHDRDownSample4LightAdapt* BSImagespaceShaderHDRDownSample4LightAdapt::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508550);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
