// BSImagespaceShaderHDRTonemapBlendCinematic: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderHDRTonemapBlendCinematic.h
#include "types/_nested.h"
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderHDRTonemapBlendCinematic.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b36428[];
extern "C" char vtbl_141b364a8[];
extern "C" char vtbl_141b364c0[];
extern "C" char vtbl_141b364d0[];
namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1414fb7f0  name: BSImagespaceShaderHDRTonemapBlendCinematic::BSImagespaceShaderHDRTonemapBlendCinematic  // src: LE_MAP (??0BSImagespaceShaderHDRTonemapBlendCinematic@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderHDRTonemapBlendCinematic* BSImagespaceShaderHDRTonemapBlendCinematic::Construct() {
    SKD_FN(1414fb7f0);
    static const char* const kPixelConstants[] = {"Flags", "Param", "Cinematic", "Tint"};
    static const char* const kSamplers[] = {"Image", "Blend", "Avg"};
    this->BSImagespaceShader::Ctor("ISHDRTonemapBlendCinematic");
    imagespace::SetVtables(this, vtbl_141b36428, vtbl_141b364a8, vtbl_141b364c0, vtbl_141b364d0);
    imagespace::SetNumTextures(this, 4);
    imagespace::SetNames(this, "BSImagespaceShaderHDRTonemapBlendCinematic", "ISHDR");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 4);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), kSamplers);
    this->version = 3;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508610  name: BSImagespaceShaderHDRTonemapBlendCinematic::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderHDRTonemapBlendCinematic::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141508610: run base cleanup on object; if flag bit0 set, release with size 0x1a8; return object.
BSImagespaceShaderHDRTonemapBlendCinematic* BSImagespaceShaderHDRTonemapBlendCinematic::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508610);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
