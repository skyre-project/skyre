// BSImagespaceShaderWaterWadingHeightmap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderWaterWadingHeightmap.h
#include "types/_nested.h"
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderWaterWadingHeightmap.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b37a48[];
extern "C" char vtbl_141b37ac8[];
extern "C" char vtbl_141b37ae0[];
extern "C" char vtbl_141b37af0[];
namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141506990  name: BSImagespaceShaderWaterWadingHeightmap::BSImagespaceShaderWaterWadingHeightmap  // src: LE_MAP (??0BSImagespaceShaderWaterWadingHeightmap@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderWaterWadingHeightmap* BSImagespaceShaderWaterWadingHeightmap::Construct() {
    SKD_FN(141506990);
    static const char* const kPixelConstants[] = {"Time", "BlendAmount", "TextureOffset", "fDamp", "RainVars", "WadingVars"};
    this->BSImagespaceShader::Ctor("ISWaterWadingHeightmap");
    imagespace::SetVtables(this, vtbl_141b37a48, vtbl_141b37ac8, vtbl_141b37ae0, vtbl_141b37af0);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSISWaterWadingHeightmap", "ISWaterDisplacement");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 6);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "HeightMap");
    this->usesDynamicResolution = false;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141509a90  name: BSImagespaceShaderWaterWadingHeightmap::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderWaterWadingHeightmap::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141509a90: call sub_1415647f0(this); if (flags & 1) sub_1415a743c(this, 0x1a8); return this.
BSImagespaceShaderWaterWadingHeightmap* BSImagespaceShaderWaterWadingHeightmap::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141509a90);
    this->Destruct_1415647f0();
    // bit 0 requests the sized free after the teardown
    if (flags & 1)
        operator_delete_sized(this, 0x1a8);
    return this;
}
