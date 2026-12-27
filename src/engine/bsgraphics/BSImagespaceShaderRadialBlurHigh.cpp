// BSImagespaceShaderRadialBlurHigh: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderRadialBlurHigh.h
#include "types/_nested.h"
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderRadialBlurHigh.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b371c8[];
extern "C" char vtbl_141b37248[];
extern "C" char vtbl_141b37260[];
extern "C" char vtbl_141b37270[];
namespace {
// BSTArray<const char*> (data +0, cap +8, size +0x10) growth / add through the heap allocator functor
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141504730  name: BSImagespaceShaderRadialBlurHigh::BSImagespaceShaderRadialBlurHigh  // src: LE_MAP (??0BSImagespaceShaderRadialBlurHigh@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderRadialBlurHigh* BSImagespaceShaderRadialBlurHigh::Construct() {
    SKD_FN(141504730);
    this->BSImagespaceShader::Ctor("ISRadialBlurHigh");
    imagespace::SetVtables(this, vtbl_141b371c8, vtbl_141b37248, vtbl_141b37260, vtbl_141b37270);
    imagespace::SetNumTextures(this, 2);
    imagespace::SetNames(this, "BSImagespaceShaderRadialBlurHigh", "ISRadialBlur");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 2);
    imagespace::Add(imagespace::PixelConstantNames(this), "Params");
    imagespace::Add(imagespace::PixelConstantNames(this), "Center");
    imagespace::Add(imagespace::SamplerNames(this), "Image");
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141509610  name: BSImagespaceShaderRadialBlurHigh::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderRadialBlurHigh::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141509610: init/teardown helper; calls sub_1415647f0(this), conditionally sub_1415a743c(this,0x1a8), returns this
BSImagespaceShaderRadialBlurHigh* BSImagespaceShaderRadialBlurHigh::DeletingDtor(unsigned int flags /* src: GUESS (low) (bit 0 gates the second call) */) {
    SKD_FN(141509610);
    this->Destruct_1415647f0();
    // bit 0 of the flag byte selects the extra call with size 0x1a8
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
