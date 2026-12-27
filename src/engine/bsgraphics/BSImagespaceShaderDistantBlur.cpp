// BSImagespaceShaderDistantBlur: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderDistantBlur.h
#include "types/_nested.h"
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderDistantBlur.h"
#include "imagespace_names.h"
extern "C" char vtbl_141b352e0[];
extern "C" char vtbl_141b35360[];
extern "C" char vtbl_141b35378[];
extern "C" char vtbl_141b35388[];
namespace {
// BSTArray<const char*> (data +0, cap +8, size +0x10) growth / add through the heap allocator functor
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1414f88b0  name: BSImagespaceShaderDistantBlur::BSImagespaceShaderDistantBlur  // src: LE_MAP (??0BSImagespaceShaderDistantBlur@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Tells the shader loader the names of the shader, of its constants and of the textures it reads.
BSImagespaceShaderDistantBlur* BSImagespaceShaderDistantBlur::Construct() {
    SKD_FN(1414f88b0);
    static const char* const kPixelConstants[] = {"invScreenRes", "params", "params2", "params3"};
    static const char* const kSamplers[] = {"Image", "Blurred", "Depth", "AvgDepth"};
    this->BSImagespaceShader::Ctor("ISDistantBlur");
    imagespace::SetVtables(this, vtbl_141b352e0, vtbl_141b35360, vtbl_141b35378, vtbl_141b35388);
    imagespace::SetNumTextures(this, 5);
    imagespace::SetNames(this, "BSImagespaceShaderDistantBlur", "ISDepthOfField");
    imagespace::ReserveMore(imagespace::PixelConstantNames(this), 4);
    imagespace::Add(imagespace::PixelConstantNames(this), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(this), kSamplers);
    this->version = 2;
    this->BSImagespaceShader::LoadShaders();
    return this;
}

// sub_141508280  name: BSImagespaceShaderDistantBlur::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderDistantBlur::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141508280: calls sub_1415647f0(this); if (flags & 1) sub_1415a743c(this, 0x1a8); returns this.
BSImagespaceShaderDistantBlur* BSImagespaceShaderDistantBlur::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508280);
    this->Destruct_1415647f0();
    if (flags & 1)
        operator_delete_sized(this, 0x1a8);
    return this;
}
