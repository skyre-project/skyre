// BSImagespaceShaderWaterSmoothHeightmap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderWaterSmoothHeightmap.h
#include "types/_nested.h"
#include "types/BSImagespaceShaderWaterSmoothHeightmap.h"
#include <windows.h>
#include "imagespace_names.h"

extern "C" char vtbl_141b37e58[];
extern "C" char vtbl_141b37ed8[];
extern "C" char vtbl_141b37ef0[];
extern "C" char vtbl_141b37f00[];
namespace {
// BSTArray<const char*> (data +0, cap +8, size +0x10) growth / add through the heap allocator functor
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141506710  name: BSImagespaceShaderWaterSmoothHeightmap::BSImagespaceShaderWaterSmoothHeightmap  // src: LE_MAP (??0BSImagespaceShaderWaterSmoothHeightmap@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderWaterSmoothHeightmap* BSImagespaceShaderWaterSmoothHeightmap::Construct() {
    SKD_FN(141506710);
    static const char* const kPixelConstants[] = {"Time", "BlendAmount", "TextureOffset", "fDamp", "RainVars", "WadingVars"};
    this->BSImagespaceShader::Ctor("ISWaterSmoothHeightmap");
    imagespace::SetVtables(this, vtbl_141b37e58, vtbl_141b37ed8, vtbl_141b37ef0, vtbl_141b37f00);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSISWaterSmoothHeightmap", "ISWaterDisplacement");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 6);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), "HeightMap");
    this->usesDynamicResolution = false;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141509a50  name: BSImagespaceShaderWaterSmoothHeightmap::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderWaterSmoothHeightmap::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141509a50: calls sub_1415647f0(this); if (flag & 1) releases this with size 0x1a8; returns this.
BSImagespaceShaderWaterSmoothHeightmap* BSImagespaceShaderWaterSmoothHeightmap::DeletingDtor(unsigned int releaseFlag /* src: GUESS (medium) */) {
    SKD_FN(141509a50);
    this->Destruct_1415647f0();
    // bit 0 of the flag requests freeing the object (size 0x1a8)
    if ((releaseFlag & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
